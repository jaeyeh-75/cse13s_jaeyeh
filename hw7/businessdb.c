#include <stdbool.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Thank you Dan Bernstein.
unsigned long djb_hash(char *str) {
  unsigned long hash = 5381;
  int c;
  while (*str != '\0') {
    c = *str;
    hash = ((hash << 5) + hash) + (unsigned char)c; /* hash * 33 + c */
    str++;
  }
  return hash;
}

typedef struct ll_customer {
  char *email;
  char *name;
  int shoe_size;
  char *fav_food;
  struct ll_customer *next;
} ll_customer;

typedef struct customer_table {
  size_t num_buckets;
  ll_customer **buckets;
} customer_table;

customer_table *make_table(size_t num_buckets) {
  customer_table *out = calloc(1, sizeof(customer_table));
  out->buckets = calloc(num_buckets, sizeof(ll_customer *));
  out->num_buckets = num_buckets;
  return out;
}


ll_customer *add_customer_to_list(ll_customer *list, char *email, char *name, int shoe_size, char *fav_food) {
  ll_customer *current = list;
  while (current) {
    if (strcmp(current->email, email) == 0) {
      free(current->name);
      free(current->fav_food);
      current->name = strdup(name);
      current->shoe_size = shoe_size;
      current->fav_food = strdup(fav_food);
      return list;
    }
    current = current->next;
  }
  ll_customer *new_customer = calloc(1, sizeof(ll_customer));
  new_customer->email = strdup(email);
  new_customer->name = strdup(name);
  new_customer->shoe_size = shoe_size;
  new_customer->fav_food = strdup(fav_food);
  new_customer->next = list;
  return new_customer;
}

void add_customer(customer_table *table, char *email, char *name, int shoe_size, char *fav_food) {
  unsigned long hashval = djb_hash(email);
  size_t bucket = hashval % table->num_buckets;
  table->buckets[bucket] = add_customer_to_list(table->buckets[bucket], email, name, shoe_size, fav_food);
}

ll_customer *lookup_customer_in_list(ll_customer *list, char *email) {
  while (list) {
    if (strcmp(list->email, email) == 0) {
      return list;
    }
    list = list->next;
  }
  return NULL;
}

ll_customer *lookup_customer(customer_table *table, char *email) {
  unsigned long hashval = djb_hash(email);
  size_t bucket = hashval % table->num_buckets;
  return lookup_customer_in_list(table->buckets[bucket], email);
}

ll_customer *delete_customer_from_list(ll_customer *list, char *email) {
  ll_customer *prev = NULL;
  ll_customer *current = NULL;
  if (list) {
    current = list;
  }
  while (current) {
    if (strcmp(current->email, email) == 0) {
      if (prev) {
        prev->next = current->next;
      } else {
        list = current->next;
      }
      free(current->email);
      free(current->name);
      free(current->fav_food);
      free(current);
      return list;
    }
    prev = current;
    current = current->next;
  }
  return list;
}

void delete_customer(customer_table *table, char *email) {
  unsigned long hashval = djb_hash(email);
  size_t bucket = hashval % table->num_buckets;
  table->buckets[bucket] = delete_customer_from_list(table->buckets[bucket], email);
}

void save_table(customer_table *table, const char *filename) {
  FILE *file = fopen(filename, "w");
  if (!file) {
    fprintf(stderr, "Error opening file.\n");
    return;
  }
  for (size_t i = 0; i < table->num_buckets; i++) {
    ll_customer *current = table->buckets[i];
    while (current) {
      fprintf(file, "%s\t%s\t%d\t%s\n", current->email, current->name, current->shoe_size, current->fav_food);
      current = current->next;
    }
  }
  fclose(file);
}

void free_table(customer_table *table) {
  for (size_t i = 0; i < table->num_buckets; i++) {
    ll_customer *current = table->buckets[i];
    while(current) {
      ll_customer *temp = current;
      current = current->next;
      free(temp->email);
      free(temp->name);
      free(temp->fav_food);
      free(temp);
    }
  }
  free(table->buckets);
  free(table);
}

int main(void) {
  customer_table *db = make_table(1000);
  add_customer(db, "sammy@ucsc.edu", "Sammy The Slug", 27, "bananas");
  add_customer(db, "bimmy@ucsc.edu", "Bimmy", 4, "vegan jerky");
  add_customer(db, "joe@example.com", "Joe Mama", 100, "Borgar");
  add_customer(db, "todd@example.com", "Todd Todderson", 12, "Tacos");
  ll_customer *result = lookup_customer(db, "joe@example.com");
  if (result) {
    printf("Found: %s, Shoe Size: %d, Favorite Food: %s\n", result->name, result->shoe_size, result->fav_food);
  } else {
    printf("Customer not found.\n");
  }

  save_table(db, "customers.tsv");
  free_table(db);
  return 0;
}


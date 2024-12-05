Homework 7: Hash Tables, I/O and Strings:

Introduction: This program will design and create a database that will track customers and the known information
about them. The program will be able to read the database, add customers, delete customers, and save the database.


In order to do this, I will take inspiration from hashtable.c that was provided to us to model a similar program. 
I will have to program a deleting part and saving part though. 




To add a customer, the program will first search to see if the customer already exists. If it does, it updates
their information. If not, it will create a new node.
To look up a customer, the program will traverse the nodes looking to find a matching email. 
To delete a customer, the program will traverse the node andfree the memory at the correct spot. 
To save the program, I will use the fopen and fclose functions. 

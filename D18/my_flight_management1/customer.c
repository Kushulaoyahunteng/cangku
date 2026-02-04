#include "customer.h"

Customer* newCustomer(char *flight_number,char *name,int seat_num )
{
    Customer*c=malloc(sizeof(Customer));
    if (c == NULL)
    {
        perror("newCustomer failed!\n");
        return NULL;
    }
    strcpy(c->flight_number, flight_number);
    strcpy(c->name, name);
    c->seat_num=seat_num;
    INIT_LIST_HEAD(&c->list);
}

CustomerSystem *initCustomerSystem()
{
    
    Customer *head = newCustomer("", "", 0);
    INIT_LIST_HEAD(&head->list);

    CustomerSystem *c= malloc(sizeof(CustomerSystem));
    if (c == NULL)
    {
        perror("initCustomersys failed! \n");
        free(head);
        return NULL;
    }

    c->customers = head;
    c->customer_count = 0;
    return c;
}

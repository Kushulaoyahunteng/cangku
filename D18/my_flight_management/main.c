#include "common.h"
#include "flight.h"
#include "menu.h"
#include "customer.h"
#include "user.h"

int main(int argc, char const *argv[])
{
    FlightSystem *s = initFilghtSystem();
    if (s == NULL)
    {
        return -1;
    }
    CustomerSystem *cs =initCustomerSystem();
    if (cs == NULL)
    {
        return -1;
    }
    UserSystem *us = initUserSystem();
    if (us == NULL)
    {
        return -1;
    }

    
    moco_data(s);

    // displayFlightInfo(s);

    main_menu(s,cs,us);

    return 0;
}

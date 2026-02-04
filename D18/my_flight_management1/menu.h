#ifndef _INC_MENU
#define _INC_MENU
#include "common.h"
#include "user.h"
#include "flight.h"
#include "customer.h"

void main_menu(FlightSystem *s,CustomerSystem*cs,UserSystem*us);

void user_menu(FlightSystem *s,CustomerSystem*cs);

void admin_menu(FlightSystem *s,UserSystem*us);

void search_for_flight_menu(FlightSystem *s);

void book_flight_menu(FlightSystem*s,CustomerSystem*cs);

void cancel_reservation(FlightSystem*s,CustomerSystem*cs);

void check_my_reservation(CustomerSystem*cs);

void admin_user_management_menu(UserSystem*us);

#endif
//
// Created by leo on 21.11.2026.
//

#ifndef COFFEE_CPP_PROJECT_V1_CONSOLE_VIEW_H
#define COFFEE_CPP_PROJECT_V1_CONSOLE_VIEW_H

#pragma once

#include "FoodService.h"
#include "OrderService.h"
#include "I_View.h"

class Console_view : public I_View {
private:
    FoodService foodService;
    OrderService orderService;

    int printFoodMenu();
    void makeNewOrder();
    void showOrdersList();
    void showOrder(int ID);


public:
    int start() override;

    std::unique_ptr<I_View> create_view() ;
};



#endif //COFFEE_CPP_PROJECT_V1_CONSOLE_VIEW_H

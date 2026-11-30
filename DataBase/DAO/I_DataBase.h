
#ifndef COFFEE_CPP_PROJECT_V1_I_DATABASE_H
#define COFFEE_CPP_PROJECT_V1_I_DATABASE_H

#endif //COFFEE_CPP_PROJECT_V1_I_DATABASE_H

#include "Food.h"
#include "Order.h"

class I_DataBase {
public:
    virtual ~I_DataBase() = default;

    virtual std::vector<Food> getFoodList() = 0;

    virtual std::vector<Order> getOrders() = 0;

    virtual int makeNewOrder(std::vector<Food> foodList) = 0;
};

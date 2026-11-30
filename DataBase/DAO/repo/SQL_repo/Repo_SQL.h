//
// Created by leo on 29.11.2026.
//

#ifndef COFFEE_CPP_PROJECT_V1_REPO_SQL_H
#define COFFEE_CPP_PROJECT_V1_REPO_SQL_H
#include "I_DataBase.h"


class Repo_SQL : public I_DataBase{
public:
    ~Repo_SQL() override;

    std::vector<Food> getFoodList() override;

    std::vector<Order> getOrders() override;

    int makeNewOrder(std::vector<Food> foodList) override;
};


#endif //COFFEE_CPP_PROJECT_V1_REPO_SQL_H

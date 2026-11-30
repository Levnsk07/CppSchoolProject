//
// Created by leo on 29.11.2026.
//

#include "Repo_SQL.h"

std::vector<Order> orderList;
int maxID = 1;

std::vector<Food> foods = {
    Food(1, "Капучино 300 мл", 220.0, 0),
    Food(2, "Латте Карамель", 260.0, 10),
    Food(3, "Круассан с шоколадом", 180.0, 15),
    Food(4, "Чизкейк Нью-Йорк", 310.0, 0)
};

std::vector<Food> Repo_SQL::getFoodList() {
    return foods;
}

std::vector<Order> Repo_SQL::getOrders() {
    return orderList;
}

int Repo_SQL::makeNewOrder(std::vector<Food> foodList) {
    orderList.push_back(Order(maxID++, foodList));
    return 1;
}

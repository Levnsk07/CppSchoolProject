//
// Created by leo on 23.11.2026.
//

#include "DAO.h"

std::vector<Order> orderList;
int maxID = 1;

std::vector<Food> foods = {
    Food(1, "Капучино 300 мл", 220.0, 0),
    Food(2, "Латте Карамель", 260.0, 10),
    Food(3, "Круассан с шоколадом", 180.0, 15),
    Food(4, "Чизкейк Нью-Йорк", 310.0, 0)
};

std::vector<Food> DAO::getFoodList() {
    return foods;
}

std::vector<Order> DAO::getOrders() {
    return orderList;
}

int DAO::makeNewOrder(std::vector<Food> foodList) {
    orderList.push_back(Order(maxID++, foodList));
    return 1;
}

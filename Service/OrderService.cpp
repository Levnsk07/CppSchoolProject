//
// Created by leo on 23.11.2026.
//

#include "OrderService.h"

// std::vector<Order> orderList;
// int maxID = 1;
//
//
// int OrderService::makeNewOrder(std::vector<Food> foodList) {
//     orderList.push_back(Order(maxID++, foodList));
//     return 1;
// }
//
// std::vector<Order> OrderService::getOrders() {
//     return orderList;
// }

int OrderService::makeNewOrder(std::vector<Food> foodList) {
    return dao.makeNewOrder(foodList);
}

std::vector<Order> OrderService::getOrders() {
    return dao.getOrders();
}

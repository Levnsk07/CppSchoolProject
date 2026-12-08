//
// Created by leo on 21.11.2026.
//

#include "Console_view.h"

#include <iostream>
#include <list>
#include <ostream>
#include <stdexcept>
#include <string>

#include "Food.h"


int getIdTask(std::string task, int max_valid_id) {
    int result;
    try {
        result = std::stoi(task);
    } catch (std::invalid_argument &e) {
        result = -1;
    }
    if (result > max_valid_id) {
        result = -1;
    }
    return result;
}

void printStartMenu() {
    std::string menu = "1) Show Menu \n2) Show Orders \n3) Make new order \n0) exit";
    std::cout << menu << std::endl;
}

int Console_view::printFoodMenu() {
    std::vector<Food> foodList = foodService.getFoodList();
    for (Food f: foodList) {
        std::cout << f << std::endl;
    }
    std::cout << "\n ========= \n" << std::endl;
    return foodList.size();
}

void Console_view::makeNewOrder() {
    std::vector<Food> foodList = foodService.getFoodList();
    int i = 1;
    for (Food f: foodList) {
        std::cout << i++ << ": " << f << std::endl;
    }
    i--;
    std::vector<Food> ordersFood;
    std::string temp;

    std::cout << "Print food id's or 0 for exit: ";
    std::cin >> temp;
    int command = getIdTask(temp, i);
    while (command != 0) {
        if (command == -1) {
            std::cout << "Invalid command, try again\n";
        } else {
            ordersFood.push_back(foodList.at(command - 1));
        }
        std::cout << "Print food id's or 0 for exit: ";
        std::cin >> temp;
        command = getIdTask(temp, i);
    }
    std::cout << "\n ========= \n" << std::endl;

    orderService.makeNewOrder(ordersFood);
}

void Console_view::showOrdersList() {
    std::vector<Order> orders = orderService.getOrders();
    for (Order o: orders) {
        if (o.getStatus() != 0) {
            int price = 0;
            std::cout << o.getID() << "\t" << o.getStatusString() << "\t";
            for (Food f: o.getFoods()) {
                price += f.getPrice();
                std::cout << f.shortPrint() << ", ";
            }
            std::cout << "\t final price: " << price << std::endl;
        }
    }
    std::cout << "\n ========= \n" << std::endl;
}

void Console_view::showOrder(int ID) {
    Order order = orderService.getOrders()[ID];

}

std::unique_ptr<I_View> create_view() {
    return std::make_unique<Console_view>();
}

int Console_view::start() {
    printStartMenu();
    std::cout << "Print: ";
    std::string temp;
    std::cin >> temp;
    int next = getIdTask(temp, 3);

    switch (next) {
        case 0: return 0;
        case -1:
            std::cout << "Err: invalid input\n";
            break;
        case 1:
            printFoodMenu();
            break;
        case 2:
            showOrdersList();
            break;
        case 3:
            makeNewOrder();
            break;
    }

    return 1;
}

//
// Created by leo on 22.11.2026.
//

#include "FoodService.h"
#include <Food.h>
#include <vector>


std::vector<Food> FoodService::getFoodList() {
    return dao.getFoodList();
}

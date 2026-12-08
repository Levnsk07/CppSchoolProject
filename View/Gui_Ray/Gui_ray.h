
#ifndef COFFEE_CPP_PROJECT_V1_RAYGUI_H
#define COFFEE_CPP_PROJECT_V1_RAYGUI_H
#include "I_View.h"

#define RAYGUI_IMPLEMENTATION

#include "FoodService.h"
#include "OrderService.h"
#include "raylib.h"
#include "raygui.h"

class Gui_ray : public I_View {
private:
    FoodService foodService;
    OrderService orderService;

    public:
    int start() override;
};


#endif //COFFEE_CPP_PROJECT_V1_RAYGUI_H

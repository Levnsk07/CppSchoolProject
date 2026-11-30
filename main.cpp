#include <iostream>



#include "View/Console_View/Console_view.h"
int main() {

    Console_view console_view;
    int stopFlag=1;
    while (stopFlag) {
        stopFlag = console_view.start();
    }

        std::cout << "END" << std::endl;

    return 0;
}


/** TODO
 * - [ ] make SQL BD
 * - [ ] add gui
 * - [ ] create git repo
 * - [X] rewrite main CMakeList.txt
 */

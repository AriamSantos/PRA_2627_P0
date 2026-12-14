#include <iostream>
#include "RoboticArm.h"

int main() {
    RoboticArm brazo(0.0, 0.0, 0.0);

    std::cout << "Posición inicial: (" << brazo.getX() << ", "
              << brazo.getY() << ", " << brazo.getZ() << ")" << std::endl;

    brazo.move(1.5, 2.0, 3.0);
    std::cout << "Tras moverse: (" << brazo.getX() << ", "
              << brazo.getY() << ", " << brazo.getZ() << ")" << std::endl;

    brazo.grab();
    std::cout << "¿Sujeta objeto? " << (brazo.isHolding() ? "Sí" : "No") << std::endl;

    brazo.release();
    std::cout << "¿Sujeta objeto? " << (brazo.isHolding() ? "Sí" : "No") << std::endl;

    return 0;
}

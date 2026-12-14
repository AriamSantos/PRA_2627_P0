#include "RoboticArm.h"

// Constructor: guarda la posición inicial y empieza sin sujetar nada
RoboticArm::RoboticArm(double x, double y, double z) {
    this->x = x;
    this->y = y;
    this->z = z;
    this->holding = false;
}

// Consultores
double RoboticArm::getX() const {
    return x;
}

double RoboticArm::getY() const {
    return y;
}

double RoboticArm::getZ() const {
    return z;
}

bool RoboticArm::isHolding() const {
    return holding;
}

// Acciones
void RoboticArm::grab() {
    holding = true;
}

void RoboticArm::release() {
    holding = false;
}

void RoboticArm::move(double x, double y, double z) {
    this->x = x;
    this->y = y;
    this->z = z;
}

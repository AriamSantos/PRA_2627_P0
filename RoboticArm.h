#ifndef ROBOTICARM_H
#define ROBOTICARM_H

class RoboticArm {
    private:
        // Coordenadas de la extremidad del robot en el espacio 3D
        double x;
        double y;
        double z;

        // true si está sujetando un objeto, false si no
        bool holding;

    public:
        // Constructor
        RoboticArm(double x, double y, double z);

        // Consultores (getters)
        double getX() const;
        double getY() const;
        double getZ() const;
        bool isHolding() const;

        // Acciones
        void grab();
        void release();
        void move(double x, double y, double z);
};

#endif

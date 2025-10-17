//
// Created by mbermejo on 17/10/2025.
//

#ifndef CPUNTO_H
#define CPUNTO_H

#include <iostream>
#include <cmath>
using namespace std;


class CPunto {
private:
    double x;
    double y;
public:
    CPunto(){}
    CPunto(double _x, double _y):x(_x), y(_y){}
    virtual ~CPunto(){}
    double distancia(CPunto &punto);
    //----metodos de acceso
    void setX(double _x) { x = _x; }
    double getX() { return x;}
    void setY(double _y) { y = _y; }
    double getY(){ return y;}
};



#endif //CPUNTO_H

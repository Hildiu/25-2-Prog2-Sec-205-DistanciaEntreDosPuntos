//
// Created by mbermejo on 17/10/2025.
//

#include "CPunto.h"


double CPunto::distancia(CPunto & punto) {
    return sqrt(pow((punto.getX() - x),2) + pow((punto.getY() - y),2));
}

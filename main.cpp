/*----------------------------------------
 *Dato de entrada: x1, y1, x2, y2 (double)
 *Dati de salida:  distancia (double)
 * ---------------------------------------*/

#include "CPunto.h"

int main()
{ double x1, y1, x2, y2;

    cout << "Punto 1 \n";
    cout << "X : "; cin >> x1;
    cout << "Y : " ; cin >> y1;
    cout << "Punto 2 \n";
    cout << "X : "; cin >> x2;
    cout << "Y : " ; cin >> y2;

    CPunto    p1(x1, y1);
    CPunto    p2(x2, y2);

    cout << "La distancia es: " << p1.distancia(p2) << "\n";
    //----ahora creamos dos puntos dinamicos
    cout << "\nAhora creamos dos puntos DINAMICOS\n";
    cout << "Punto 1 \n";
    cout << "X : "; cin >> x1;
    cout << "Y : " ; cin >> y1;
    cout << "Punto 2 \n";
    cout << "X : "; cin >> x2;
    cout << "Y : " ; cin >> y2;

    CPunto * punteroP1 = new CPunto(x1,y1);
    CPunto * punteroP2 = new CPunto(x2,y2);
    cout << "La distancia es: " << punteroP1->distancia( *punteroP2) << "\n";
    delete punteroP1;
    punteroP1 = nullptr;
    delete punteroP2;
    punteroP2 = nullptr;
    return 0;
}

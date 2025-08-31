/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <vector>
using namespace std;
void cargarVector(vector<int> &v) {
    cout << "ingresa " << v.size() << " elementos: ";
    for (int i = 0; i < v.size(); i++) {
        cin >> v[i];
    }
}
void procesarVector(vector<int> &v) {
    int acumulado = 0;
    int acumuladoMayores36 = 0;
    int cantidadMayores50 = 0;
    for (int i = 0; i < v.size(); i++) {
        acumulado += v[i];
        if (v[i] > 36) {
            acumuladoMayores36 += v[i];
        }
        if (v[i] > 50) {
            cantidadMayores50++;
        }
    }
    cout << "acumulado total " << acumulado << endl;
    cout << "acumulad mayores a 36: " << acumuladoMayores36 << endl;
    cout << "cantidad mayores a 50: " << cantidadMayores50 << endl;
}
int main() {
    vector<int> v(8);
    cargarVector(v);
    procesarVector(v);
    return 0;
}

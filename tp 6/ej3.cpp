#include <iostream>     
#include <vector>        
using namespace std;       
void cargar(vector<int> &v) {               
    cout << "ingresa " << v.size() << " elementos: ";
    for (int i = 0; i < v.size(); i++) {
        cin >> v[i];
    }
}
void sumarVectores(vector<int> &a, vector<int> &b, vector<int> &c) { // Suma a+b -> c.
    for (int i = 0; i < a.size(); i++) {      // Recorre índices válidos (se asume a,b,c mismo tamaño).
        c[i] = a[i] + b[i];                   // Asigna en c la suma elemento a elemento.
    }
}
void mostrar(vector<int> &v) {                // Imprime un vector en una línea.
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}
int main() {                                
    vector<int> v1(5), v2(5), v3(5);          // Declara tres vectores de 5 enteros cada uno.
    cargar(v1);                               // Carga el primero.
    cargar(v2);                               // Carga el segundo.
    sumarVectores(v1, v2, v3);                // Suma v1 y v2 dentro de v3.
    cout << "Vector 1: "; mostrar(v1);        // Muestra v1 con etiqueta.
    cout << "Vector 2: "; mostrar(v2);        // Muestra v2 con etiqueta.
    cout << "Vector 3 (suma): "; mostrar(v3); // Muestra v3 (resultado).
    return 0;                         
}

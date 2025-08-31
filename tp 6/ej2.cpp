/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <vector>
using namespace std;
void cargar(vector<int> &v) {
    cout << "ingresa " << v.size() << " elementos: ";
    for (int i = 0; i < v.size(); i++) {
        cin >> v[i];
    }
}
void mostrar(vector<int> &v) {
    cout << "Vector: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}
int main() {
    vector<int> v(5);
    cargar(v);
    mostrar(v);
    return 0;
}

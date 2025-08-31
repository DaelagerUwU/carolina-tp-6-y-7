/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>        
using namespace std;         
void cargar(float v[5]) {                    // carga un arreglo C de 5 floats
    cout << "ingrese 5 alturas: \n";
    for (int i = 0; i < 5; i++) {            // Recorre índices 0, 1, 2, etc owo
        cin >> v[i];                         // lee una altura en metros 
    }
}
float calcularPromedio(float v[5]) {         
    float suma = 0;                         
    for (int i = 0; i < 5; i++) {            // Recorre todo el arreglo.
        suma += v[i];                       
    }
    return suma / 5;                   
}
void contarComparar(float v[5], float promedio) { 
    int mayores = 0, menores = 0;          
    for (int i = 0; i < 5; i++) {            
        if (v[i] > promedio) mayores++;  
        else if (v[i] < promedio) menores++;                                      
    }
    cout << "Mas altos que el promedio: " << mayores << endl; 
    cout << "Mas bajos que el promedio: " << menores << endl; 
}
int main() {                                 
    float alturas[5];                        
    cargar(alturas);                        
    float promedio = calcularPromedio(alturas);
    cout << "Promedio: " << promedio << endl; 
    contarComparar(alturas, promedio);       
    return 0;                                 
}

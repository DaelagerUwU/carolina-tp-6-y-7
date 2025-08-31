#include <iostream>        
#include <vector>     
using namespace std;       
void cargar(vector<int> &v) {              
    cout << "ingresa " << v.size() << " elementos: ";
    for (int i = 0; i < v.size(); i++) {
        cin >> v[i];
    }
}
bool estaOrdenado(vector<int> &v) {           // devuelve true si esta no-decreciente (asc)
    for (int i = 0; i < v.size()-1; i++) {   
        if (v[i] > v[i+1]) {                 
            return false;                     
        }
    }
    return true;                              // si no rompio nunca el orden esta ordenado
}
int main() {                            
    vector<int> v(10);                       
    cargar(v);                         
    if (estaOrdenado(v)) {                    
        cout << "El vector está ordenado de menor a mayor." << endl;
    } else {
        cout << "El vector NO está ordenado." << endl;
    }
    return 0;                          
}

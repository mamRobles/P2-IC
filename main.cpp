#include <iostream>
#include <fstream>

using namespace std;
int main(){
// P <- inicializar N candidatos a permutación
// Evaluar P y guardar la mejor solución
// mientras no se pare
    // padres <- Seleccionar padres de P
    // hijos <-Cruzar pares de padres con probabilidades p_c
    //Mutar cada  hijo con probabilidad p_m
    // Evalura hijos y actualizar la mejor solución
    //P<-Reemplazar los P con los hijos
//devolver la mejor solución 
    ifstream file;
    file.open("qap.datos/tai256c.dat");
    int data= 0;
    file >> data;
    cout<<data<<endl;
    file.close();
    return 0;
}
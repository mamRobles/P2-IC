#include <algorithm>
#include <iostream>
#include <fstream>

#include <iterator>
#include <vector>
#include <random>
#include <array>

using namespace std;
int main(){
    //Número de individuos
    const int N  = 100;
    const int SEED =  67;
    // Generador aleatorio
    random_device rd;
    mt19937 g(rd());
    g.seed(SEED);
// P <- inicializar N candidatos a permutación
// Evaluar P y guardar la mejor solución
// mientras no se pare
    // padres <- Seleccionar padres de P
    // hijos <-Cruzar pares de padres con probabilidades p_c
    //Mutar cada  hijo con probabilidad p_m
    // Evalura hijos y actualizar la mejor solución
    //P<-Reemplazar los P con los hijos
//devolver la mejor solución 
    //Abrimos el archivo con los datos
    ifstream file;
    
    file.open("qap.datos/tai256c.dat");
    int tam= 0;

    //obtenemos el tamaño de la matriz
    file >> tam; 
    const int TAM = 256;
    // Leemos A
    int A[TAM][TAM];
    for(int i = 0; i<TAM; i++){
        for(int j = 0; j<TAM; j++){
            file >> A[i][j];
        }
    }

    // Leemos B
    int B[TAM][TAM];
    for(int i = 0; i<TAM; i++){
        for(int j = 0; j<TAM; j++){
            file >> B[i][j];
        }
    }

    // Matriz de población N alumnos por 256 columnas
    array <int, N*TAM>Poblacion;

    vector<int> plantilla;
    for(int i = 0; i<TAM; i++){
        plantilla.push_back(i);
    }
    for(int i = 0; i<N; i++){
        copy(plantilla.begin(),plantilla.end(), Poblacion.at(i*TAM));
        shuffle(Poblacion.at(i*TAM),Poblacion.at((i+1)*TAM-1), g);

    }
    

    std::copy(plantilla.begin(), plantilla.end(), std::ostream_iterator<int>(std::cout, " "));
    std::cout << '\n';
    
    cout<<"Tamaño de la matriz" << TAM<<endl;
    cout<<"Matriz A[2][3] "<< A[2][3]<<endl;
    cout<<"Matriz B[2][3] "<< B[2][3]<<endl;
    file.close();
    return 0;
}
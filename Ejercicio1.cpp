#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
using namespace std;

int main() {
	ofstream crear("stock.txt");
	crear << "A001;10;25;15.50;Distribuidora del Sur" << endl;
	crear << "A002;15;8;20.00;Comercial Tacna" << endl;
	crear << "A003;20;12;8.50;Importaciones SAC" << endl;
	crear << "A004;5;15;50.00;Distribuidora del Sur" << endl;
	crear.close();
	
    ifstream archivo("stock.txt");
    string codigo, minimo, actual, precio, proveedor;
    int pedidos = 0,total = 0;

    if (!archivo) {
        cout << "Error al abrir el archivo." << endl;
        return 1;
    }

    cout << "----------REGISTRO DE NOMBRES---------" << endl;

    while (getline(archivo, codigo, ';')) {
        getline(archivo, minimo, ';');
        getline(archivo, actual, ';');
        getline(archivo, precio, ';');
        getline(archivo, proveedor, ';');

        cout << codigo << "/" << minimo << "/" << actual << "/"<< precio << "/" << proveedor<<endl;
		
		if (atoi(actual.c_str()) < atoi(minimo.c_str())){
		cout << "--> Hacer Pedido";
		pedidos++;
		}
		cout << endl;
		
		total = total + atoi(actual.c_str()) * atoi(precio.c_str());
    }

    archivo.close();

    cout << "\nArticulos por reponer: " << pedidos << endl;
    cout << "Valor total: " << total << endl;

    return 1;
}


#include <iostream>
using namespace std;
main(){
	string nombreCompleto = "Eskarlet Gonzalez";  
	string nombrecompleto = "Eskarlet Gonzalez";
	string NombreCompleto = "Eskarlet Gonzalez";  
	cout << nombreCompleto << endl;
	cout << nombrecompleto << endl;
	cout << NombreCompleto << endl;
	cout << endl; 
	

	short entero_corto = 32767; 
	int entero = 2147483647;
	long long entero_largo = 12147483648;
	long double entero_decimal = 121.474;
	cout <<"short "<<entero_corto<<endl;
	cout <<"int "<<entero<<endl;
	cout <<"long "<<entero_largo<<endl;
	cout <<"long double "<<entero_decimal<<endl;
	cout <<endl;
	 
	
	char cr= 't'  ;
	char asc = 61;
	cout << "char : " << cr << endl;
	cout << "asc : " <<asc<<endl;
	cout<<endl;
	
	
	bool logico = true;
	bool logico1 = false;
	cout<<logico<<endl;
	cout<<logico1<<endl;
	cout<<endl;
	
	
	char saludo[4];
	saludo[0]='H';
	saludo[1]='O';
	saludo[2]='L';
	saludo[3]='A';
	cout<< "array: "<<saludo<<endl;
	cout<<endl;
	
	
	int codigo [3];
	codigo [0]=180;
	codigo [1]=380;
	codigo [2]=1280;
	cout<<"codigos: "<<codigo[0]<<","<< codigo[1] <<"," <<codigo[2] <<endl;
	cout<<endl;
	
	string paises [3];
	paises [0]="Guatemala";
	paises [1]="El Salvador";
	paises [2]="Honduras";
	cout<<"paises: "<<paises[0]<<","<< paises[1] <<"," <<paises[2] <<endl;
	cout<<endl;

}

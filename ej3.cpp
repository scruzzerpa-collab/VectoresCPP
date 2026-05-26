#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
int digitos(int mayor);
int main(int argc, char *argv[]) {
	double cantn=0,cantdig,tamvect=0,i,mayor=0;
	vector<double>v(99999);
	cout<<"ingrese los numeros que ingresara en el vector,podra ingresar numeros mientras sean naturales"<<endl;
	do{
		cin>>v[tamvect];
		if (v[tamvect]>0 & v[tamvect]==trunc(v[tamvect]) & v[tamvect]>mayor){
			mayor=v[tamvect];
		}
		tamvect++;
	} while(v[tamvect-1]>0 & v[tamvect-1]==trunc(v[tamvect-1]));
	tamvect--;
	cout<<"el mayor numero tiene "<<digitos(mayor)<<" digitos"<<endl<<"y los numeros en la lista que tienen esa cantidad e digitos son:"<<endl;;
	for (i=0;i<=tamvect-1;i++){
		if (digitos(v[i])==digitos(mayor)){
			cout<<v[i]<<" ";
		}
	}
	return 0;
}

int digitos(int mayor){
	float aux,cantdig;
	cantdig=0;
	while (mayor>0){
		aux=mayor % 10;
		mayor=trunc(mayor/10);
		cantdig++;
	}
	return cantdig;
}

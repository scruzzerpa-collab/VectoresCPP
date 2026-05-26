#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main(int argc, char *argv[]) {
	int tamv=0,mayor=0,i,cdiv=0;
	double m;
	vector<int>k(999);
	cout<<"ingrese un numero de referencia para m"<<endl;
	do{
		cin>>m;
		if (m<=0){
			cout<<"el numero no puede ser 0 o menor"<<endl;
		}
	} while(m<=0);
	cout<<"ingrese los valores del vector"<<endl;
	do{
		cin>>k[tamv];
		if (k[tamv]>mayor & k[tamv]>m){
			mayor=k[tamv];
		}
		tamv++;
	} while(k[tamv-1]>m);
	tamv--;
	cout<<"el numero mayor es: "<<mayor;
	for (i=1;i<=mayor;i++){
		if (mayor%i==0){
			cdiv++;
		}
	}
	if (cdiv==2){
		cout<<" y es un numero primo";
	}
	else{
		cout<<" y no es un numero primo";
	}
	return 0;
}


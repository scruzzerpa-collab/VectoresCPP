#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main(int argc, char *argv[]) {
	float n,cantdiv;
	int i,i2,aux;
	cout<<"ingrese el tamaño del vector"<<endl;
	do{
		cin>>n;
		if (n!=trunc(n)||n<1){
			cout<<"el tamaño del vector tiene que ser entero y mayor a 0"<<endl;
		}
	} while(n!=trunc(n)||n<1);
	vector<float>lista(n);
	cout<<"ingrese los valores de dentro del vector"<<endl;
	for (i=0;i<=n-1;i++){
		do{
			cin>>lista[i];
			if (lista[i]!=trunc(lista[i])){
				cout<<"el numero debe ser entero"<<endl;
			}
		} while(lista[i]!=trunc(lista[i]));
	}
	for (i=0;i<=n-1;i++){
		cantdiv=0;
		for (i2=1;i2<=lista[i];i2++){
			aux=lista[i];
			if (aux%i2==0){
				cantdiv++;
			}
		}
		if (cantdiv==2){
			cout<<"el primer numero primo inrgesado en la lista se encuentra en la posicion "<<i+1;
			i=n+1;
		}
	}
	return 0;
}


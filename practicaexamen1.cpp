#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main(int argc, char *argv[]) {
	float n,prom=0,cont=0;
	int i,iaux=0,tamvect=1;
	cout<<"ingrese el tamaño del vector"<<endl;
	do{
		cin>>n;
		if (n!=trunc(n)||n<1){
			cout<<"el tamaño del vector tiene que ser entero y mayor a 0"<<endl;
		}
	} while(n!=trunc(n)||n<1);
	vector<float>a(n);
	vector<int>b(1);
	cout<<"inrgese los valores al vector"<<endl;
	for (i=0;i<=n-1;i++){
		do{
			cin>>a[i];
			if (a[i]!=trunc(a[i])){
				cout<<"el numero debe ser entero"<<endl;
			}
		} while(a[i]!=trunc(a[i]));
		if (i%2==1){
			cont++;
			prom+=a[i];
		}
	}
	prom=prom/cont;
	for (i=0;i<=n-1;i++){
		if (a[i]>prom){
			b[iaux]=a[i];
			iaux++;
			tamvect++;
			b.resize(tamvect);
		}
	}
	cout<<"el vector que usted ingreso tiene los siguientes numeros: ";
	for (i=0;i<=n-1;i++){
		cout<<a[i]<<" ";
	}
	cout<<endl;
	cout<<"los numeros del vecetor mayores al promedio de los numeros en posiciones impar son: ";
	for (i=0;i<=iaux-1;i++){
		cout<<b[i]<<" ";
	}
	return 0;
}


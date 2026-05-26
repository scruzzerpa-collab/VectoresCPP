#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main(int argc, char *argv[]) {
	int n,i,aux,cont=0;
	cout<<"ingrese el tamaño para su vector "<<endl;
	do{
		cin>>n;
		if (n<=0||n!=trunc(n)){
			cout<<"el numero debe ser mayor a 0,ingreselo nuevamente"<<endl;
		}
	} while(n<=0||n!=trunc(n));
	vector<double>a(n);
	cout<<"ingrese los valores que van dentro de su vector"<<endl;
	for (i=0;i<=n-1;i++){
		do{
			cin>>a[i];
			if(a[i]<0 || a[i]!=trunc(a[i])){
				cout<<"el valor tiene que ser natural,ingrese el valor nuevamente"<<endl;
			}
		} while(!(a[i]>0 & a[i]==trunc(a[i]))|| (a[i]<0||a[i]!=trunc(a[i])) );
	}
	for (i=0;i<=trunc(n/2);i++){
		cont++;
		aux=a[i];
		a[i]=a[n-cont];
		a[n-cont]=aux;
	}
	cout<<"el vector dado vuelta: "<<endl;
	for (i=0;i<=n-1;i++){
		cout<<a[i]<<",";
	}
	return 0;
}

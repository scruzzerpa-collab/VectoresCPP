#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main(int argc, char *argv[]) {
	int n,i,j,cont=-1,aux=0;
	double p=0,k;
	cout<<"ingrese el tamaño para el vector"<<endl;
	do{
		cin>>n;
		if (n<=0||n!=trunc(n)){
			cout<<"el numero debe ser mayor a 0, ingreselo nuevamenbte"<<endl;
		}
	} while(n<=0);
	vector<double>v(n);
	cout<<"ingrese un valor"<<endl;
	do{
		cin>>k;
		if (k<=0||k!=trunc(k)){
			cout<<"el numero debe ser natural, ingreselo nuevamenbte"<<endl;
		}
	} while((!k>0 & k==trunc(k))|| (k<=0||k!=trunc(k)));
	cout<<"ingrese los valores para el vector"<<endl;
	for (i=0;i<=n-1;i++){
		do{
			cin>>v[i];
			if(v[i]<0 || v[i]!=trunc(v[i])){
				cout<<"el valor tiene que ser natural,ingrese el valor nuevamente"<<endl;
			}
		} while(!(v[i]>0 & v[i]==trunc(v[i]))|| (v[i]<0||v[i]!=trunc(v[i])) );
		cont++;
		if (cont!=0){
			for (j=0;j<=cont-1;j++){
				if (v[j]==v[i]){
					aux=j;
					j=cont+1;
				}
			}
			if (v[aux]==v[i]){
				while (v[aux]==v[i]){
					cout<<"el valor no puede ser igual a un valor anterior"<<endl;
					do{
						cin>>v[i];
						if(v[i]<0 || v[i]!=trunc(v[i])){
							cout<<"el valor tiene que ser natural y diferente a alguno anterior,ingrese el valor nuevamente"<<endl;
						}
					} while(!(v[i]>0 & v[i]==trunc(v[i]))|| (v[i]<0||v[i]!=trunc(v[i])) );
				}
			}
		}
		p+=v[i];
	}
	cout<<"los numeros dentro del vector que estan en el intervalo [p-k,p+k] son: "<<endl;
	p=p/n;
	for (i=0;i<=n-1;i++){
		if (v[i]<=(p+k) & v[i]>=(p-k)){
			cout<<v[i]<<",";
		}
	}
	return 0;
}


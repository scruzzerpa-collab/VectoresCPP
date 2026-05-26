#include <iostream>
#include <ctime>
#include <vector>
#include <cmath>
using namespace std;

int main(int argc, char *argv[]) {
	srand(time(0));
	double k,f,n,aux,cantprimos=0,cantintervalo=0;
	int i,j;
	cout<<"ingrese un numero n"<<endl;
	do{
		cin>>n;
		if (n<=0 || n!=trunc(n)){
			cout<<"ingrese el numero nuevamente"<<endl;
		}
	} while(n<=0||n!=trunc(n));
	vector<int>m(n);
	cout<<"ingrese un valor para k"<<endl;
	do{
		cin>>k;
		if (k!=trunc(k)){
			cout<<"el valor tiene que ser entero"<<endl;
		}
	} while(k!=trunc(k));
	cout<<"ingrese un numero mayor para f"<<endl;
	do{
		cin>>f;
		if(f<=k || f!=trunc(f)){
			cout<<"el numero tiene que ser entero y mayor a f"<<endl;
		}
	} while(f<=k || f!=trunc(f));
	for (i=0;i<=n-1;i++){
		m[i]=rand()%99;
		if (m[i]>=f & m[i]<=k){
			cantintervalo++;
		}
		aux=0;
		for (j=1;j<=m[i];j++){
			if (m[i]%j==0){
				aux++;
			}
		}
		if (aux==2){
			cantprimos++;
		}
	}
	cout<<"la cantidad de numeros dentro del intervalo es: "<<cantintervalo<<endl;
	cout<<"la cantidad de numeros primos es: "<<cantprimos<<endl;
	return 0;
}


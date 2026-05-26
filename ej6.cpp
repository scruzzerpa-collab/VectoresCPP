#include <iostream>
#include <vector>
#include <cmath>
#include <string>
#include <algorithm>

using namespace std;
//profe no existe ningun numero que cumpla con la condicion de ser primo y perfecto
//por lo que ningun numero cumple con la condcion de ser primo, perfecto y capicua
//asi que este algoritmo no devolvera ningun numero
int main(int argc, char *argv[]) {
	int aux,aux2,i,j,cantdiv=0;
	double n,comparador=0;
	string auxchar;
	cout<<"ingrese el tamaño para el vector"<<endl;
	do{
		cin>>n;
		if (n<=0){
			cout<<"el numero tiene que ser mayor que sero"<<endl;
		}
	} while(n<=0);
	vector<double>z(n);
	cout<<"ingrese los valores del vector"<<endl;
	for (i=0;i<=n-1;i++){
		cin>>z[i];
	}
	for (i=0;i<=n-1;i++){
		comparador=0;
		cantdiv=0;
		if (z[i]==trunc(z[i])){
			aux=z[i];
			for (j=1;j<=aux;j++){
				if (aux%j==0){
					cantdiv++;
				}
			}
			if (cantdiv==2){
				comparador++;
			}
			cantdiv=0;
			if (aux>1){
				for (j=1;j<=aux-1;j++){
					if (aux%j==0){
						cantdiv+=j;
					}
				}
			}
			if (cantdiv==aux){
				comparador++;
			}
			auxchar=to_string(aux);
			reverse(auxchar.begin(),auxchar.end());
			aux2=stoi(auxchar);
			if	(aux==aux2){
				comparador++;
			}
		}
	}
	if	(comparador==3){
		cout<<"el numero cumple la condicion de ser perfecto,primo y capia";
	}
	else{
		cout<<"el no numero cumple la condicion de ser perfecto,primo y capia";
	}
	return 0;
}


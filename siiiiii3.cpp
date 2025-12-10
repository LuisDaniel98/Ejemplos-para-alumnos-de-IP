#include<iostream>
#include<math.h>
using namespace std;
float angulo, largo,t=0, g =9.8,a,w=0,periodo, periodoSub;
float incertPeriodo, incertPeriodoSub;
float pasoTiempo;
int pedirDatos(){
cout << "Digite el ángulo " << endl;
cin >> angulo;
cout << "Digite el largo" << endl;
cin >> largo;
if(angulo>=0)
angulo=-angulo;
return 0;
}
float hallarPeriodo(){
 a=g/largo;
  pasoTiempo=pow(10,-4)*sqrt(largo/g);
//float t=sqrt((2*angulo)/(a*sin(angulo)));//nos quedamos con la parte positiva del tiempo 
if(angulo!=0)
do{
t+=pasoTiempo;
angulo=angulo+w*pasoTiempo;
w=w-a*sin(angulo)*pasoTiempo;
cout << "La velocidad angular es "<<w << endl;
cout << "El angulo es " <<angulo <<endl;
cout << "El tiempo es " << t<< endl;
}while(w>=0);
periodo=2*t;
return periodo;
}
float hallarPeriodoSubCero(){
periodoSub=periodo/(2*M_PI*sqrt(largo/g));
return periodoSub;
}
float incertidumbrePeriodo(){
incertPeriodo=(-2*M_PI*pow(w,-2))*(-a*sin(angulo))*pow(10,-4)*sqrt(largo/g);
return incertPeriodo;
}
float incertidumbrePeriodoSub(){
incertPeriodoSub=-pow(w,-2)*pow(largo/g,-1/2)*(-a*sin(angulo))*pow(10,-4)*sqrt(largo/g);
return incertPeriodoSub;
}
int main()
{
pedirDatos();
hallarPeriodo();
cout <<"El periodo es "<< periodo<< endl;
cout <<"El T/T0 es "<< hallarPeriodoSubCero() << endl;
cout <<"La incertidumbre del periodo es "<< pasoTiempo<< endl;
cout <<"La incertidumbre del T/T0 es "<< pasoTiempo/(2*M_PI*sqrt(largo/g))<< endl;

    cout << "Hello World!" <<sqrt(4)<< endl;
    return 0;
}
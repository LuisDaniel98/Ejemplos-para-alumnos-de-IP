#include<iostream>
#include<math.h>
using namespace std;
float m, volumen, densidad;
bool errorMetodo=true, errorForma=true;
char metodo, forma; 

int ortoedroVD(){
float l,a,h;
cout << "Introduce las longitudes de cada lado del Ortoedro en metros" << endl;
cin >>l ;
cin >> a;
cin >> h;
while (l<=0){
cout << "Introduzca un largo mayor que 0" << endl;
cin >> l;
}
while (a<=0){
cout << "Introduzca un ancho mayor que 0" << endl;
cin >> a;
}
while (h<=0){
cout << "Introduzca una altura mayor que 0" << endl;
cin >> h;
}
volumen=l*a*h;
cout << "El volumen es " << volumen<<" m3"<< endl;
cout << "La densidad es " <<m/volumen<<" kg/m3"<< endl;
}

int esferaVD(){
float r;
cout << "Introduce el radio de la esfera en metros" << endl;
cin >> r;
while (r<=0){
cout << "Introduzca un radio mayor que 0" << endl;
cin >> r;
}
volumen= 4/3*M_PI*pow(r,3);
cout << "El volumen es " << volumen<<" m3"<< endl;
cout << "La densidad es " <<m/volumen<<" kg/m3"<< endl;
return 0;
}

int cilindroVD(){
float r,h;
cout << "Introduce el radio y altura del cilindro en metros" << endl;
cin >> r;
cin >> h;
while (r<=0){
cout << "Introduzca un radio mayor que 0" << endl;
cin >> r;
}
while (h<=0){
cout << "Introduzca una altura mayor que 0" << endl;
cin >> h;
}
volumen= M_PI*pow(r,2)*h;
cout << "El volumen es " << volumen<<" m3"<< endl;
cout << "La densidad es " <<m/volumen<<" kg/m3"<< endl;
return 0;
}
int metodoGeometrico(){
cout << "Introduce la forma del cuerpo " << endl;
cout << "'O' o 'o': Ortoedro" << endl;
cout << "'E' o 'e': Esfera" << endl;
cout << "'C' o 'c': Cilindro" << endl;
cin >> forma;
switch(forma){
case 'O':ortoedroVD(); errorForma=false;break;
case 'o':ortoedroVD();errorForma=false;break;
case 'E':esferaVD();errorForma=false;break;
case 'e':esferaVD(); errorForma=false;break;
case 'C':cilindroVD(); errorForma=false;break;
case 'c':cilindroVD();errorForma=false;break;
}
if(errorForma){
cout << "La forma geométrica no está reconocida por el programa" << endl;
}
return 0;
}
int metodoArquimedes(){
float mSumergido;
cout << "Introduzca la masa equivalente en agua en kg" << endl;
cin >> mSumergido;
while (mSumergido<=0){
cout << "Introduzca una masa sumergida mayor que 0" << endl;
cin >> mSumergido;
}
volumen=(m-mSumergido)/1000;
cout << "El volumen es " << volumen<<" m3"<< endl;
cout << "La densidad es " <<m/volumen<<" kg/m3"<< endl;
return 0;
}
int pedirDatos(){
cout << "Introduce la masa" << endl;
cin >> m;
while (m<=0){
cout << "Introduzca una masa mayor que 0" << endl;
cin >> m;
}
cout << "Introduce el método para hallar el volumen" << endl;
cout << " 'G' o 'g': Fórmula geométrica" << endl;
cout << "'A' o 'a': Aplicando Arquímedes" << endl;
cin >> metodo;
switch(metodo){
case 'G':metodoGeometrico(); errorMetodo=false;break;
case 'g':metodoGeometrico();errorMetodo=false;break;
case 'A':metodoArquimedes();errorMetodo=false;break;
case 'a':metodoArquimedes(); errorMetodo=false;break;
}
if(errorMetodo){
cout << "El método introducido no es correcto" << endl;
}
return 0;
}
int main()
{
pedirDatos();
    //cout << "Hello World!" <<M_PI<< endl;
    return 0;
}
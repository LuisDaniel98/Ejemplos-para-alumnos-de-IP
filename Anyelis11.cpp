#include<iostream>
#include <math.h>
#include <string>
using namespace std;
double ua=1.496*pow(10,8),al=365.25*24*3600*300000;
double pc=206265*ua, numero;
int interruptor=2;
char opcion, magnitud;
std::string enunciado[4][3]= {
    {" km", " pc", " al"},
    {" ua", " pc", "al"  },
    {" ua"," km", " al"},
    {" ua"," km", " pc"}
};

int calculadora() {
    cout << "Dime las unidades:" << endl;
    cout << "(u) Unidades astronómicas, (k) kilómetros, (p) parsec, (a) agno luz" << endl;
    cin >> magnitud;
    switch(magnitud) {
    case 'u':
        interruptor=0;
        break;
    case 'k':
        interruptor=1;
        break;
    case 'p':
        interruptor=2;
        break;
    case 'a':
        interruptor=3;
        break;
    default:
        cout << "Consideramos en parsecs" << endl;
        break;
    }
    cout << "Dime la distancia: ";
    cin >> numero;
    double conversion[4][3]= {{ua*numero,numero*ua/pc, numero*ua/al},
        {numero/ua,numero/pc,numero/al},
        {numero*pc/ua,numero*pc,numero*pc/al},
        {numero*al/ua,numero*al,numero*al/pc}
    };
    for(int i=0; i<3; i++) {
        cout << conversion[interruptor][i];
        std::cout<<enunciado[interruptor][i]<< endl;
    }
    return 0;
}
char objeto;
double cuerpos[5]= {202*pow(10,8),ua,4.2420*al,8500*pc,700000*pc};
std::string cartel[5]= {"a la Voyager 1","al Sol","a Próxima Centauri","al centro de la Vía Lactea","a la galaxia Andrómeda"};

int impresora(double numbers[4], int quien) {
    cout << "La distancia de la Tierra "<< cartel[quien]<< " es de "<<endl;
    cout << numbers[0]<< " km"<<endl;
    cout << numbers[1]<<" uas"<< endl;
    cout <<numbers[2]<<" parsecs" << endl;
    cout << numbers[3]<<" agnos luz" << endl;
    return 0;
}
int distancia() {
    cout << "Dime el objeto cuya distancia de la Tierra quieres sabes" << endl;
    cout << "(v) Voyager 1, (s) Sol, (p) Próxima Centauri, (l) Centro de oa Vía Láctea, (a) Galaxia Andrómeda:" << endl;
    cin >> objeto;
//double mandado[4];
    double conversionObjeto[5][4]= {
        {cuerpos[0], cuerpos[0]/ua, cuerpos[0]/pc, cuerpos[0]/al},
        {cuerpos[1], cuerpos[1]/ua, cuerpos[1]*ua/pc, cuerpos[1]*ua/al},
        {cuerpos[2], cuerpos[2]*al/ua, cuerpos[2]*al/pc, cuerpos[2]/al},
        {cuerpos[3], cuerpos[3]*pc/ua, cuerpos[3]/pc, cuerpos[3]*pc/al},
        {cuerpos[4], cuerpos[4]*pc/ua, cuerpos[4]/pc, cuerpos[4]*pc/al}
    };
    switch(objeto) {
    case 'v' :
        impresora(conversionObjeto[0],0);
        break;
    case 's' :
        impresora(conversionObjeto[1],1);
        break;
    case 'p' :
        impresora(conversionObjeto[2],2);
        break;
    case 'l' :
        impresora(conversionObjeto[3],3);
        break;
    case 'a' :
        impresora(conversionObjeto[4],4);
        break;
    default:
        impresora(conversionObjeto[0],0);
        break;
    }
    return 0;
}
int pedirVia() {
    cout << "Dime qué quieres hacer:" << endl;
    cout << "(c) Calculadora, (d) Distancia de un objeto a la tierra" << endl;
    cin >> opcion;
    if(opcion =='c'||opcion=='C') {
        calculadora();
    }
    else if(opcion=='d'||opcion=='D') {
        distancia();
    } else {
        cout << "Error en la elección" << endl;
    }
    return 0;
}
int main()
{
    pedirVia();
    char decision;
    cout << "¿Desea hacer otra cosa? (s) Si,(cualquier tecla) No" << endl;
    cin >> decision;
    if(decision=='s') pedirVia();

    return 0;
}
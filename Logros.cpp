#include "logros.h"
#include <iostream>
using namespace std;

void mostrarLogros(float fondo_emergencia, float gastos_fijos,
                   float btc, float sp500, float precio_btc,
                   float precio_sp500, float precio_dolar, float sueldo,
                   float patrimonio_real, float patrimonio_total,
                   int meses_en_rojo, int dolares,
                   bool logro_ahorrista){

        system("cls");
cout << "============================================" << endl;
cout << "              TUS LOGROS                    " << endl;
cout << "============================================" << endl;

        if (patrimonio_real>150000){
            cout<< "Logro obtenido: Vencedor de la inflacion: El logro maximo al terminar con un patrimmonio mayor al inicial"<< endl;
        }

        if (patrimonio_total>1000000){
            cout<< "Logro obtenido: Millonario: superaste el millon en tu patrimonio total"<<endl;
        }

        if (meses_en_rojo>=1){
            cout<< "Logro obtenido: Sobreviviente extremo: Terminaste la partida despues de haber estado, al menos, 1 mes en rojo"<<endl;
        }

        if(fondo_emergencia >= gastos_fijos * 3){
            cout<< "Logro obtenido: Escudo financiero: Lograste tener un fondo de emergencia igaul a 3 meses de gastos fijos"<<endl;
        }

        if(logro_ahorrista==true){
            cout<< "Logro obtenido: Ahorrista constante: Nunca invertiste el 100% de tu dinero, siempre guardaste en tu fondo de emergencia"<<endl;
        }

        if (btc>0 && sp500>0 && dolares>=1){
            cout<< "Logro obtenido: Equilibrado: Distribuiste tus ahorros en al menos 3 instrumentos distintos"<<endl;
        }

        float valor_btc  = btc * precio_btc * precio_dolar;
float valor_sp500= sp500 * precio_sp500 * precio_dolar;

if (valor_btc > sueldo * 3 || valor_sp500 > sueldo * 3)
{
    cout << "Logro obtenido: Lobo de Wall Street: Se obtine si el patrimonio final pesificado en Btc o S&P500 supera significativamente el sueldo acumulado" << endl;
}

    cout << endl;
cout << "  Presiona ENTER para continuar...";
cin.ignore();
cin.get();
}

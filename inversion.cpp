#include "inversion.h"
#include <iostream>
using namespace std;

int elegirInstrumento(float &saldo_pesos, float &fondo_emergencia,
                  int &dolares, float &btc, float &sp500,
                  float precio_dolar, float precio_btc, float precio_sp500,
                  float &ahorro_maximo, float &ahorro_minimo,
                  int mes,int &mes_mejor, int &mes_peor)
{

    int opcion_dist  = 0;
    int opcion_instr = 0;
    float sobrante = saldo_pesos;

                cout << "  SOBRANTE DEL MES: $" << sobrante << endl;
                cout << endl;
                cout << "  Como distribu�s tu sobrante?" << endl;
                cout << "  (El resto queda como fondo de emergencia)" << endl;
                cout << endl;
                cout << "  1. 25% inversion  - 75% fondo emergencia" << endl;
                cout << "  2. 50% inversion  - 50% fondo emergencia" << endl;
                cout << "  3. 75% inversion  - 25% fondo emergencia" << endl;
                cout << "  4. 100% inversion -  0% fondo emergencia" << endl;
                cout << endl;
                cout << "  Opcion: ";
                cin  >> opcion_dist;

                float porcentaje_inversion = 0.0;
                switch (opcion_dist)
                {
                case 1: porcentaje_inversion = 0.25; break;
                case 2: porcentaje_inversion = 0.50; break;
                case 3: porcentaje_inversion = 0.75; break;
                case 4: porcentaje_inversion = 1.00; break;
                default: porcentaje_inversion = 0.50; break;
                }

                float capital_a_invertir = sobrante * porcentaje_inversion;
                float capital_a_fondo    = sobrante - capital_a_invertir;

                fondo_emergencia += capital_a_fondo;
                saldo_pesos       = 0; // El sobrante se distribuye, no queda en cuenta

                cout << endl;
                cout << "  A invertir:          $" << capital_a_invertir << endl;
                cout << "  Al fondo emergencia: $" << capital_a_fondo    << endl;
                cout << endl;

                if (capital_a_invertir > 0)
                {
                    cout << "--------------------------------------------" << endl;
                    cout << "  En que instrumento invertis?" << endl;
                    cout << "--------------------------------------------" << endl;
                    cout << endl;
                    cout << "  1. PESOS EN CUENTA" << endl;
                    cout << "     + Liquidez inmediata, sin riesgo" << endl;
                    cout << "     - Perdes 7% de valor por mes por inflacion" << endl;
                    cout << endl;
                    cout << "  2. DOLARES (USD)"  << endl;
                    cout << "     + Reserva de valor historica en Argentina" << endl;
                    cout << "     - Este anio el peso le gano al dolar en" << endl;
                    cout << "       algunos periodos. No siempre ganas." << endl;
                    cout << "     Precio actual: $" << precio_dolar << " por USD" << endl;
                    cout << endl;
                    cout << "  3. BITCOIN (BTC)" << endl;
                    cout << "     + Alto potencial de ganancia" << endl;
                    cout << "     - Muy volatil: puede subir 25% o caer 20%" << endl;
                    cout << "       en un solo mes. Riesgo alto." << endl;
                    cout << "     Precio actual: USD " << precio_btc << " por BTC" << endl;
                    cout << endl;
                    cout << "  4. S&P 500 (ETF)" << endl;
                    cout << "     + Crecimiento historico estable (~1% mensual)" << endl;
                    cout << "     - Pensado para el largo plazo. No da" << endl;
                    cout << "       resultados rapidos espectaculares." << endl;
                    cout << "     Precio actual: USD " << precio_sp500 << " por cuota" << endl;
                    cout << endl;
                    cout << "  Opcion: ";
                    cin  >> opcion_instr;

                    switch (opcion_instr)
                    {
                    case 1:
                    {
                        // Guardar en pesos: se suma al saldo
                        saldo_pesos += capital_a_invertir;
                        cout << endl;
                        cout << "  Guardaste $" << capital_a_invertir << " en pesos." << endl;
                        cout << "  Ojo: la inflacion los licua un 7% por mes." << endl;
                        break;
                    }
                    case 2:
                    {
                        // Comprar dolares
                        int usd_comprados = (int)(capital_a_invertir / precio_dolar);
                        dolares += usd_comprados;
                        cout << endl;
                        cout << "  Compraste " << usd_comprados << " USD." << endl;
                        cout << "  Total dolares: " << dolares << " USD" << endl;
                        break;
                    }
                    case 3:
                    {
                        // Comprar BTC: primero convertir pesos a USD, luego a BTC
                        float usd_disponibles = capital_a_invertir / precio_dolar;
                        float btc_comprado    = usd_disponibles / precio_btc;
                        btc += btc_comprado;
                        cout << endl;
                        cout << "  Compraste " << btc_comprado << " BTC." << endl;
                        cout << "  Total BTC: " << btc << " BTC" << endl;
                        break;
                    }
                    case 4:
                    {
                        // Comprar S&P 500: primero convertir pesos a USD, luego a cuotas
                        float usd_disponibles  = capital_a_invertir / precio_dolar;
                        float cuotas_compradas = usd_disponibles / precio_sp500;
                        sp500 += cuotas_compradas;
                        cout << endl;
                        cout << "  Compraste " << cuotas_compradas << " cuotas de S&P 500." << endl;
                        cout << "  Total S&P: " << sp500 << " cuotas" << endl;
                        break;
                    }
                    default:
                    {
                        saldo_pesos += capital_a_invertir;
                        cout << endl;
                        cout << "  Capital guardado en pesos." << endl;
                        break;
                    }

                }

}

    float sobrante_neto = capital_a_invertir + capital_a_fondo;
            if (sobrante_neto > ahorro_maximo)
            {
                ahorro_maximo = sobrante_neto;
                mes_mejor     = mes;
            }
            if (sobrante_neto < ahorro_minimo)
            {
                ahorro_minimo = sobrante_neto;
                mes_peor      = mes;
            }

    return opcion_dist;
}


void actualizarPrecios(int mes, float &precio_dolar, float &precio_btc, float &precio_sp500,
                  float &saldo_pesos, float &fondo_emergencia, float &gastos_fijos,
                  float &gastos_alquiler, float &gastos_servicios,
                  float &gastos_transporte, float &gastos_comida,
                  float &inflacion_acumulada,float INFLACION)
{
   // Dolar: sube ~5% mensual (menos que inflacion)
                precio_dolar *= 1.05;

                // BTC: volatil. Meses pares +25%, impares -20%
                // Meses 6 y 11: evento extremo
                if (mes == 6)
                    precio_btc *= 1.60;
                else if (mes == 11)
                    precio_btc *= 0.50;
                else if (mes % 2 == 0)
                    precio_btc *= 1.25;
                else
                    precio_btc *= 0.80;

                // S&P 500: +1% mensual estable
                precio_sp500 *= 1.01;

                // Actualizar inflacion acumulada
                inflacion_acumulada *= (1 + INFLACION);

                // Los pesos en cuenta se licuan con la inflacion
                saldo_pesos /= (1 + INFLACION);

                // El fondo de emergencia en pesos tambien se licua
                fondo_emergencia /= (1 + INFLACION);

                // Actualizar gastos fijos para el proximo mes
                gastos_fijos      *= (1 + INFLACION);
                gastos_alquiler   *= (1 + INFLACION);
                gastos_servicios  *= (1 + INFLACION);
                gastos_transporte *= (1 + INFLACION);
                gastos_comida     *= (1 + INFLACION);

}

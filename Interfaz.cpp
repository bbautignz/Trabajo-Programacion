#include "interfaz.h"
#include <iostream>
using namespace std;

void mostrarMenu()
{
        system("cls");
        cout << "============================================" << endl;
        cout << "         SOBREVIVIR EL ANIO                " << endl;
        cout << "   Simulador de Finanzas en Argentina       " << endl;
        cout << "============================================" << endl;
        cout << "  1. Nueva Partida                          " << endl;
        cout << "  2. Highscore de la sesion                 " << endl;
        cout << "  3. Glosario Financiero                    " << endl;
        cout << "  4. Salir                                  " << endl;
        cout << "============================================" << endl;
        cout << "  Ingrese una opcion: ";
}

void mostrarGlosario()
{
            int opcion_glosario = 0;
            while (opcion_glosario != 11)
            {
                system("cls");
                cout << "============================================" << endl;
                cout << "          GLOSARIO FINANCIERO               " << endl;
                cout << "============================================" << endl;
                cout << "  1.  Inflacion"                  << endl;
                cout << "  2.  Poder adquisitivo"          << endl;
                cout << "  3.  Salario real vs nominal"    << endl;
                cout << "  4.  Fondo de emergencia"        << endl;
                cout << "  5.  Diversificacion"            << endl;
                cout << "  6.  Costo de oportunidad"       << endl;
                cout << "  7.  Volatilidad"                << endl;
                cout << "  8.  Liquidez"                   << endl;
                cout << "  9.  Indexacion"                 << endl;
                cout << "  10. ETF y S&P 500"              << endl;
                cout << "  11. Volver al menu principal"   << endl;
                cout << "============================================" << endl;
                cout << "  Opcion: ";
                cin  >> opcion_glosario;

                system("cls");
                cout << "============================================" << endl;

                switch (opcion_glosario)
                {
                case 1:
                    cout << "  INFLACION" << endl;
                    cout << "--------------------------------------------" << endl;
                    cout << "  Aumento generalizado y sostenido de los" << endl;
                    cout << "  precios. Con 7% mensual, en un anio los" << endl;
                    cout << "  precios suben ~125%. Lo que hoy cuesta" << endl;
                    cout << "  $100, en un anio cuesta $225." << endl;
                    break;
                case 2:
                    cout << "  PODER ADQUISITIVO" << endl;
                    cout << "--------------------------------------------" << endl;
                    cout << "  Cuanto podes comprar con tu dinero." << endl;
                    cout << "  Si los precios suben y tu sueldo no, tu" << endl;
                    cout << "  poder adquisitivo cae. Podes tener mas" << endl;
                    cout << "  pesos y estar peor que antes." << endl;
                    break;
                case 3:
                    cout << "  SALARIO REAL vs SALARIO NOMINAL" << endl;
                    cout << "--------------------------------------------" << endl;
                    cout << "  Nominal: el numero en tu recibo de sueldo." << endl;
                    cout << "  Real: cuanto podes comprar con ese sueldo." << endl;
                    cout << "  Si la inflacion supera tu aumento, tu" << endl;
                    cout << "  salario real cae aunque cobres mas pesos." << endl;
                    break;
                case 4:
                    cout << "  FONDO DE EMERGENCIA" << endl;
                    cout << "--------------------------------------------" << endl;
                    cout << "  Reserva de dinero liquido para imprevistos." << endl;
                    cout << "  Evita que tengas que endeudarte o vender" << endl;
                    cout << "  inversiones a perdida ante un gasto inesperado." << endl;
                    cout << "  Se recomienda tener entre 3 y 6 meses de gastos." << endl;
                    break;
                case 5:
                    cout << "  DIVERSIFICACION" << endl;
                    cout << "--------------------------------------------" << endl;
                    cout << "  Distribuir el dinero en distintos activos" << endl;
                    cout << "  para no depender de uno solo." << endl;
                    cout << "  'No pongas todos los huevos en la misma" << endl;
                    cout << "  canasta.' Si uno cae, los otros compensan." << endl;
                    break;
                case 6:
                    cout << "  COSTO DE OPORTUNIDAD" << endl;
                    cout << "--------------------------------------------" << endl;
                    cout << "  El valor de la mejor alternativa que" << endl;
                    cout << "  resignas al tomar una decision." << endl;
                    cout << "  Dejar plata en pesos sin invertir tiene" << endl;
                    cout << "  un costo: perder frente a la inflacion." << endl;
                    break;
                case 7:
                    cout << "  VOLATILIDAD" << endl;
                    cout << "--------------------------------------------" << endl;
                    cout << "  Cuanto varia el precio de un activo." << endl;
                    cout << "  Bitcoin es muy volatil: +25% un mes," << endl;
                    cout << "  -20% el siguiente. El S&P 500 es mucho" << endl;
                    cout << "  mas estable." << endl;
                    break;
                case 8:
                    cout << "  LIQUIDEZ" << endl;
                    cout << "--------------------------------------------" << endl;
                    cout << "  Que tan rapido podes convertir un activo" << endl;
                    cout << "  en efectivo sin perder valor." << endl;
                    cout << "  Efectivo = maxima liquidez." << endl;
                    cout << "  Un departamento = muy baja liquidez." << endl;
                    break;
                case 9:
                    cout << "  INDEXACION" << endl;
                    cout << "--------------------------------------------" << endl;
                    cout << "  Ajuste periodico de un contrato segun" << endl;
                    cout << "  un indice de inflacion." << endl;
                    cout << "  Tu alquiler se indexo en septiembre." << endl;
                    cout << "  Protege al que cobra, te afecta al que paga." << endl;
                    break;
                case 10:
                    cout << "  ETF y S&P 500" << endl;
                    cout << "--------------------------------------------" << endl;
                    cout << "  S&P 500: indice de las 500 empresas mas" << endl;
                    cout << "  grandes de EE.UU. (Apple, Google, etc.)" << endl;
                    cout << "  ETF: fondo que replica ese indice. Permite" << endl;
                    cout << "  invertir en 500 empresas con una sola compra," << endl;
                    cout << "  con bajo costo y de forma automatica." << endl;
                    break;
                case 11:
                    break;
                default:
                    break;
                }

                if (opcion_glosario != 11)
                {
                    cout << "============================================" << endl;
                    cout << endl;
                    cout << "  Presiona ENTER para volver al glosario...";
                    cin.ignore();
                    cin.get();
                }
            }
}

void mostrarSalida()
{
            system("cls");
            cout << "============================================" << endl;
            cout << "  Hasta la proxima!" << endl;
            cout << "  Recorda: la inflacion no descansa." << endl;
            cout << "============================================" << endl;
        }

void mostrarBienvenida(string nombre_jugador){
cout << "============================================" << endl;
            cout << "          NUEVA PARTIDA                     " << endl;
            cout << "============================================" << endl;
            cout << endl;

            system("cls");
            cout << "============================================" << endl;
            cout << "  Bienvenido/a, " << nombre_jugador << "!" << endl;
            cout << "============================================" << endl;
            cout << endl;
            cout << "  Es enero. Acabas de conseguir tu primer" << endl;
            cout << "  trabajo como recien recibido/a." << endl;
            cout << "  Sueldo inicial: $500.000" << endl;
            cout << "  Tu objetivo: sobrevivir los 12 meses" << endl;
            cout << "  sin que la inflacion te coma." << endl;
            cout << endl;
            cout << "  Buena suerte. La vas a necesitar." << endl;
            cout << endl;
            cout << "  Presiona ENTER para comenzar...";
            cin.ignore();
            cin.get();
}

void mostrarPanel(int mes,int eleccion,string nombre_jugador,float saldo_pesos,
                             float fondo_emergencia,int dolares,float btc,float sp500,
                             float sueldo,float gastos_fijos){
    system("cls");
    string nombre_mes = "";
                switch (mes)
                {
                case 1:  nombre_mes = "ENERO";      break;
                case 2:  nombre_mes = "FEBRERO";    break;
                case 3:  nombre_mes = "MARZO";      break;
                case 4:  nombre_mes = "ABRIL";      break;
                case 5:  nombre_mes = "MAYO";       break;
                case 6:  nombre_mes = "JUNIO";      break;
                case 7:  nombre_mes = "JULIO";      break;
                case 8:  nombre_mes = "AGOSTO";     break;
                case 9:  nombre_mes = "SEPTIEMBRE"; break;
                case 10: nombre_mes = "OCTUBRE";    break;
                case 11: nombre_mes = "NOVIEMBRE";  break;
                case 12: nombre_mes = "DICIEMBRE";  break;
                }

                cout << "============================================" << endl;
                cout << "  MES " << mes << " - " << nombre_mes << endl;
                cout << "  Jugador: " << nombre_jugador << endl;
                cout << "============================================" << endl;
                cout << endl;

                cout << "  TENENCIAS ACTUALES" << endl;
            cout << "  Disponible en pesos:  $" << saldo_pesos       << endl;
            cout << "  Fondo de emergencia:  $" << fondo_emergencia  << endl;
            cout << "  Dolares:               " << dolares << " USD" << endl;
            cout << "  BTC:                   " << btc     << " BTC" << endl;
            cout << "  S&P 500:               " << sp500   << " cuotas" << endl;
            cout << "--------------------------------------------"    << endl;
            cout << "  Sueldo del mes:       $" << sueldo             << endl;
            cout << "  Gastos fijos:         $" << gastos_fijos       << endl;
            cout << "============================================"    << endl;
}

void mostrarResumen(string nombre_jugador,float saldo_pesos,float fondo_emergencia,
                           int dolares,float btc,float sp500,float precio_dolar,float precio_btc,
                           float precio_sp500,float inflacion_acumulada,float ahorro_maximo,
                           float ahorro_minimo,int mes_mejor,int mes_peor,
                           int meses_sin_fondo,bool game_over,
                           int &sesion_partidas,float &sesion_mejor_patrimonio,
                           string &sesion_mejor_jugador)
{
                system("cls");
                cout << "============================================" << endl;
                cout << "         FIN DEL ANIO - RESUMEN FINAL       " << endl;
                cout << "  Jugador: " << nombre_jugador << endl;
                cout << "============================================" << endl;
                cout << endl;

                // Calcular patrimonio total en pesos al valor actual
                float patrimonio_pesos      = saldo_pesos + fondo_emergencia;
                float patrimonio_dolares    = dolares * precio_dolar;
                float patrimonio_btc        = btc * precio_btc * precio_dolar;
                float patrimonio_sp500      = sp500 * precio_sp500 * precio_dolar;
                float patrimonio_total      = patrimonio_pesos + patrimonio_dolares
                                            + patrimonio_btc + patrimonio_sp500;

                // Patrimonio real: valor actual / inflacion acumulada
                float patrimonio_real       = patrimonio_total / inflacion_acumulada;
                float patrimonio_inicial    = 150000.0;
                                            // Equivalente al sueldo inicial en pesos de hoy

                cout << "  DESGLOSE DE PATRIMONIO:" << endl;
                cout << "  Pesos + fondo emergencia: $" << patrimonio_pesos    << endl;
                cout << "  Dolares ("<<dolares<<" USD):         $" << patrimonio_dolares << endl;
                cout << "  Bitcoin ("<<btc<<" BTC):       $" << patrimonio_btc  << endl;
                cout << "  S&P 500 ("<<sp500<<" cuotas):  $" << patrimonio_sp500 << endl;
                cout << "  ----------------------------------------" << endl;
                cout << "  PATRIMONIO TOTAL:          $" << patrimonio_total   << endl;
                cout << "  PATRIMONIO REAL (ajustado): $" << patrimonio_real  << endl;
                cout << endl;

                cout << "  ESTADISTICAS DEL ANIO:" << endl;
                cout << "  Mejor mes (mes " << mes_mejor << "): +$"   << ahorro_maximo     << endl;
                cout << "  Peor mes  (mes " << mes_peor  << "):  $"   << ahorro_minimo     << endl;
                cout << "  Meses sin fondo de emergencia: "           << meses_sin_fondo   << endl;
                cout << "  Inflacion acumulada del anio:  "
                     << (inflacion_acumulada - 1) * 100 << "%" << endl;
                cout << endl;

                // --- Determinar final ---
                cout << "--------------------------------------------" << endl;
                if (patrimonio_real > patrimonio_inicial * 1.10)
                {
                    cout << "  RESULTADO: Le ganaste a la inflacion!" << endl;
                    cout << "  Sobreviviste el anio con DIGNIDAD." << endl;
                    cout << "  Sos un crack de las finanzas personales." << endl;
                }
                else if (patrimonio_real >= patrimonio_inicial * 0.90)
                {
                    cout << "  RESULTADO: Empataste con la inflacion." << endl;
                    cout << "  No perdiste, pero tampoco ganaste." << endl;
                    cout << "  Mantenerse en Argentina ya es un logro." << endl;
                }
                else
                {
                    cout << "  RESULTADO: La inflacion te comio." << endl;
                    cout << "  Tu dinero vale menos que en enero." << endl;
                    cout << "  El proximo anio, inverte mas temprano." << endl;
                }
                cout << "--------------------------------------------" << endl;
                        // --- Actualizar highscore de sesion ---
                sesion_partidas++;
                if (patrimonio_real > sesion_mejor_patrimonio)
                {
                    sesion_mejor_patrimonio = patrimonio_real;
                    sesion_mejor_jugador    = nombre_jugador;
                }


            cout << endl;
            cout << "  Presiona ENTER para volver al menu...";
            cin.ignore();
            cin.get();
}
void mostrarHighscore(int sesion_partidas, string sesion_mejor_jugador,
                             float sesion_mejor_patrimonio)
{
            system("cls");
            cout << "============================================" << endl;
            cout << "         HIGHSCORE DE LA SESION             " << endl;
            cout << "============================================" << endl;
            cout << endl;

            if (sesion_partidas == 0)
            {
                cout << "  Todavia no se jugo ninguna partida." << endl;
                cout << "  Inicia una partida para ver el ranking!" << endl;
            }
            else
            {
                cout << "  Partidas jugadas:    " << sesion_partidas        << endl;
                cout << "  Mejor jugador/a:     " << sesion_mejor_jugador   << endl;
                cout << "  Mejor patrimonio real: $" << sesion_mejor_patrimonio << endl;
            }

            cout << endl;
            cout << "  Presiona ENTER para volver al menu...";
            cin.ignore();
            cin.get();
        }

void mostrarTip(int mes){
cout << endl;
                cout << "--------------------------------------------" << endl;
                cout << "  TIP DEL MES:" << endl;

                switch (mes)
                {
                case 1:
                    cout << "  La INFLACION es el aumento sostenido de" << endl;
                    cout << "  los precios. Tus $500k de hoy valen menos" << endl;
                    cout << "  cada mes que pasa." << endl;
                    break;
                case 2:
                    cout << "  El FONDO DE EMERGENCIA cubre imprevistos" << endl;
                    cout << "  sin tener que vender inversiones a perdida." << endl;
                    cout << "  Se recomienda tener 3-6 meses de gastos." << endl;
                    break;
                case 3:
                    cout << "  El COSTO DE OPORTUNIDAD es lo que resignas" << endl;
                    cout << "  al elegir. Dejar plata en pesos 'sin hacer" << endl;
                    cout << "  nada' tiene un costo: la inflacion." << endl;
                    break;
                case 4:
                    cout << "  Tu sueldo subio 15% pero la inflacion" << endl;
                    cout << "  acumulada ya supera ese numero. Eso se" << endl;
                    cout << "  llama caida del SALARIO REAL." << endl;
                    break;
                case 5:
                    cout << "  DIVERSIFICAR es distribuir el dinero en" << endl;
                    cout << "  varios instrumentos para no depender de uno" << endl;
                    cout << "  solo. No pongas todos los huevos en una" << endl;
                    cout << "  canasta." << endl;
                    break;
                case 6:
                    cout << "  El AGUINALDO (SAC) es un derecho laboral." << endl;
                    cout << "  Existe porque el sueldo no ajusta" << endl;
                    cout << "  continuamente. Si la inflacion es alta," << endl;
                    cout << "  igual perdes poder adquisitivo." << endl;
                    break;
                case 7:
                    cout << "  La VOLATILIDAD mide cuanto varia el precio" << endl;
                    cout << "  de un activo. Bitcoin es muy volatil: puede" << endl;
                    cout << "  hacerte rico o dejarte en cero en un mes." << endl;
                    break;
                case 8:
                    cout << "  La LIQUIDEZ es que tan facil podes convertir" << endl;
                    cout << "  un activo en efectivo. El cash es lo mas" << endl;
                    cout << "  liquido; una propiedad, lo menos." << endl;
                    break;
                case 9:
                    cout << "  La INDEXACION ajusta contratos segun la" << endl;
                    cout << "  inflacion. Tu alquiler se actualizo asi." << endl;
                    cout << "  Protege al duenio pero te afecta a vos." << endl;
                    break;
                case 10:
                    cout << "  El S&P 500 es un indice de las 500 empresas" << endl;
                    cout << "  mas grandes de EE.UU. Invertir en su ETF es" << endl;
                    cout << "  apostar al crecimiento del capitalismo." << endl;
                    break;
                case 11:
                    cout << "  El BITCOIN tuvo un mes extremo. Asi es la" << endl;
                    cout << "  ESPECULACION: ganancias y perdidas enormes" << endl;
                    cout << "  en poco tiempo. No es para todos los perfiles." << endl;
                    break;
                case 12:
                    cout << "  El PATRIMONIO REAL es lo que vale tu dinero" << endl;
                    cout << "  ajustado por inflacion. No alcanza con tener" << endl;
                    cout << "  mas pesos: hay que ganarle a la inflacion." << endl;
                    break;
                }
                cout << "--------------------------------------------" << endl;
                cout << endl;
                cout << "  Presiona ENTER para el siguiente mes...";
                cin.ignore();
                cin.get();
}

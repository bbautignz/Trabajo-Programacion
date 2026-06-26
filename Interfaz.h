#ifndef INTERFAZ_H
#define INTERFAZ_H

#include <iostream>
#include <string>
using namespace std;

void mostrarMenu();
void mostrarGlosario();
void mostrarSalida();
void mostrarBienvenida(string nombre_jugador);
void mostrarPanel(int mes,int eleccion,string nombre_jugador,float saldo_pesos,
                             float fondo_emergencia,int dolares,float btc,float sp500,
                             float sueldo,float gastos_fijos);

void mostrarResumen(string nombre_jugador,float saldo_pesos,float fondo_emergencia,
                           int dolares,float btc,float sp500,float precio_dolar,float precio_btc,
                           float precio_sp500,float inflacion_acumulada,float ahorro_maximo,
                           float ahorro_minimo,int mes_mejor,int mes_peor,
                           int meses_sin_fondo,bool game_over,
                           int &sesion_partidas,float &sesion_mejor_patrimonio,
                           string &sesion_mejor_jugador);

void mostrarHighscore(int sesion_partidas, string sesion_mejor_jugador,
                             float sesion_mejor_patrimonio);

void mostrarTip(int mes);
#endif

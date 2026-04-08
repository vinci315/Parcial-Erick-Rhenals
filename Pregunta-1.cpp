/*Encontrar el mensaje cifrado, se tiene 2 vectores:
* vector char mensajeCifrado: contiene todas las letras del abecedario, minusculas como mayusculas
* vector int decodifcador: en la cual contiene las posiciones claves de las letras del mensaje a 
* decodificar, tienen un tamano de 19 numeros enteros
* se requiere por medio de apuntadores recorrer en el mensajeCifrado segun el numero del decodificador
* e imprimir el mensaje cifrado, preferible que lo haga con funciones.
* Valor 3 puntos, si utiliza funciones y da con el mensaje cifrado
* Valor 2 puntos, si no utiliza funciones y da con el mensaje
* Valor 0, si no da con el mensaje aunque use funciones
*/
#include<iostream> 
#include<conio.h>
using namespace std;

void descifrarmsj(char *mensaje, int *ptrdescifrador, int tamano){
	char *pmovil = mensaje;
	for(int i= 0; i<tamano; i++){
		pmovil = pmovil + *(ptrdescifrador+i);
		
		cout<<*pmovil;
	}
	cout<<endl;
}

int main() {
	int tamano = 19;
    char mensajeCifrado[] = {
        ' ','A','E','I','O','U','a','e','i','o','u',
        'B','C','D','F','G','H','J','K','L','M','N','P','Q','R','S','T','V','W','X','Y','Z',
        'b','c','d','f','g','h','j','k','l','m','n','p','q','r','s','t','v','w','x','y','z'
    };
    int decodificador[] = { 2,17,-19,2,48,-44,35,-34,35,-42,2,44,1,-41,-6,2,4,40,5};
    //Seguir desde aqui el codigo a implementar
    descifrarmsj(mensajeCifrado, decodificador, tamano);
    
	return 0;
}

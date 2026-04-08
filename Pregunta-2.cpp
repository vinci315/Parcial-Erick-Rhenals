/* Cifrar y Descifrar mensajes, segun el desplazamiento de letras
* vector char codificacionDecodificacion: contiene todas las letras del abecedario, minusculas 
* como mayusculas
* metodo cifrarMensaje que debe, segun el desplazamiento, cifrar el mensaje
* metodo descifrarMensaje que debe, segun el desplazamiento, descifrar el mensaje
* Todo debe realizarse por punteros
* Debe imprimir el mensaje cifrado y el mensaje descifrado (Que debe ser igual mensaje original)
* EL MENSAJE NO DEBE TENER ESPACIOS EN BLANCO, cuando se le solicite el mensaje
* Ejemplo: digita "HolaComoEstas" cuando se cifre el mensaje debe imprimir algo como esto
* "LCpoGCqCUwxow", y cuando descifre el mensaje de imprimir igual al mensaje original, es decir
* "HolaComoEstas"
* Valor 2 puntos, si realiza de forma correcta los dos metodos
* Valor 1, si solo funciona un solo metodo
* Valor 0, sino funciona ninguno de los dos
*/

#include<iostream>
#include<string.h>

using namespace std;

char codificacionDecodificacion[] = {
    ' ','A','E','I','O','U','a','e','i','o','u',
    'B','C','D','F','G','H','J','K','L','M','N','P','Q','R','S','T','V','W','X','Y','Z',
    'b','c','d','f','g','h','j','k','l','m','n','p','q','r','s','t','v','w','x','y','z'
};

int tamAlfabeto = sizeof(codificacionDecodificacion) / sizeof(char);

void cifrarMensaje(char* m, int desplazamiento, char* code) {
    char* ptrM = m; 
    while (*ptrM != '\0') {
        for (int i = 0; i < tamAlfabeto; i++) {
            if (*ptrM == *(code + i)) {
                
                int nuevaPos = (i + desplazamiento) % tamAlfabeto;
                *ptrM = *(code + nuevaPos);
                break; 
            }
        }
        ptrM++; 
    }
}


void descifrarMensaje(char* m, int desplazamiento, char* code) {
    char* ptrM = m;
    while (*ptrM != '\0') {
        for (int i = 0; i < tamAlfabeto; i++) {
            if (*ptrM == *(code + i)) {
               
                int nuevaPos = (i - desplazamiento) % tamAlfabeto;
                
                if (nuevaPos < 0) nuevaPos += tamAlfabeto;
                
                *ptrM = *(code + nuevaPos);
                break;
            }
        }
        ptrM++;
    }
}

int main() {
    char mensaje[100];
    int d;
    cout<<"Ingrese el desplazamiento: "<<endl;
    cin>>d;

    cout << "Digite mensaje a cifrar (ej: HolaComoEstas): ";
    cin >> mensaje;

    cifrarMensaje(mensaje, d, codificacionDecodificacion);
    cout << "Mensaje cifrado con desplazamiento "<< d << ":" << mensaje << endl;

    descifrarMensaje(mensaje, d, codificacionDecodificacion);
    cout << "Mensaje descifrado (Original): " << mensaje << endl;

    return 0;
}


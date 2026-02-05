#include <iostream>
#include <fstream>
#include <locale.h>
using namespace std;

void main() {
	setlocale(LC_ALL, ""); 
	fstream tarea; 
	char texto[] = "Esta es mi bella tarea :)";
	tarea.open("archivo.txt", ios::out); 
	tarea.write(texto, sizeof(texto) - 1);
	tarea.close(); 

}//main 
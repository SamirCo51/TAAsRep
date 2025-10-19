/*Solicite al usuario una temperatura en grados Celsius (permitir decimales).
Verifica si la temperatura es válida (debe estar entre -100 y 100). Si no lo es, muestra un mensaje de error.
Convierte la temperatura a grados Fahrenheit con la fórmula: F = C * 9 / 5 + 32;
Clasifica la temperatura en Celsius usando operador ternario anidado:
Menor a 0 °C: “Muy fría”
Entre 0 °C y 15 °C: “Fría”
Entre 15 °C y 30 °C: “Templada”
Mayor a 30 °C: “Caliente”
Además, solicita una temperatura umbral de comparación, y usa expresiones lógicas y relacionales para determinar:
¿Es mayor que el umbral?
¿Es múltiplo de 5? o “No es múltiplo de 5”. */

#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	float temp_c, temp_f, u_comp, umbral;
	
	cout<<"Ingrese una temperatura en GRADOS CELSIUS: "<<endl;
	cin>>temp_c;
	
	if (temp_c < -100 || temp_c > 100)
	{
		cout<<"ERROR : Ingrese una temperatura correcta (-100 - 100)"<<endl<<temp_c;
		return 0;
	}
	
	else cout<<"La temperatura ingresada es de: "<<temp_c<<" C (Celsius)"<<endl;
	
	temp_f = (temp_c*9/5)+ 32; 
    cout << "Su temperatura en grados Fahrenheit es de: " << temp_f << " F" << endl;
	
	cout<<"---------------------------------------------------------------"<<endl;
	cout<<"La temperatura ingresa es: "<<endl;
	(temp_c < 0 ) ? cout<<"Muy fria"<<endl : (temp_c >= 0 && temp_c < 15 ) ? cout<<"Fria"<<endl : (temp_c >=15 && temp_c <30) ? cout<<"Templada"<<endl : (temp_c >=30) ? cout<<"Caliente"<<endl : cout<<"Error";
	
	cout<<"---------------------------------------------------------------"<<endl;
	(fmod(temp_c, 5.0)== 0.0) ? cout<<"La temperatura es multiplo de 5"<<endl : cout<<"El numero ingresado no es multiplo de 5"<<endl;
	
	
	return 0;
}
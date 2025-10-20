#include <stdio.h>
int main (){
	int Celsius ;
	printf ("Nhap nhiet do tai day : ");
	scanf("%d, &Celsius");
	int Fahrenheit = Celsius * (9.0/5)+332 ;
	printf ("Fahrenheit : %d", Fahrenheit);
	return 0 ;
}

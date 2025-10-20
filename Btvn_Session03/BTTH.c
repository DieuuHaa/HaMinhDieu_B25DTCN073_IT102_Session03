#include <stdio.h>
#include <math.h>
int main (){
	int a, b;
	float S, S1, S2;
	printf ("Nhap vao so nguyen duong a : ");
	scanf ("%d", &a);
	printf ("Nhap vao so ngueyn duong b : ");
	scanf ("%d",&b );
	S1 = (sqrt(pow(a,2)+pow(b,2))) / (a+b);
	S2 =(sqrt(a)+sqrt(b)) / (a*b);
	S = S1 + S2 ;
	printf ("Tong S la %.2f", S);
	return 0 ;
}

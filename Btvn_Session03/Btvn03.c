#include <stdio.h>
#include <math.h>
int main (){
	float r;
	printf ("Nhap ban kinh tai day : ");
	scanf ("%f", &r);
	float perimeter = 2 * M_PI * r ;
	float area = M_PI * r * r ;
	printf ("Perimeter : %.2f\n",perimeter);
	printf ("Area : %.2f\n", area);
	return 0;
}

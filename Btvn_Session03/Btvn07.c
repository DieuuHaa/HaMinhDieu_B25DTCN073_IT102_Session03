#include <stdio.h>
int main (){
	float bottom_edge ;
	float height ;
	printf("Chieu dai canh day la : ");
	scanf("%f", &bottom_edge);
	printf("Chieu cao :");
	scanf("%f", &height);
	float area = 0.5 * height * bottom_edge ;
	printf("Dien tich tam giac : %.2f",area);
	return 0 ; 
}

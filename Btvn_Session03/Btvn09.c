#include<stdio.h>
#include<math.h>
int main(){
	int n;
	float A1,A2,A3;
	printf("Nhap vao so nguyen(n>1):");
	scanf("%d",&n);
 	A1 = (1.0)/((n-1)*n);
	A2 = (1.0)/((n+1)*n);
	A3 = (1.0)/((n+1)*(n+2));
	float 	A = A1 + A2 + A3;
	printf("Tong A :%.5f",A);
	return 0;
}

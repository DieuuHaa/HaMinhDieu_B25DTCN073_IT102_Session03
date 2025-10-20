#include<stdio.h>
#include<math.h>
int main(){
	int a , b ;
	float S1,S2,S;
	printf("Nhap vao so nguyen duong a :");
	scanf("%d",&a);
	printf("Nhap vao so nguyen duong b :");
	scanf("%d",&b);
	S1 = sqrt(a + sqrt(b + 1 ));
	S2 = sqrt(b + sqrt(pow(a,2) +pow(b,2)));
	S = S1 + S2;
	printf("Tong S : %.2f",S);
	return 0;
}

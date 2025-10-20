#include <stdio.h>
int main (){
	float math  , literature  , english ; 
	printf("Nhap diem mon toan :");
	scanf("%f",&math);
	printf("Nhap diem mon van:");
	scanf("%f",&literature);
	printf("Mhap diem mon tieng anh:");
	scanf("%f",&english);
	float sum_score = math + literature + english ;
	float  average_score = (math + literature + english) / 3.0 ;
	printf ("Tong diem : %.2f\n",sum_score);
	printf("Diem trung binh : %.2f\n",average_score);
	return 0;
	
}

#include<stdio.h>
int main(){
    int n;
    int a, b, c, d, reciprocal; 
    printf("Nhap vao so nguyen co 4 chu so :");
    scanf("%d", &n);
    a = n % 10;
    reciprocal = a; 
    n /= 10;        
    b = n % 10;
    reciprocal = reciprocal * 10 + b; 
    n /= 10;       
    c = n % 10;
    reciprocal = reciprocal * 10 + c; 
    n /= 10;        
    d = n;
    reciprocal = reciprocal * 10 + d; 
    printf("So nghich dao : %d\n", reciprocal);
    return 0;
}

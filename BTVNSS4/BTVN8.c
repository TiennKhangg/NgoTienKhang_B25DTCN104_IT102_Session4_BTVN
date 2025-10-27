#include<stdio.h>
int main(){
	int a,b,c;
	printf("nhap do dai canh a:\n");
	scanf ("%d",&a);
	printf("nhap do dai canh b:\n");
	scanf ("%d",&b);
	printf("nhap do dai canh c:\n");
	scanf ("%d",&c);
	if( a + b > c && a + c > b && b + c > a) {
		printf(" la ba canh tam giac");
	} else{
		printf(" khong phai ba canh tam giac");
	}
	return 0;
}

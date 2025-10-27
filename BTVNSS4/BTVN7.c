#include<stdio.h>
int main(){
	int year;
	printf(" Nam :");
	scanf(" %d",&year);
	if(year % 400 == 0| year % 4 == 0 && year % 100 !=0){
		printf("%d\n la nam nhuan",year);
	} else{
		printf("%d\n khong phai la nam nhuan",year);
	}
	
	return 0;
}

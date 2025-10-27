#include<stdio.h>
int main (){
	int number_1;
	int number_2;
	int number_3;
	printf("Moi ban nhap so 1:");
	scanf("%d",&number_1);
	printf("Moi ban nhap so 2:");
	scanf("%d",&number_2);
	printf("Moi ban nhap so 3:");
	scanf("%d",&number_3); 
	if(number_3 < number_2 && number_3 > number_1){
		printf(" So So thu 3 nam trong khoang giua so 1 va so 2");
	 
	} else{
	printf(" So thu 3 khong  nam trong khoang giua so 1 va so 2");
	}
	
	
	return 0; 
} 

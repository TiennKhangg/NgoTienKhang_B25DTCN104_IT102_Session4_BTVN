#include <stdio.h>
int main(){
	int n;
	printf("nhap vao so nguyen:");
	scanf("%d",&n);
	if ( n % 3 == 0 & n % 5 == 0) {
		printf (" so nguyen chia het cho 3 va 5");	
	}else if (n % 3 == 0){
		printf (" so nguyen chia het cho 3");
	}else if (n % 5 == 0){
		printf (" so nguyen chia het cho 5");
	}else if (n % 3 != 0 & n % 5 != 0) {
		printf (" so nguyen khong chia het cho 3 va 5");
	}	
	return 0;
}

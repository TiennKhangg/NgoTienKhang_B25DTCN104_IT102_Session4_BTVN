#include <stdio.h>
int main(){
	int n;
	int n_new;
	int n_last;
	int final;
	printf ("dien cuoi thang :\n");
	scanf ("%d", &n_new);
	printf ("dien dau thang:\n");
	scanf ("%d", &n_last);
	
	n = n_new - n_last;
	

	if(n < 50){
		final = n * 10000;
	}else if (n < 100){
		final = n * 15000;
	}else if (n < 150){
		final = n * 20000;
	}else if (n < 200){
		final = n * 25000;
	}else if (n >= 200){
		final = n * 30000;
	}
	printf (" tong so tien ban phai nop la: %d\n ",final);
	
	return 0;
}

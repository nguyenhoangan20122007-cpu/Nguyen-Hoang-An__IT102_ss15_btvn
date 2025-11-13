#include<stdio.h>
int sum_number(int n){
	int sum = 0;
	
	while(n > 0){
		sum += n % 10;
		n/= 10;
	}
	return sum;
}
int main(){
	int n;
	printf("Nhap so nguyen: ");
	scanf("%d",&n);
	
	int total = sum_number(n);
	printf("Tong cac chu so la: %d\n",total);
	
	return 0;
	
}

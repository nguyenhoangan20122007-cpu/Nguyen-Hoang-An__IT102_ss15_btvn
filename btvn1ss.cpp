#include<stdio.h>

int difference(int a,int b){
	int result = a - b;
if(result < 0){
	result = - result;
}
 return result;
}
int product(int a,int b){
	return a * b;
} 
int main(){
	int a,b;
	printf("Nhap 2 so nguyen: ");
	scanf("%d %d",&a, &b);
int diffResult = difference(a,b);
int prodResult = product(a,b);
printf("Absolute difference = %d\n",diffResult);
printf("Product = %d\n",prodResult);
return 0;	
}

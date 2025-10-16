#include<stdio.h>
int main(){
	int number=12345;
	int sum=0;
	int digit;
	//tach tung chu so va tinh tong 
	while (number>0){
		digit=number%10;//lay chu so cuoi cung
		sum+=digit;//Cong vao tong
		number=number/10;//Bo chu so cuoi cung 
	} 
	return 0; 
} 

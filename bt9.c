#include<stdio.h>
int main(){
	int number=12345;
	int result=0;
	int digit;
	while (number>0){
		digit=number%10;//Lay chu so cuoi cung 
		result=result*10+digit;//Ghep vao ket qua 
		number=number/10;//Bo chu so cuoi 
	} 
	return 0; 
} 

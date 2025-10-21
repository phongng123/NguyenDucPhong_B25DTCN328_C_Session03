#include<stdio.h>
int main(){
    int abcd;         
	printf("so nguyen co bon chu so: ");
	scanf("%d", &abcd);
	int a = abcd / 1000;
    int b = (abcd / 100) % 10;
    int c = (abcd / 10) % 10;
    int d = abcd % 10;
	printf("tong cac so:%d", a+b+c+d);
	return 0;
}

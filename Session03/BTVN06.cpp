#include<stdio.h>
int main(){
	float dodaiday, chieucao;
	printf("do dai day: ");
	scanf("%f", &dodaiday);
	printf("chieu cao: ");
	scanf("%f", &chieucao);
	printf("dien tich tam giac:%.2f\n", 0.5*dodaiday*chieucao);
	return 0;
}

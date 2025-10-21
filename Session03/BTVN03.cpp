#define _USE_MATH_DEFINES
#include<stdio.h>
#include<math.h>
int main(){
	double number,ChuVi,DienTich;
	printf("nhap ban kinh: ");
	scanf("%lf", &number);
	
	ChuVi = 2* M_PI * number;
	DienTich = M_PI * number * number;
	
	printf("Chu vi: %.2f\n", ChuVi);
	printf("Dien Tich: %.2f\n", DienTich);
	return 0;
}
	

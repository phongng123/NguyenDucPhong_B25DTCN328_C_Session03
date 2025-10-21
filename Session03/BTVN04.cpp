#include<stdio.h>
int main(){
	int Toan,Van,Anh;
	printf("nhap lan luot diem Toan, Van, Anh\n");
	printf("nhap diem toan: ");
	scanf("%d", &Toan);
	printf("nhap diem van: ");
	scanf("%d", &Van);
	printf("nhap diem anh: ");
	scanf("%d", &Anh);
	printf("Tong diem:%d\n", Toan+Van+Anh);
	printf("Diem trung binh:%d\n", (Toan+Van+Anh)/3);
	return 0;
}

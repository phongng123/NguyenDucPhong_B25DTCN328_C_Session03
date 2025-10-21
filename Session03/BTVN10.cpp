#include<stdio.h>
#include<math.h>
double calculate_S(double a, double b) {
    double inner_sqrt_1 = sqrt(b + 1.0);
    double term1 = sqrt(a + inner_sqrt_1);
    double inner_sqrt_2 = sqrt(pow(a, 2.0) + pow(b, 2.0));
    double term2 = sqrt(b + inner_sqrt_2);
    double S = term1 + term2;
    return S;
}
int main(){
    double a, b;
    double S_value;
    do {
        printf("Nhap a = ");
        if (scanf("%lf", &a) != 1) { 
            printf("Gia tri nhap vao khong hop le. Vui long nhap mot so.\n");
            while (getchar() != '\n'); 
            a = 0; 
        } else if (a <= 0) {
            printf("a phai la so duong. Vui long nhap lai.\n");
        }
    } while (a <= 0);
    do { 
        printf("Nhap b = ");
        if (scanf("%lf", &b) != 1) { 
            printf("Gia tri nhap vao khong hop le. Vui long nhap mot so.\n");
            while (getchar() != '\n'); 
            b = 0; 
        } else if (b <= 0) {
            printf("b phai la so duong. Vui long nhap lai.\n");
        }
    } while (b <= 0); 
    S_value = calculate_S(a, b);
    printf("Output: S = %.2f\n", S_value);

    return 0;
}

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void input_vector(double vec[3], int num) {
    printf("--- 3차원 벡터 %d 입력 ---\n", num);
    printf("x 성분: ");
    scanf("%lf", &vec[0]);
    printf("y 성분: ");
    scanf("%lf", &vec[1]);
    printf("z 성분: ");
    scanf("%lf", &vec[2]);
}

double dot_product(double a[3], double b[3]) {
    return (a[0] * b[0] + a[1] * b[1] + a[2] * b[2]);
}

void cross_product(double a[3], double b[3], double result[3]) {
    result[0] = a[1] * b[2] - a[2] * b[1];
    result[1] = a[2] * b[0] - a[0] * b[2];
    result[2] = a[0] * b[1] - a[1] * b[0];
}

void print_vector(double vec[3]) {
    printf("(%.2lf, %.2lf, %.2lf)\n", vec[0], vec[1], vec[2]);
}

int main() {
    double v1[3], v2[3];
    double cross_result[3];
    double dot_result;

    printf("===== 3차원 벡터 연산 프로그램 =====\n");

    input_vector(v1, 1);
    input_vector(v2, 2);

    dot_result = dot_product(v1, v2);

    cross_product(v1, v2, cross_result);

    printf("\n--- 입력된 벡터 ---\n");
    printf("Vector 1: ");
    print_vector(v1);
    printf("Vector 2: ");
    print_vector(v2);

    printf("\n--- 계산 결과 ---\n");
    printf("내적 (Dot Product): %.2lf\n", dot_result);
    printf("외적 (Cross Product): ");
    print_vector(cross_result);

    printf("===================================\n");

    return 0;
}
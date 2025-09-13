#include <stdio.h>

int main() {
    char name[100];
    float heightCm, heightM, weight, bmi;

    // รับข้อมูลจากผู้ใช้
    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter height (in centimeters): ");
    scanf("%f", &heightCm);

    printf("Enter weight (in kilograms): ");
    scanf("%f", &weight);

    // แปลงส่วนสูงจากเซนติเมตรเป็นเมตร
    heightM = heightCm / 100.0;

    // คำนวณค่า BMI
    bmi = weight / (heightM * heightM);

    // แสดงผลลัพธ์
    printf("\n----- BMI Result -----\n");
    printf("Name      : %s\n", name);
    printf("Height    : %.2f cm\n", heightCm);
    printf("Weight    : %.2f kg\n", weight);
    printf("BMI       : %.2f\n", bmi);

    return 0;
}

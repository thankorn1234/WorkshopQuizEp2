#include <stdio.h>
#include <math.h>

int main() {
    float width, length, height;
    float wallArea, paintCoverage = 2.75;
    float gallonsNeeded;

    // รับค่าขนาดห้อง
    printf("Enter room width (in meters): ");
    scanf("%f", &width);

    printf("Enter room length (in meters): ");
    scanf("%f", &length);

    printf("Enter room height (in meters): ");
    scanf("%f", &height);

    // พื้นที่ผนังทั้งหมด = 2*(กว้าง*สูง) + 2*(ยาว*สูง)
    wallArea = 2 * (width * height) + 2 * (length * height);

    // คำนวณจำนวนแกลลอนที่ต้องใช้ (ปัดขึ้นเพราะซื้อเป็นแกลลอนเต็ม)
    gallonsNeeded = ceil(wallArea / paintCoverage);

    // แสดงผล
    printf("\n------ Paint Calculation ------\n");
    printf("Total wall area: %.2f square meters\n", wallArea);
    printf("Gallons of paint needed: %.0f gallon(s)\n", gallonsNeeded);

    return 0;
}

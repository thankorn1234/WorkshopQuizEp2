#include <stdio.h>

int main() {
    char empID[20];
    char empName[100];
    float salary, tax, socialSecurity, netSalary;

    // รับข้อมูล
    printf("Enter Employee ID: ");
    scanf("%s", empID);
    
    printf("Enter Employee Name: ");
    scanf("%s", empName);
    
    printf("Enter Monthly Salary (THB): ");
    scanf("%f", &salary);

    // คำนวณภาษีและประกันสังคม
    tax = salary * 0.07;
    socialSecurity = salary * 0.03;
    netSalary = salary - tax - socialSecurity;

    // แสดงผล
    printf("\n------ Employee Salary Summary ------\n");
    printf("Employee ID       : %s\n", empID);
    printf("Employee Name     : %s\n", empName);
    printf("Gross Salary      : %.2f THB\n", salary);
    printf("Tax (7%%)          : %.2f THB\n", tax);
    printf("Social Security (3%%): %.2f THB\n", socialSecurity);
    printf("Net Salary        : %.2f THB\n", netSalary);

    return 0;
}
#include <stdio.h>

int main()
{
    float basic, hra, da, gross_salary, tax, pf, net;

    printf("Enter basic salary: ");
    scanf("%f", &basic);

    hra = 0.2 * basic;
    da = 0.5 * basic;
    pf = 0.12 * basic;
    tax = 0;

    gross_salary = basic + hra + da;
    net = gross_salary - pf - tax;

    printf("\n-------------------- SALARY SLIP --------------------\n");

    printf("Basic Salary = %.2f\n", basic);

    printf("HRA = %.2f\n", hra);

    printf("DA = %.2f\n", da);

    printf("PF = %.2f\n", pf);

    printf("Gross Salary = %.2f\n", gross_salary);

    printf("Tax = %.2f\n", tax);

    printf("Net Salary = %.2f\n", net);

    printf("\n-----------------------------------------------------\n");

    return 0;
}

#include <stdio.h>

int main()
{
    char company[100], address[150];
    char name[50], employee_id[20];
    char designation[50], department[50];
    char month[30], bank[50];

    float basic, hra, da, ta, bonus, other;
    float pf, professional_tax, tds, other_deductions;
    float gross_salary, total_deductions, net_salary;

    int working_days, present_days, paid_days;

    printf("\n====================================================\n");
    printf("                  COMPANY DETAILS                   \n");
    printf("====================================================\n");

    printf("Enter company name: ");
    scanf(" %99[^\n]", company);

    printf("Enter company address: ");
    scanf(" %149[^\n]", address);

    printf("\n====================================================\n");
    printf("                 EMPLOYEE DETAILS                   \n");
    printf("====================================================\n");

    printf("Employee Name: ");
    scanf(" %49[^\n]", name);

    printf("Employee ID: ");
    scanf(" %19s", employee_id);

    printf("Designation: ");
    scanf(" %49[^\n]", designation);

    printf("Department: ");
    scanf(" %49[^\n]", department);

    printf("Salary Month: ");
    scanf(" %29[^\n]", month);

    printf("Bank Name: ");
    scanf(" %49[^\n]", bank);

    printf("\n====================================================\n");
    printf("                   ATTENDANCE                       \n");
    printf("====================================================\n");

    printf("Total Working Days: ");
    scanf("%d", &working_days);

    printf("Present Days: ");
    scanf("%d", &present_days);

    printf("Paid Days: ");
    scanf("%d", &paid_days);

    printf("\n====================================================\n");
    printf("                    EARNINGS                        \n");
    printf("====================================================\n");

    printf("Basic Salary: ");
    scanf("%f", &basic);

    printf("House Rent Allowance (HRA): ");
    scanf("%f", &hra);

    printf("Dearness Allowance (DA): ");
    scanf("%f", &da);

    printf("Travel Allowance: ");
    scanf("%f", &ta);

    printf("Bonus: ");
    scanf("%f", &bonus);

    printf("Other Allowances: ");
    scanf("%f", &other);

    gross_salary = basic + hra + da + ta + bonus + other;

    printf("\n====================================================\n");
    printf("                   DEDUCTIONS                       \n");
    printf("====================================================\n");

    printf("Provident Fund (PF): ");
    scanf("%f", &pf);

    printf("Professional Tax: ");
    scanf("%f", &professional_tax);

    printf("Income Tax (TDS): ");
    scanf("%f", &tds);

    printf("Other Deductions: ");
    scanf("%f", &other_deductions);

    total_deductions = pf + professional_tax + tds + other_deductions;

    net_salary = gross_salary - total_deductions;

    printf("\n\n");
    printf("====================================================\n");
    printf("                  %s\n", company);
    printf("             MONTHLY SALARY SLIP                    \n");
    printf("====================================================\n");

    printf("Address       : %s\n", address);
    printf("Salary Month  : %s\n", month);

    printf("----------------------------------------------------\n");
    printf("                 EMPLOYEE INFORMATION               \n");
    printf("----------------------------------------------------\n");

    printf("Employee Name : %s\n", name);
    printf("Employee ID   : %s\n", employee_id);
    printf("Designation   : %s\n", designation);
    printf("Department    : %s\n", department);
    printf("Bank Name     : %s\n", bank);

    printf("----------------------------------------------------\n");
    printf("                   ATTENDANCE                       \n");
    printf("----------------------------------------------------\n");

    printf("Working Days  : %d\n", working_days);
    printf("Present Days  : %d\n", present_days);
    printf("Paid Days     : %d\n", paid_days);

    printf("----------------------------------------------------\n");
    printf("                    EARNINGS                        \n");
    printf("----------------------------------------------------\n");

    printf("Basic Salary          : Rs. %10.2f\n", basic);
    printf("HRA                   : Rs. %10.2f\n", hra);
    printf("DA                    : Rs. %10.2f\n", da);
    printf("Travel Allowance      : Rs. %10.2f\n", ta);
    printf("Bonus                 : Rs. %10.2f\n", bonus);
    printf("Other Allowances      : Rs. %10.2f\n", other);

    printf("----------------------------------------------------\n");
    printf("Gross Salary          : Rs. %10.2f\n", gross_salary);

    printf("----------------------------------------------------\n");
    printf("                   DEDUCTIONS                       \n");
    printf("----------------------------------------------------\n");

    printf("Provident Fund        : Rs. %10.2f\n", pf);
    printf("Professional Tax      : Rs. %10.2f\n", professional_tax);
    printf("Income Tax (TDS)      : Rs. %10.2f\n", tds);
    printf("Other Deductions      : Rs. %10.2f\n", other_deductions);

    printf("----------------------------------------------------\n");
    printf("Total Deductions      : Rs. %10.2f\n", total_deductions);

    printf("====================================================\n");
    printf("NET SALARY            : Rs. %10.2f\n", net_salary);
    printf("====================================================\n");

    printf("\nEmployee Signature: ________________\n");
    printf("Authorized Signature: ______________\n");

    printf("\n             *** END OF PAYSLIP ***\n");

    return 0;
}

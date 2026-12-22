#include <stdio.h>

/*

    ename , basicSalary , pf , da , ta , bonus , salary
    sakira , 25000,  12% , 10% , 10% , 5% , ?

*/

struct employee
{
    char ename[30];
    int basicSalary;
    int pf;
    int ta;
    int da;
    int bonus;
    int salary;
};

struct employee e;
struct employee *p = &e;

void input()
{

    printf("\nEnter name : ");
    scanf("%s", &e.ename);

    printf("\nEnter Basic Salary : ");
    scanf("%d", &e.basicSalary);
}

void calSalary()
{
    p->pf = p->basicSalary * 0.12;
    p->da = p->basicSalary * 0.10;
    p->ta = p->basicSalary * 0.10;
    p->bonus = p->basicSalary * 0.05;
    p->salary = p->basicSalary + p->da + p->ta + p->bonus - p->pf;
}

void printData()
{
    printf("\nEname : %s", e.ename);
    printf("\nBasicSalary : %d", e.basicSalary);
    printf("\nPF : %d", e.pf);
    printf("\nDA : %d", e.da);
    printf("\nTA : %d", e.ta);
    printf("\nBonus : %d", e.bonus);
    printf("\nSalary : %d", e.salary);
}

int main()
{
    input();
    calSalary();
    printData();
    return 0;
}
#include<stdio.h>
int main()
{
    float basic_salary,exp,final_salary;
    scanf("%f",&basic_salary);
    scanf("%f",&exp);
    float bonus;
    if(exp > 10){
        bonus=basic_salary*0.20;
    }
    else if(exp>=5 && exp<=10){
        bonus=basic_salary*0.10;
    }
    else{
        bonus=basic_salary*0.05;
    }
    final_salary=basic_salary+bonus;
    printf("-----Employee Salary Details-----\n");
    printf("Basic salary: %.2f\n",basic_salary);
    printf("Bonus Amount:%.2f\n",bonus);
    printf("Final salary:%.2f\n",final_salary);
}
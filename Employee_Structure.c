#include<stdio.h>

struct date_join
{
    int day;
    int month;
    int year;
};
struct personal
{
    char name[50];
    struct date_join date;
    float salary;
};

int main()
{
    int i;
    struct personal person[5];
    for(i=0;i<5;i++)
    {
        printf("Details for person %d\n",i+1);
        printf("Enter Name :");
        fgets(person[i].name,50,stdin);

        printf("Enter the salary : ");
        scanf("%f",&person[i].salary);

        printf("Enter the date of joininng dd/mm/yyyy : ");
        scanf("%d%d%d",&person[i].date.day,&person[i].date.month,&person[i].date.year);

        getchar();
      
    }
    for(i=0;i<5;i++)
    {
        printf("\nDetails for person %d\n",i+1);
        printf("Name : %s",person[i].name);
        printf("Salary : %f\n",person[i].salary);
        printf("Date of joining : %d/%d/%d\n",person[i].date.day,person[i].date.month,person[i].date.year);
        printf("\n");
    }
    return 0;
    
}
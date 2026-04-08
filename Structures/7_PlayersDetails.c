#include<stdio.h>
#include<string.h>
int main(){
    typedef struct cricketer{
    char name[20];
    int age;
    int Matches;
    float averageRuns;
}cricketer;
    int n;
    printf("Enter the no. of cricketer : ");
    scanf("%d",&n);
    cricketer arr[n];
    
    for (int i = 0; i < n; i++)
    {
        printf("Enter the details of %d cricketer : \n",i+1);
        scanf("%s",arr[i].name);
        scanf("%d",&arr[i].age);
        scanf("%d",&arr[i].Matches);
        scanf("%f",&arr[i].averageRuns);
    }

    for (int i = 0; i < n; i++)
    {
        printf("The  details %d cricketer is : \n",i+1);
        printf("Name : %s\n",arr[i].name);
        printf("Age : %d\n",arr[i].age);
        printf("Matches : %d\n",arr[i].Matches);
        printf("Average runs : %f\n\n",arr[i].averageRuns);
    }
    
    return 0;
}
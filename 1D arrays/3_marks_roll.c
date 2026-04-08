#include <stdio.h>
int main()
{
    int marks[10] = {95,90,31,25,100,50,65,89,97,30};
    for (int i = 0; i < 10; i++)
    {
        if (marks[i]>35)
        {
            printf("the marks of %d student is : %d\n",i+1,marks[i]);
        }
        else {
            printf("the roll no. of %d student is : %d\n",i+1,i);
        }   
    }
    return 0;
}
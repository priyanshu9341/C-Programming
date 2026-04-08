// #include<stdio.h>
// #include<limits.h>
// int maximum(int arr[])
// {
//     int max = INT_MIN;
//     for (int i = 0; i < 8; i++)
//     {
//         if (max < arr[i])
//         {
//             max = arr[i];
//         }
//     }
//     return max;
// }
// int main()
// {
//     int arr[8] = {1,2,3,4,5,6,7,8};
//     int totalpair = 0;
//     int smax = arr[0];
//     int max = maximum(arr);
//     for (int i = 0; i < 8; i++)
//     {
//         if (smax < arr[i] && arr[i] != max)
//         {
//             smax = arr[i];
//         }
//     }
//     printf("the secondary maximum is %d",smax);
//     return 0;
// }






#include<stdio.h>
#include<limits.h>
int smaximum(int arr[])
{
    int max = INT_MIN;
    int smax = INT_MIN;
    for (int i = 0; i < 8; i++)
    {
        if (max < arr[i])
        {
            smax = max;
            max = arr[i];
        }
        else if(smax < arr[i] && max != arr[i]){
            smax = arr[i];
        }
    }
    return smax;
}
int main()
{
    int arr[8] = {8,7,6,5,4,3,2,1};
    int totalpair = 0;
    int smax = smaximum(arr);
    printf("the secondary maximum is %d",smax);
    return 0;
}
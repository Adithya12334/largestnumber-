#include<stdio.h>
#include<time.h>

int main()
{
    int n , i , a[50];
    printf("enter the size of the array : ");
    scanf("%d",&n);
    printf("enter the elements in the array : ");
    for(i=0;i<n;i++){
    scanf("%d",&a[i]);  
    }
//     printf("the entered elements are : ");
//     for(i=0;i<n;i++){
//         printf("%d",a[i]);
//     }
//   
    int max_ele=a[0];
    
    clock_t  start , end;
    double cpu_time ;
    
    start = clock();
    
    for(i=0;i<n;i++){
        
        if(a[i]>max_ele)
        {
            max_ele = a[i];
            
        }
    }
    printf("largest element=%d \n",max_ele);
    end = clock();
    cpu_time=((double) (end-start))/CLOCKS_PER_SEC;
    printf("the time taken is:%f.seconds \n", cpu_time);
  }

#include<stdio.h>
int main(){

    int a[6] =  {7, 4, 10, 8, 3, 1};
    int i , j ,min,temp;

    for(i=0;i<5;i++){
        min=i;
        for(j=i+1;j<6;j++){
            if(a[j]<a[min]){
                min=j;
            }
        }
        if(min!=i){
            temp=a[i];
            a[i]=a[min];
            a[min]=temp;
        }
    }

    printf("sorted array : ");
    for(int i =0 ; i<6;i++){
        printf("%d ",a[i]);
    }

    return 0;
}
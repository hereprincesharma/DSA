#include<stdio.h>
int main (){

    int N,K;
    int freq[50];
    int keysize[50];
    int pos[2500];

    // printf("enter the size of N :");
    scanf("%d",&N);

    
    // printf("enter the size of frequencies :");
    for(int i=0;i<N;i++)
        scanf("%d",&freq[i]);

    // printf("enter the size of k :");
    scanf("%d",&K);
    // printf("enter the size of keystroke :");
    for(int i=0;i<K;i++)
        scanf("%d",&keysize[i]);

    int sum =0;
    for(int i=0;i<K;i++){
        sum=sum+keysize[i];
    }

    if(sum<N){
        printf("-1");
        return 0;
    }

    int count = 0;
    for(int i=0;i<K;i++){
        for(int p=1;p<=keysize[i];p++){
            pos[count]=p;
            count++;
        }
    }

 

    
    for (int i = 0; i < count - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < count; j++)
        {
            if (pos[j] < pos[min])
                min = j;
        }
        int temp = pos[i];
        pos[i] = pos[min];
        pos[min] = temp;
    }

    
    for (int i = 0; i < N - 1; i++)
    {
        int max = i;
        for (int j = i + 1; j < N; j++)
        {
            if (freq[j] > freq[max])   
                max = j;
        }
        int temp = freq[i];
        freq[i] = freq[max];
        freq[max] = temp;
    }

    
    int total = 0;
    for (int i = 0; i < N; i++)
        total = total + freq[i] * pos[i];

    printf("%d", total);
    return 0;

}
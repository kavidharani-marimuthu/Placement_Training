#include <stdio.h>
int main(){
    int n,i;
    scanf("%d",&n);
    int m=n-1;
    int heights[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&heights[i]);
    }
    int original[i];
    original[i]=heights[i];
    for(int i=0;i<n-1;i++)
    {
        int swap=0;
        for(int j=0;j<m;j++)
        {
            if(heights[j]>heights[j+1])
            {
                int temp=heights[j];
                heights[j]=heights[j+1];
                heights[j+1]=temp;
                swap++;
            }
        }
        m--;
        if(swap==0){
            break;
        }
        printf("%d ",heights[i]);
    }
    for(int i=0;i<n;i++)
    {
        int expected[i];
        expected[i]=heights[i];
    }
    int count=0;
    int expected[i];
    for(int i=0;i<n-1;i++)
    {
        if(expected[i]!=original[i])
        {
            count+=1;
        }
    }
    printf("%d",count);
}
#include<stdio.h>
int main(){
    int marks[10],i;
    printf("enter your marks:");
    for(i=0;i<10;i++){
        scanf("%d",&marks[i]);
    }
     int max=marks[0];
    for(i=0;i<10;i++){
        if(marks[i]>max){
            max=marks[i];
        }
    }
    printf("%d",max);
    return 0;
}
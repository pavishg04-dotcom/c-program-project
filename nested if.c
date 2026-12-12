#include<stdio.h>
void main()
{
    int a=100,b=20,c=30;
    if(a>b){
        if(a>c){
            printf("A");
        }else{
            printf("C");
        }
    }else if(b>c){
        printf("B");
    }else{
        printf("C");
    }
}
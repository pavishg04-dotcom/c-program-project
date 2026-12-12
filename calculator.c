#include<stdio.h>
void main()
{
    float n1,n2,res=0;
    printf("enter n1:");
    scanf("%f",&n1);
    printf("enter n2:");
    scanf("%f",&n2);
    printf("press 1 for addition and 2 for subraction:");
    int choice;
    scanf("%d",&choice);
    if(choice==1){
        res=n1+n2;
        printf("%f",res);
        
    }else if(choice==2){
        res=n1-n2;
        printf("%f",res);
        
    }else{
        printf("invalid");
    }
}
#include<stdio.h>
void main()
{
    int default_pass=1234,user_pass=0,count=3;
    while(1){
        printf("enter pass:");
        scanf("%d",&user_pass);
        if(user_pass==default_pass){
            printf("unlocked");
            return;
        }else{
            count--;
            if(count==0){
            printf("account locked");
            return;
        }
    }   
     printf("wrong password %d attempts left try again",count);
    
}
}
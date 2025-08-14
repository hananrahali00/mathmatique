
#include <stdio.h>
int i,N,ahmed;
void drb(int N){
    for(i=1;i<=10;i++){
        printf("%d x %d = %d \n",N,i,N*i);
    }
    
}
void tarh(int N){
    if(N>1){
        for(i=1;i<=10;i++){
            printf("%d - %d = %d \n",N,i,N-i);
        }
    }
    else{
            printf("invalid choice");
        
    }
}
void ljam3(int N){
    for(i=1;i<=10;i++){
        printf("%d + %d = %d \n",N,i,N+i);
    }
}

int main()
{
    int c,N,choice;
    ahmed:
    printf("enter un momber?\n");
    scanf("%d",&N);
    printf("khtar:\n1:darb..\n2:tarh..\n3:ljam3\n");
    scanf("%d",&c);
    
    
    
        
        if (c==1){
            drb(N);
        }
        else if(c==2){
            tarh(N);
        }
        else if(c==3){
            
            ljam3(N);
        }
        else{
            printf("invalid choice ");
        }
    printf("brit tkml:\n1: wah..\n2: la la \n");
    scanf("%d",&choice);
    
    if(c==1)
    goto ahmed;
    
    
    printf("chokran lik 3la istikhdam app dyalna thala frask");

    return 0;
}

#include <stdio.h>


int sum(int x){
    if(x==0){
        return 0;
    }else{
        return (x%10)+sum(x/10);
    }
}


int main(){


    printf("%d",sum(223));

    return 0;
}
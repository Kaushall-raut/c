
#include <stdio.h>

int sum(int val){

    if(val==1){
        return 1;
    }else{

        return val+sum(val-1);
    }
}


int main(){
    printf("Enter a number");
    int n;
    scanf("%d",&n);

    int res=sum(n);
    printf("%d" ,res);
}
#include <stdio.h>
#define size 5


int f=-1;
int r=-1;
int queue[size];


int en(int x){

        if (r==size-1){
            printf("full");
        }

        if(f ==-1 && r==-1){
            f=0;
            r=0;
            queue[r]=x;
        }else{
            r++;
            queue[r]=x;
        }
return 0;

}

void de(){
    printf("deleted : %d \n",queue[f]);
    if(f==-1 && r==-1 ){
        printf("its empty");
    }
    else if(f==r){
        f=r=-1;
    }else{
        // printf("deleted : %d \n",queue[f]);
        f++;
    }


}

void display(){
    if(f==-1 && r==-1){
        printf("its empty"); 
    }else{
        int i=f;
        while (i <= r){
            printf("elements: %d",queue[i]);
           i++;
        }
    }
}




int main(){

    en(1);
    en(2);
    en(3);
    de();
    de();
    de();
    display();
    return 0;
}
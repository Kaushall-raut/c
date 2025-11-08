// #include <stdio.h>

// #define size 5


// int queue[size];

// int front=-1;
// int back=-1;


// void insert(int val){
//     if((back + 1) % size == front){
//         printf("full");
//         return;
//     }
//     if(front==-1){
//         front=0;
//         back=0; 
//     }else{

//         back=(back+1) % size;
//     }
//     queue[back]=val;
//     printf("Value inserted %d \n",val);
// }

// void delete(){
//     if(front==-1){
//         printf("cQueue is already empty");
//         return;
//     }

//     printf("Deleted element is %d : ",queue[front]);
//     if(front==back){
//         front=-1;
//         back=-1;

//     }else{
//         front=(front+1) % size;
//     }

// }

// void display(){
//     if(front==-1){
//         printf("empty");
//         return;
//     }
// int i = front ;
// while(1){
//     printf("%d ",queue[i]);
//     if(i==back){
//         break;
//     }
//     i=(i+1)%size;

// }

// }





// int main(){

//     insert(1);
//     insert(2);
//     insert(3);
//     insert(4);
//     insert(5);

//     delete();
//     display();

//     return 0;
// }





#include <stdio.h>
#define size 5

int queue[size];
int f=-1;
int r=-1;


void insert(int val){

    if((r+1)%size == f ){
        printf("Full ");
        return ;
    }

    if(f==-1){
        f=0;
        r=0;
    }else{
        r=(r+1)%size;
    }

    queue[r]=val;

}


void delete(){

    if(f==-1){
        printf("empty");
        return ;
    }

    printf("element deleted : %d \n",queue[f]);
    if(f==r){
        f=-1;
        r=-1;
    }else{
        f=(f+1)%size;
    }
}

void display(){


    if(f==-1){
        printf("Empty");
        return ;
    }

    int i=f;

    while(1)
    {
      printf("%d \n",queue[i]);
        if(i==r){
            break;
        }
        i=(i+1)%size;
    }

}


int main(){
    insert(1);
    insert(2);
    insert(3);
    delete();
    display();

    return 0;
}























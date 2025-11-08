#include <stdio.h>



// int max(int arr[],int n){
// if(n==1){
//     return arr[0];
// }

// int fmax=max(arr,n-1);

// if(arr[n-1]>fmax){
//     return arr[n-1];
// }else{
//     return fmax;
// }
// }

// int main(){
//     int n=5;
//     int arr[5]={1,2,5,6,5};

//     printf("%d",max(arr,n));


//     return 1;

// }


int max(int arr[],int n){

    if(n==1){
        return arr[0];
    }
int fmax=max(arr,n-1);

if(arr[n-1]>fmax){
    return arr[n-1];

}else{
    return fmax;
}

}


int main(){

    int n=5;
    int arr[5]={1,2,3,4,5};

    printf("%d",max(arr,n));

    return 0;
}
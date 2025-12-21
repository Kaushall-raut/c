#include <stdio.h>
#include <ctype.h>
#define Max 50

char stack[Max];

int top = -1;


void push(char ch){
    if(top==Max-1){
        // full
    }else{
        stack[++top]=ch;
    }
}


char pop(){
    if(top==-1){
        // empty
    }else{
      return  stack[top--];
    }
}


int precedence(char ch){

    if(ch =='+' || ch =='-'){
        return 1;
    }
    else if(ch =='*' || ch =='/'){
        return 2;
    }else if(ch =='^'){
        return 3;
    }else{
        return 0;
    }

}


int main(){

   int i =0, j=0;
   char ch;
   char infix[20], postfix[20];
   
   printf("enter expression");
   scanf("%s",infix);
   
   while (infix[i]!='\0'){
    ch=infix[i];
    if(isalnum(ch)){
        postfix[j++]=ch;
    }else if(ch=='('){
        push(ch);
    }
    else if(ch==')'){
        while (top!=-1 && stack[ch]!='('){
           postfix[j++]= pop();
        }
        pop();
    }
    else{
        while(top!=-1 && precedence(stack[top])>=precedence(ch)){
            postfix[j++]=pop();
        }
        push(ch);
    }
    i++;
   }
   while(top!=-1){
    postfix[j++]=pop();
   }
   postfix[j]='\0';
   printf("postfix %s",postfix);
   return 0;

}
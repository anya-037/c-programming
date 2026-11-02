
//Works on the principle of last in first out.
//1. push = add, insert
//2. pop = remove, delete
//3. isSize = no. of elements 
//4. isEmpty = Empty
//5. peek = top element of stack
// Operand = a,4,9,d
// Operator = +,-,*,/,%
/*
#include <stdio.h>
int size=5;
int top=-1;
int arr[5];
void push(int x)
{
    if(top == size - 1)
    {
        printf("Stack Overflow\n");
        return;
    }
    top++;
    arr[top] = x;
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    for(int i=top;i>=0;i--){
        printf("%d ",arr[i]);
    }
    return 0;
}
*/


#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int top=-1;
int size;
int arr[100];

void push(int x){
    if(top==size-1){
        printf("Stack Overflow\n");
        return;
    }
    top++;
    arr[top] = x;
}

int pop(){
    if(top==-1){
        printf("Stack Underflow\n");
        return -1;
    }
    int val=arr[top];
    top--;
    return val;
}

int isSize(){
    return top+1;
}
int peek(){
    if(top==-1){
        printf("Stack Empty\n");
        return -1;
    }
    return arr[top];
}

bool isEmpty(){
    if(top==-1){
        return true;
    }
    return false;
}

int main(){
    size=5;
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60);

    for(int i = top; i >= 0; i--){
        printf("%d\n", arr[i]);
    }
    printf("The pop element is %d\n", pop());
    printf("The size of stack is %d\n", isSize());
    return 0;
}

/*
Stack application:-
1.Prefix
2.Postfix
3.Infix
4.Evaluate postfix
5.Infix to postfix
6.Infix to prefix
7.Tower of hanoi
8.Prefix sum
9.Postfix sum
*/

//(4-9**4**10**9*(3+7)/4)
//4-9**4**10**9*(3+7)/4()
//4-9**4**10**9*3+7/4()()
//4-94**10**9*3+7/4()()**
//4-9410**9*3+7/4()()******
//4-94109*3+7/4()()******
//4-94109*3+74()()******/
//4-941093+74()()******/*
//4-94109374()()******/*+
//494109374()()******/*+-
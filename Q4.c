#include <stdio.h>
#define MAX 5

int top = -1;
int stack[MAX];

void push(){
    int val;
    if(top == MAX-1){
        printf("\nStack Overflow!!!\n");
    }
    else{
        printf("Enter value to push: ");
        scanf("%d",&val);
        top++;
        stack[top] = val;
        printf("Value pushed in stack\n");
    }
}

void pop(){
    if(top == -1){
        printf("\nStack Underflow!!!\n");
    }
    else{
        printf("Popped value = %d\n",stack[top]);
        top--;
    }
}

void peek(){
    if(top == -1){
        printf("\nStack is empty!\n");
    }
    else{
        printf("Top value = %d\n",stack[top]);
    }
}

void display(){
    if(top == -1){
        printf("\nStack is empty!\n");
    }
    else{
        int i;
        printf("\nStack elements are:\n");
        for(i=top; i>=0; i--){
            printf("%d\n",stack[i]);
        }
    }
}

int main(){
    int ch;
    while(1){
        printf("\n\n==== STACK MENU ====\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. DISPLAY\n");
        printf("0. EXIT\n");
        printf("Enter choice: ");
        scanf("%d",&ch);
        
        switch(ch){
            case 1: push(); break;
            case 2: pop(); break;
            case 3: peek(); break;
            case 4: display(); break;
            case 0: printf("Exiting...\n"); return 0;
            default: printf("Invalid Option\n");
        }
    }
    return 0;
}

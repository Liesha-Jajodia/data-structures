#include<stdio.h>
# define SIZE 10
void push(int);
void display();
int stack[SIZE],top=-1;
void main()
{
    int value,choice;
    while(1){
        printf("choose a number fro instructions to perform");
        printf("\n 1.push\n 2.pop\n 3.display\n 4.exit\n");
        printf("enter the choice");
        scanf("%d",&choice);
        switch(choice)
        {
        case 1 : printf("entr the value to be inserted:");
            scanf("%d",&value);
            push(value);
            break;
        case 2 : pop();
        break;
        case 3 : display();
        break;
        case 4 :exit(0);
        default : printf("\n wrong selection");
        }

        }
    }
void push(int value){
if(top == SIZE-1)
    {
        printf("stack is full");
    }
else{
top++;
stack[top]= value;
printf("insertion successful");
}
void pop(){
if(top==-1)
    {

        printf("stack empty");
    }

else{
    printf("pop:%d",stack[top]);
    top--;
}
}

void display()
{

if(top==-1){
        printf("stack empty");
}
else{
    int i;
    printf("stack elements are\n");
    for(i=top;i>=0;i--)
        {
        printf("%d\n",stack[i]);

}
}
}



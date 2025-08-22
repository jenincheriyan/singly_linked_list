#include <stdio.h>
#include <stdlib.h>

struct Node{

    int data;
    struct Node* next;
};

struct Node* head= NULL;


void insert_beginning(int value){

struct Node* newnode= (struct Node*)malloc(sizeof(struct Node));
newnode->data= value;
newnode->next= head;
head= newnode;
}

void insert_end(int value){

    struct Node* newnode= (struct Node*)malloc(sizeof(struct Node));
    newnode->data= value;
    newnode->next= NULL;

    if (head== NULL){
        head= newnode;
        return;
    }
    struct Node*temp= head;
    while (temp->next!=NULL)
    {
        temp= temp->next;
    }
    temp->next= newnode;
    
    
}
void insert_specific_point(int value, int position){
    int i=0;
    struct Node* newnode= (struct Node*)malloc(sizeof(struct Node));
    newnode->data= value;
    struct Node* temp= head;
    if (position=0){
        insert_beginning(value);
    }
    if (head==NULL){
        newnode->next=NULL;
        head=newnode;
        printf("%d is the first element\n", value);
        return;
    }
    while(i!=position+1 && temp!=NULL){
        temp=temp->next;
        i++;
    }
    if (temp == NULL) {
        printf("Position out of range\n");
        free(newnode);
        return;
    }
    
    newnode->next=temp->next;
    temp->next= newnode;
}

void dispaly(){
    struct Node* temp;
    temp= head;
    while (temp!=NULL)
    {
        printf("%d \n", temp->data);
        temp= temp->next;

    }

}

void main(){
    int value;
    int choice;
    int position;
    while(choice!=5){

        printf("Enter Your Choice\n");
        printf("1 for push at beginning\n2 for push at the end\n"
             "3 for display\n4 for insert at specific point\n5 to exit\n");
        scanf("%d",&choice);


        switch (choice)
        {
        case 1:
            printf("enter the value to insert: ");
            scanf("%d", &value);
            insert_beginning(value);
            break;

        case 2:
            printf("Enter the value to insert at the end: ");
            scanf ("%d", &value);
            insert_end(value);
            break;

        case 3:
            dispaly();
            break;
        case 4:
            printf("Enter the value to inset: \n");
            scanf("%d", &value);
            printf("Enter the position: \n");
            scanf("%d", &position);
            insert_specific_point(value, position);
            break;

        case 5:
            choice=5;
            break;
        
        default:
            printf("invalid value entered\n");
            break;
        }
    }
}



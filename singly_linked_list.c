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

void delete_beginning(){
    struct Node* temp;
    
    temp= head;
    if(temp==NULL){
        printf("list is empty\n");
        return;
    }
    head=temp->next;
    printf("%d removed\n", temp->data);
    free(temp);
    
}
void delete_end(){
    struct Node* temp;
    temp= head;
    if(head==NULL){
        printf("list is empty\n");
        return;
        }
    while(temp->next->next!=NULL){
        temp= temp->next;
    }
    printf("%d delected\n", temp->next->data);
    free(temp->next);
    temp->next=NULL;
    
}
void deletion_specific_value(int value){
    struct Node* temp;
    struct Node* prev= NULL;
    if (head==NULL){
        printf("List is empty\n");
        return;
    }
    temp=head;
    if(temp->data==value){
        delete_beginning();
        return;
    }
    while (temp!= NULL&& temp->data!= value){
        prev= temp;
        temp=temp->next;
    }

    if (temp== NULL){
        printf("Not found");
    }
    prev->next=temp->next;
    printf("%d deleted\n", value);
    free(temp);
    
   
}

void deletion_at_position(int position){
    struct Node* temp;
    int i=1;
    if (head==NULL){
        printf("List empty\n");
        return;
    }
    if (position==0){
        delete_beginning();
        return;
    }
    temp=head;
    while(i != position&& temp->next!=NULL){
        temp= temp->next;
        i++;
    }
    if (temp->next==NULL&&i!=position){
        printf("%d", i);
        printf("Out of range\n");
        return;
    }
    int value=temp->data;
    deletion_specific_value(value);
}
void dispaly(){
    struct Node* temp;
    if (head==NULL){
        printf("List is Empty\n");
    }
    temp= head;
    while (temp!=NULL)
    {
        printf("%d \n", temp->data);
        temp= temp->next;

    }

}
void search(int value){
    struct Node* temp;
    int position=1;
    int flag=0;
    if (head==NULL){
        printf("Empty List\n");
        return;
    }
    temp= head;
    while(temp!= NULL){
        if (temp->data==value){
            printf("%d found at %d index \n", temp->data, position);
            flag=1;

        }
        temp= temp->next;
        position++;
    }
    if(flag==0){
        printf("Value Not Found\n");
        return;
    }
    
}

void main(){
    int value;
    int choice;
    int position;
    while(choice!=5){

        printf("Enter Your Choice\n");
        printf("1 for push at beginning\n2 for push at the end\n"
             "3 for display\n4 for insert at specific point\n"
             "5 to exit\n6 for delete at the beginning\n"
             "7 for deletion at the end\n"
             "8 for deletion value\n"
             "9 for search by value\n10 for detetion by position: " );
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

        case 6:
            delete_beginning();
            break;
        
        case 7:
            delete_end();
            break;
        case 8:
            printf("Enter the value to remove: ");
            scanf("%d", &value);
            deletion_specific_value(value);
            break;
        case 9:
            printf("Enter the value to search: ");
            scanf("%d", &value);
            search(value);
            break;
        case 10:
            printf("Enter the index to remove: ");
            scanf("%d", &value);
            deletion_at_position(value);
            break;


        default:
            printf("invalid value entered\n");
            break;
        }
    }
}



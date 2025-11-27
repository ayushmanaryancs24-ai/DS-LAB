#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *Createnode(int value){
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode -> data = value;
    newnode -> next = NULL;
    return newnode;
}
struct node *head = NULL;
void display(struct node *head){
    struct node* temp = head;
    if(head == NULL){
        printf("List is empty\n");
        return;
    }
    printf("Linked List :");
    while(temp != NULL){
        printf("%d -> ",temp->data );
        temp = temp->next;
    }
    printf("NULL\n");
}
void insertAtBegin(struct node **head,int value){
    struct node *newnode = Createnode(value);
    newnode -> next = *head;
    *head = newnode;
}
void insertAtEnd(struct node ** head,int value){
    struct node * newnode = Createnode(value);
    if(*head == NULL){
        *head = newnode;
        return;

    }
    struct node *temp= * head;
    while(temp-> next != NULL){
        temp = temp->next;
    }
    temp->next = newnode;
}
void insertAtPosition(struct node** head,int value,int position){
    struct node * newnode = Createnode(value);
    if(*head == NULL){
        *head = newnode;
        return;
    }
    struct node * temp = *head;
    for (int i = 1; i < position-1 && temp != NULL; i++)
    {
        temp = temp->next;
    }
    if(temp == NULL && *head == NULL){
        printf("Position out of Range.\n");
        free(newnode);
    }
    else{
        newnode -> next = temp -> next;
        temp -> next = newnode;
    }
}
void deleteAtStart(){
    if(head == NULL){
        printf("List Empty!");
        return;
    }
    struct node* temp = head;
    head = temp ->next;
    free(temp);

}
void deleteAtEnd(){
    if(head == NULL){
        printf("Empty List!");
        return;
    }
    struct node* temp1 = head;
    struct node* temp2 = temp1;
    while(temp1 != NULL){
        temp2 = temp1;
        temp1 = temp1 -> next;
    }
    free(temp1);
    temp2->next = NULL;
}
void deleteAtpos(int n){
    if(head == NULL){
        printf("Empty List!");
        return;
    }
    struct node* temp1,*temp2;
    temp1 = head;
    for(int i = 0;i<n;i++){
        temp2 = temp1;
        temp1 = temp1->next;
        if(temp1 == NULL){
            printf("Postion out of range");
            return;
        }
    }
    temp2->next = temp1 -> next;
    free(temp1);
}
void sort(struct node* head){
    struct node*i;
    struct node*j;
    int temp;
    if(head == NULL){
        printf("Empty List!");
        return;
    }
    else{
        for(i = head;i->next != NULL;i = i->next){
            for(j = head;j->next != NULL;j = j->next){
                if(j->data > j->next->data){
                    temp = j-> data;
                    j->data = j->next->data;
                    j->next->data = temp;

                }
            }
        }
    }
}
struct node* concate(struct node*i,struct node* j){
    if(i == NULL){
        return j;
    }
    if(j == NULL){
        return i;
    }
    struct node* temp = i;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = j;
    return i;
}
void reverse(struct node*head){
    struct node* prev = NULL;
    struct node* current = head;
    struct node* next = NULL;
    while(current != NULL){
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
        head = prev;
    }
}
int main() {
    int choice, value, position;
    printf("LINKED LIST MENU\n");
    printf("1. Insert at Beginning\n");
    printf("5. Delete at End\n");
    printf("2. Insert at End\n");
    printf("3. Insert at Any Position\n");
    printf("4. Delete at Beginning\n");
    printf("6. Delete at Specific Position\n");
    printf("7. Display\n");
    printf("8. Sort List\n");
    printf("9. Reverse List\n");
    printf("10. Exit\n");
    while (1) {
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insertAtBegin(&head, value);
                break;

            case 2:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                insertAtEnd(&head, value);
                break;

            case 3:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                printf("Enter position: ");
                scanf("%d", &position);
                insertAtPosition(&head, value, position);
                break;
            case 4:
                deleteAtStart();
                break;
            case 5:
                deleteAtEnd();
                break;
            case 6:
                printf("Enter position to delete: ");
                scanf("%d", &position);
                deleteAtpos(position);
                break;
            case 7:
                display(head);
                break;
            case 8:
                sort(head);
                printf("List sorted successfully.\n");
                break;
            case 9:
                reverse(head);
                printf("List reversed successfully.\n");
                display(head);
                break;
            case 10:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
                break;
        }
    }
    return 0;
}

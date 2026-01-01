#include<stdio.h>
#include<stdlib.h>


struct Node {
    int data;
    struct Node *next;


};
int searchLinked(struct Node *head,int value){
     int index=1;
     while(head!=NULL){
          if(head->data==value){
            return index;
          }
          index++;
          head=head->next;
     }

  return -1;

}

void ReverseLinkedList(struct Node *head){
     struct Node *current=head, *next=NULL, *prev=NULL;
     while(current!=NULL){
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
     }
     head=prev;
     while(head!=NULL){
        printf(" %d",head->data);
        head=head->next;
     }

}

struct Node *createLinked(int arr[],int size){
       struct Node *head=NULL, *current=NULL, *temp=NULL;
       for(int i=0;i<size;i++){
          temp=(struct Node*)malloc(sizeof(struct Node));
          temp->data=arr[i];
          temp->next=NULL;
          if(head==NULL){
            head=temp;
            current=head;
          }
          else{
            current->next=temp;
            current=current->next;
          }

       }

    return head;
}

int main(){
     int arr[]={1,2,3,4,5,6,7,8,9};
     struct Node *head=createLinked(arr,9);
     struct Node *test=head;
     struct Node *Newhead=head;
     while(head!=NULL){
        printf(" %d",head->data);
        head=head->next;
     }printf(" NULL\n");
     printf(" %d\n",searchLinked(test,16));
     ReverseLinkedList(Newhead);



  return 0;
}

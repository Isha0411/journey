#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node *next;
    node(int d){
        data=d;
        next=NULL;
    }
};

void reverse(node*&head){
    node *cur=head,*prev=NULL;
    while(cur->next!=NULL){
        head=head->next;
        cur->next=prev;
        prev=cur;
        cur=head;
    }
}

void print(node*&head){
    node*temp=head;
    while(temp->next!=NULL){
        cout<<temp->data<<" ";
    }
    cout<<temp->data<<endl;
}

int main() {
 
return 0;
}
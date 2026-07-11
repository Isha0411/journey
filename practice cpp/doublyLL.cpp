#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node* next;
    node* prev;
    node(int d){
        data=d;
        next=NULL;
        prev=NULL;
    }
};

void print(node* &head){
    node *temp=head;
    while(temp->next!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<temp->data<<" ";
    cout<<endl;
}

void insertAtStart(node*& head,node* &tail,int d){
    node*temp=new node(d);
    if(head==NULL){
        head=temp;
        tail=head;
    }
    else{
        temp->next=head;
        head->prev=temp;
        head=temp;
    }
    //cout<<"Head="<<head->data<<"Tail="<<tail->data<<endl;
    print(head);
}

void insertAtLast(node*& head,node*& tail,int d){
    node *temp=new node(d);
    if(tail==NULL){
        tail=temp;
        head=temp;
    }
    else{
        tail->next=temp;
        temp->prev=tail;
        tail=temp;
    }
    //cout<<"Head="<<head->data<<"Tail="<<tail->data<<endl;
    print(head);
}

void insertAtMid(node*& head,node*& tail,int d,int pos){
    node *temp=new node(d);
    int cnt=1;
    node*before=NULL,*cur=head;
    if(pos==1){
        temp->next=head;
        head->prev=temp;
        head=temp;
    }
    else{
        while(cnt!=pos && cur->next!=NULL){
            before=cur;
            cur=cur->next;
            cnt++;
        }
        if(cnt==pos){
            before->next=temp;
            cur->prev=temp;
            temp->prev=before;
            temp->next=cur;
            temp->prev=cur;
        }
        else if(cur->next==NULL){
            cur->next=temp;
            tail=temp;
            cout<<"Tail= "<<tail->data<<endl;
        }
    }
    print(head);
}

void deletion(node*& head,node*& tail,int pos){
    int cnt=1;
    node *before=NULL,*cur=head;
    if(pos==1){
        cur->next->prev=NULL;
        head=cur->next;
        //cur->next=NULL;
        delete cur;
        cout<<"head= "<<head->data<<endl;
        return;
    }

    while(cnt!=pos && cur->next!=NULL){
        before=cur;
        cur=cur->next;
        cnt++;
    }
    if(cur->next==NULL){
        before->next=NULL;
        //cur->prev=NULL;
        tail=before;
        delete cur;
        cout<<"tail="<<tail->data<<endl;
    }
    else if(cnt==pos){
        before->next=cur->next;
        cur->next->prev=before;
        delete cur;
    }
}

int main() {
    node *head=NULL;
    node *tail=NULL;
    insertAtStart(head,tail,5);
    insertAtStart(head,tail,3);
    insertAtLast(head,tail,7);
    insertAtMid(head,tail,2,1);
    insertAtMid(head,tail,6,4);
    insertAtMid(head,tail,4,3);
    insertAtMid(head,tail,8,7);
    deletion(head,tail,6);
    print(head);
return 0;
}

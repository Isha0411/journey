#include<iostream>
using namespace std;
#include <map>
class node{
    public:
    int data;
    node* next; 
    node(int d=0){
        data=d;
        next=NULL;
    }

};

void insertAtStart(node * &head,node * &tail,int d){
    node * temp=new node(d);
    if(head==NULL){
        head=temp;
        tail=temp;
    }
    else{
        temp->next=head;
        head=temp;
    }
    
}

void insertAtLast(node * &tail,int d){
    node *temp=new node(d);
    tail->next=temp;
    tail=temp;
}

void insertAtMid(node* &head,node* &tail,int pos,int d){
    int cnt=1;
    if(pos==1){
        insertAtStart(head,tail,d);
        return;
    }
    else{
        node *temp=head;
        while(cnt!=pos-1 && temp->next!=NULL){
            temp=temp->next;
            cnt++;
        }
        if(temp->next==NULL){
            insertAtLast(tail,d);
            return;
        }
        node* newnode=new node(d);
        newnode->next=temp->next;
        temp->next=newnode;
    }

}

void deletion(node* &head,node* &tail,int pos){
    node *temp=head;
    node *prev=NULL;
    int cnt=1;
    if(pos==1){
        head=head->next;
        delete temp;
        return;
    }
    while(cnt!=pos && temp->next!=NULL){
        prev=temp;
        temp=temp->next;
        cnt++;
    }
    prev->next=temp->next;
    if(temp->next==NULL){
        tail=prev;
    }
    delete temp;
}

void reverse(node*&head){
    node *cur=head,*prev=NULL;
    while(cur!=NULL){
        head=head->next;
        cur->next=prev;
        prev=cur;
        cur=head;
    }
    head=prev;
}

void print(node* &head){
    node *temp=head;
    while(temp->next!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<temp->data<<" ";
    cout<<endl;
}


node* remove_dupli(node* head){
    node*cur=head;
    while(cur->next!=NULL){
        node*prev=cur;
        node*temp=cur->next;
        while(temp->next!=NULL){
            if(cur->data==temp->data){
                prev->next=temp->next;
                delete(temp);
            }
            else
                prev=temp;
            temp=prev->next;
        }
        if(temp->next==NULL && cur->data==temp->data){
            delete temp;
            prev->next=NULL;
            return head;
        }
        cur=cur->next;
    }
    return head;
}

void sort_0_1_2(node* head){
    node* temp=head;
    if(head==NULL){
        return ;
    }
    map<int,int> count={{0,0},{1,0},{2,0}};
    while(temp!=NULL){
        count[temp->data]++;
        temp=temp->next;
    }
    temp=head;
    for(int i=0;i<=2;i++){
        while(count[i]>0){
            temp->data=i;
            count[i]--;
            temp=temp->next;
        }
    }

}

int main() {
 
// node *newnode=new node(8);
node *head=NULL;
node *tail=NULL;

insertAtStart(head,tail,0);
//print(head);
insertAtLast(tail,1);
//print(head);

insertAtMid(head,tail,2,2);
//print(head);

insertAtLast(tail,0);
//print(head);

insertAtLast(tail,1);
//print(head);

insertAtLast(tail,2);
print(head);

//deletion(head,tail,1);
//print(head);

cout<<"Head= "<<head->data<<endl;
cout<<"Tail= "<<tail->data<<endl;

// remove_dupli(head);
// print(head);

// reverse(head);
// cout<<"Reverse list= ";
// print(head);
sort_0_1_2(head);
print(head);
return 0;
}




/**
 * Definition for singly-linked list.
 * class node {
 * public:
 *     int data;
 *     node *next;
 *     node() : data(0), next(nullptr) {}
 *     node(int x) : data(x), next(nullptr) {}
 *     node(int x, node *next) : data(x), next(next) {}
 * };
 */

// node* kReverse(node* head, int k) {
//     if(head==NULL || head->next=NULL){
//         return head;
//     }
//     node*further=NULL;
//     node*cur=head;
//     node*prev=NULL;
//     int cnt=0;
//     while(cur!=NULL && cnt<k){
//         further=cur->next;
//         cur->next=prev;
//         prev=cur;
//         cur=further;
//         cnt++;
//     }

//     if(further!=NULL){
//         head->next=kReverse(further,k);
//     }

//     return prev;
// }
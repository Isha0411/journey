#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node* next; 
    node(int d=0){
        data=d;
        next=NULL;
    }

};

void insertion(node*&tail,int d,int presentdata){
    node* cur=tail;
    node* temp=new node(d);
    if(tail==NULL){
        tail=temp;
        temp->next=temp;
    }
    else{
        while(cur->data!=presentdata){
            cur=cur->next;
        }
        temp->next=cur->next;
        cur->next=temp;
    }
}   

void deletion(node*&tail,int element){
    node*prev=tail;
    node*cur=prev->next;
    if(tail==NULL){
        cout<<"The list is empty.";
        return;
    }
    else if(tail==cur&& cur==prev){
        tail=cur=prev=NULL;
        cout<<"All nodes deleted.";
    }
    else{
        while(cur->data!=element){
            prev=cur;
            cur=cur->next;
        }
        prev->next=cur->next;
        delete cur;
    }
    if(tail==cur){
        tail=prev;
    }
}

void print(node*& tail){
    node *temp=tail;
    do{
        cout<<temp->data<<" ";
        temp=temp->next;
    }while(temp!=tail);
    //cout<<temp->data<<" ";
    cout<<endl;
}

void partition(node*tail){

    node* temp=tail;
    int cnt=0;
    node*prev=NULL;

    // if(tail==NULL){
    //     return NULL;
    // }
    do{
        cnt++;
        prev=temp;
        temp=temp->next;
    }while(temp!=tail);

    cout<<"cnt: "<<cnt<<endl;

    int mid;
    if(cnt%2==0){
        mid=cnt/2;}
    else{
        mid=(cnt/2)+1;}

    cout<<"mid: "<<mid<<endl;
    cnt=1;
    temp=tail;
    while(cnt!=mid){
        temp=temp->next;
        cnt++;
    }
    node* seprate=temp->next;
    prev->next=seprate;
    temp->next=tail;
    cout<<"first partition: ";
    print(tail);
    cout<<"Second partition: ";
    print(seprate);
}


int main() {
 
node *tail=NULL;
insertion(tail,2,0);
//print(tail);
insertion(tail,5,2);
//print(tail);
insertion(tail,3,5);
insertion(tail,6,3);
insertion(tail,1,6);
insertion(tail,4,1);
//print(tail);
// deletion(tail,2);
print(tail);
cout<<"Tail= "<<tail->data<<endl;

partition(tail);
return 0;
}

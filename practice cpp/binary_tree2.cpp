#include<iostream>
using namespace std;
#include<queue>
#include<stack>
#include <map>

class node{
    public:
        int data;
        node* left;
        node* right;
    node(int d){
        this->data=d;
        this->left=NULL;
        this->right=NULL;
    }
};

node* treeCreation(node* root){
    cout<<"enter data for root: ";
    int data;
    cin>>data;
    root=new node(data);

    if(data == -1){
        return NULL;
    }
    cout<<"inserting in the left of "<<data<<endl;
    root->left=treeCreation(root->left);
    cout<<"inserting in the right of "<<data<<endl;
    root->right=treeCreation(root->right);
    return root;

}

// boundary tree traversal

void traverse_left(node* root,vector<int> &ans){
    if(root==NULL ||(root->left==NULL && root->right==NULL))return ;

    ans.push_back(root->data);
    if(root->left)traverse_left(root->left,ans);
    else traverse_left(root->right,ans);
}

void traverse_leaf(node* root,vector<int> &ans){
    if(root==NULL)return;
    if(root->left==NULL && root->right==NULL){
        ans.push_back(root->data);
        return;
    }
    traverse_leaf(root->left,ans);
    traverse_leaf(root->right,ans);
}

void traverse_right(node*root,vector<int> &ans){
    if(root==NULL ||(root->left==NULL && root->right==NULL))return ;

    if(root->right)traverse_right(root->right,ans);
    else traverse_right(root->left,ans);
    ans.push_back(root->data);
}

void boundary_traversal(node*  root,vector<int> &ans){
    if (root==NULL)return;

    ans.push_back(root->data);

    traverse_left(root->left,ans);
    traverse_leaf(root->left,ans);
    traverse_leaf(root->right,ans);
    traverse_right(root->right,ans);
    return;
}// dummy tree data:=> 10 5 2 -1 3 -1 -1 7 6 -1 -1 9 -1 -1 20 15 12 -1 -1 17 -1 -1 30 25 -1 -1 35 -1 -1

vector<int> vertical_order_traversal(node* root){
    map<int,map<int,vector<int>>>;
}

int main(){
    node* root=NULL;
    root=treeCreation(root);
    vector<int> ans;
    boundary_traversal(root,ans);
    for(int i:ans){
        cout<<i<<" ";
    }
    return 0;
}

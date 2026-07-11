#include<iostream>
using namespace std;
#include<queue>
#include<stack>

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

void inorder(node* root){
    if(root==NULL)return;
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}

void preorder(node* root){
    if(root==NULL)return;
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(node* root){
    if(root==NULL)return;
    postorder(root->left);
    postorder(root->right);
    cout<<root->data<<" ";
}


void level_Order_Traversal(node* root){
    queue<node*> q;
    q.push(root);
    q.push(NULL);
    while(!q.empty()){
        node* temp=q.front();
        q.pop();
        if(temp==NULL){
            cout<<endl;
            if(!q.empty()){
                q.push(NULL);
            }
        }
        else{
            cout<<temp->data<<" ";
            if(temp->left){
                q.push(temp->left);
            }
            if(temp->right){
                q.push(temp->right);
            }
        }
    }

} 

void build_from_level_order(node* &root){
    queue<node*>q;
    cout<<"Enter data for root: ";
    int data;
    cin>>data;
    root=new node(data);
    q.push(root);

    while(!q.empty()){
        node* temp=q.front();
        q.pop();
        cout<<" enter data for left node of "<<temp->data<<" ";
        int ldata;
        cin>>ldata;

        if(ldata!=-1){
            temp->left=new node(ldata);
            q.push(temp->left);
        }

        cout<<" enter data for right node of "<<temp->data<<" ";
        int rdata;
        cin>>rdata;

        if(rdata!=-1){
            temp->right=new node(rdata);
            q.push(temp->right);
        }
    }
}

void inorder_loop(node* root){
    stack<node*>s;
    node* temp=root;
    s.push(temp);
    do{
        if(temp->left){
            temp=temp->left;
            s.push(temp);
        }
        else{
            cout<<temp->data<<" ";
            s.pop();
            if(temp->right){
                temp=temp->right;
                s.push(temp);
            }
            else{
                if(s.top()){
                    cout<<s.top()->data<<" ";
                    temp=s.top();
                    s.pop();
                }
                if(temp->right){
                temp=temp->right;
                s.push(temp);
                }
            }
        }
    }while(!s.empty() && root->right);
}

void preorder_loop(node* root){
    stack<node*>s;
    node* temp=root;
    s.push(temp);
    do{ cout<<temp->data<<" ";
        if(temp->left){
            temp=temp->left;
            s.push(temp);
        }
        else{
            s.pop();
            if(temp->right){
                temp=temp->right;
                s.push(temp);
            }
            else{
                if(s.top()){
                    temp=s.top();
                    s.pop();
                }
                if(temp->right){
                temp=temp->right;
                s.push(temp);
                }
            }
        }
    }while(!s.empty() && root->right);
}

void postorder_loop(node* root) {
    if (root == NULL) return;

    stack<node*> s1, s2;
    s1.push(root);

    while (!s1.empty()) {
        node* temp = s1.top();
        s1.pop();
        s2.push(temp);

        if (temp->left)
            s1.push(temp->left);
        if (temp->right)
            s1.push(temp->right);
    }

    while (!s2.empty()) {
        cout << s2.top()->data << " ";
        s2.pop();
    }
}

int heightOfTree(node* root){
    if(root==NULL)return 0;

    int left=heightOfTree(root->left);
    int right=heightOfTree(root->right);

    return max(left,right)+1;
}

pair<bool,int> sumTree(node* root){
    pair<bool,int> ans;
    if(root==NULL){
        return make_pair(true,0);
    }
    if(root->left==NULL || root->right==NULL){
        return make_pair(true,root->data);
    }
    pair<bool,int> left= sumTree(root->left);
    pair<bool,int> right= sumTree(root->right);
    bool sum=root->data==left.second + right.second;
    if(sum && left.first && right.first){
        ans.first=true;
        ans.second=root->data;
    }
    else{
        ans.first=false;
        ans.second=root->data;
    }
    return ans;
}


int main() {
 node* root=NULL;
 root=treeCreation(root);
//  cout<<" Printing the level order traversal of the tree:\n ";
//  level_Order_Traversal(root);
// build_from_level_order(root);
// cout<<"\nPrinting the inorder traversal by loop of the tree:n";
// inorder_loop(root);
// cout<<"\nPrinting the preorder traversal by loop of the tree: ";
// preorder_loop(root);
// cout<<"\npostorder traversal: ";
// postorder_loop(root);
//  cout<<"\nInorder traversal: ";
//  inorder(root);
// cout<<"\npreorder traversal: ";
//  preorder(root);
// cout<<"\npostorder traversal: ";
//  postorder(root);

// cout<<"Height of tree : "<<heightOfTree(root);

pair<bool,int> ans= sumTree(root);

if(ans.first){
    cout<<"Each node sum is exactly equal to left and right node sum.";
}
else{
    cout<<"Each node sum is not exactly equal to left and right node sum.";
}

return 0;
}
// level sequence : 1 3 5 7 11 17 -1 -1 -1 -1 -1 -1 -1
// simple tree sequence:  1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1
//sum tree not same: 50 15 5 -1 -1 5 -1 -1 35 15 -1 -1 20 -1 -1
// sum tree same: 70 35 15-1 -1 20 -1 -1 35 -1 -1
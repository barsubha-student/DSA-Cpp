#include<bits/stdc++.h>
using namespace std;
class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int data){
        this->data=data;
        left=right=NULL;
    }
};

Node* insert(Node* root,int ele){
    if(root==NULL){
        return new Node(ele);
    }
    if(ele<root->data){
        root->left=insert(root->left,ele);
    }else{
        root->right=insert(root->right,ele);
    }

    return root;
}

Node* buildTree(vector<int> vec,int n){
    Node* root=NULL;
    for(int i=0;i<n;i++){
        root=insert(root,vec[i]);
    }
    return root;
}

bool searching(Node* root,int target){
    if(root==NULL){
        return false;
    }
    if(root->data>target){
        return searching(root->left,target);
    }else if(root->data<target){
        return searching(root->right,target);
    }else{
        return true;
    }
}

void display(Node* root){
    if(root==NULL){
        return;
    }
    display(root->left);
    cout<<root->data<<" ";
    display(root->right);
}

int miniMum(Node* root){
    if(root==NULL){
        return -1;
    }
    if(root->left!=NULL){
        return miniMum(root->left);
    }
    return root->data;
}
int maxValue(Node* root){
    if(root==NULL){
        return -1;
    }
    if(root->right!=NULL){
        return maxValue(root->left);
    }
    return root->data;
}

Node* inOrderSuccer(Node* root){
    while(root->left!=NULL){
        root=root->left;
    }
    return root;
}
Node* DeleteN(Node* root,int key){
    if(root==NULL){
        return NULL;
    }
    
    if(key<root->data){
        root->left=DeleteN(root->left,key);
    }else if(key>root->data){
        root->right=DeleteN(root->right,key);
    }else{
        //case 1:: 0 node
        if(root->left==NULL && root->right==NULL){
            delete root;
            return NULL;
        }
        //case 2: 1 Node
        if(root->left==NULL || root->right==NULL){
            return root->left==NULL? root->right :root->left;
        }
        Node* is=inOrderSuccer(root->right);
        root->data=is->data;
        root->right=DeleteN(root->right,is->data);
        return root;
    }
    return NULL;
}
int main(){
    vector<int> vec={50, 30, 70, 20, 40, 60, 80};
    int n=vec.size();
    Node* root=buildTree(vec,n);
    display(root);
}

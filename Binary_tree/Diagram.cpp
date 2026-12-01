#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;
    Node(int ele){
        data=ele;
        left=right=NULL;
    }
};
static int idx=-1;
Node* buildTree(vector<int> vec){

    idx++;
    if(vec[idx]==-1){
        return NULL;
    }
    Node* newNode=new Node(vec[idx]);
    newNode->left=buildTree(vec);
    newNode->right=buildTree(vec);
    return newNode;
}
int height(Node* head){
    if(head==NULL){
        return 0;
    }
    int leftHalf=height(head->left);
    int rightHlaf=height(head->right);
    return max(leftHalf,rightHlaf)+1;
}

int diagram(Node* head){
    if(head==NULL){
        return 0;
    }

    int currD=height(head->left)+height(head->right)+1;
    int ld=diagram(head->left);
    int rd=diagram(head->right);

    return max(currD ,max(ld,rd));
}

pair<int,int> diam2(Node* head){
    if(head==NULL){
        return make_pair(0,0);
    }
    pair<int,int> leftHalf=diam2(head->left);
    pair<int,int> rightHalf=diam2(head->right);

    int cd=leftHalf.second+rightHalf.second+1;
    int fd=max(cd,max(leftHalf.first,rightHalf.first));
    int height=max(leftHalf.second,rightHalf.second)+1;
    return make_pair(fd,height);
}

int main(){
    vector<int> vec={1,2,4,-1,-1,5,-1,-1,3,-1,6,-1,-1};
    Node* root=buildTree(vec);
    cout<<diagram(root);
}

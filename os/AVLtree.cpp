#include<stdio.h>
#include<stdlib.h>
struct Node{
	int key;
	struct Node *left, *right;
	int height;
};
int max(int a,int b){
	return(a>b)?a:b;
}
int height(struct Node *n)
{
	return(n==NULL)?0:n->height;
}
struct Node* newNode(int key)
{
	struct Node* node=(struct Node*)malloc(sizeof(struct Node));
	node->key=key;
	node->left=node->right=NULL;
	node->height=1;
	return node;
}
struct Node* rightrotate(struct Node* y){
	struct Node* x=y->left;
	struct Node* T2=x->right;
	x->right=y;
	y->left=T2;
	y->height=max(height(y->left),height(y->right))+1;
	x->height=max(height(x->left),height(x->right))+1;
	return x;
}
struct Node* leftrotate(struct Node* x){
	struct node*y=x->right;
	struct Node *T2=y->left;
	y->left=x;
	x->right=T2;
	x->height=max(height(x->left),height(x->right))+1;
	y->height=max(height(y->left),height(y->right))+1;
	return y;
}
int getbalance(struct Node*n)
{
	return (n==NULL)?0:height(n->left)-height(n->right);
}
struct Node* insert(struct Node* node,int key)
{
	if(Node==NULL)
	   return newNode(key);
	if(key<Node->key)
	   node->left=insert(node->left,key);
	else if(key>node->key)
	   node->right=insert(node->right,key);
	else
	   return node;
	node->height=1+max(height(node->left),height(node->right));
	int balance=getbalance(node);
	if(balance>1&&key<node->left->key)
	   return rightrotate(node);
	if(balance<-1 && key>node->right->key)
	   return leftrotate(node);
	if(balance>1 && key> node->left->key){
	   node->left=leftrotate(node->left);
	   return rightrotate(node);
      }
    if(balance<-1 && key>node->right->key) 
    {
    	node->right=rightrotate(node->right);
    	return leftrotate(node);
	}
      return node;
	}
	struct Node* minvalue(struct Node*node)
	{
		struct Node* current=node;
		while(current->left!=NULL)
		{
			current=current->left;
		}
	return current;
	}
struct Node* deleteNode(struct Node* root,int key)
{
	if(root==NULL)
	return NULL;
	if(key<root->key)
	   root->left=deleteNode(root->left,key);
	else if(key>root->key)
	   root->right=deleteNode(root->right,key);
	else{
		if(root->left==NULL||root->right==NULL)
		{
			struct Node* temp=(root->left)?root->left:root->right;
			free(root);
			return temp;
		}
		struct Node*temp=minvalue(root->)
	}
}

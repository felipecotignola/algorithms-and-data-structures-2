#include<stdio.h>
#include<stdlib.h>

typedef struct Node{
	int val;
	int height;
	struct Node* left;
	struct Node* right;
}Node;

Node* newNode(int x){
	Node* n=malloc(sizeof(Node));
	n->val=x;
	n->height=1;
	n->left=NULL;
	n->right=NULL;
	return n;
}

typedef struct AVL{
	Node* root;
	int rotation;
}AVL;

AVL* newAvl(){
	AVL* avl=malloc(sizeof(AVL));
	avl->root=NULL;
	avl->rotation=0;
	return avl;
}
int getHeight(Node* a){
	return a==NULL? 0:a->height;
}

int max(Node* a,Node* b){
	return getHeight(a)>getHeight(b)? getHeight(a):getHeight(b);
}

int FB(Node* root){
	return root==NULL? 0:getHeight(root->right)-getHeight(root->left);
}

Node* rotateLeft(Node* root){
	Node* tmp=root->right;
	root->right=tmp->left;
	tmp->left=root;
	root->height=1+max(root->left,root->right);
	tmp->height=1+max(tmp->left,tmp->right);	
	return tmp;
}

Node* rotateRight(Node* root){
	Node* tmp=root->left;
	root->left=tmp->right;
	tmp->right=root;
	root->height=1+max(root->left,root->right);
	tmp->height=1+max(tmp->left,tmp->right);
	return tmp;
}

Node* ballance(AVL* avl,Node* root){
	int fb=FB(root);
	if(fb>1){ 
		if(FB(root->right)<0){
			root->right=rotateRight(root->right);		
			avl->rotation++;
		}	
		root=rotateLeft(root);	
		avl->rotation++;
	} else if (fb<-1){
		if(FB(root->left)>0){
			root->right=rotateLeft(root->right);
			avl->rotation++;
		}
		root=rotateRight(root);
		avl->rotation++;
	}
	return root;
}

Node* insert(AVL* avl,Node* root,int x){
	if(root==NULL){
		return newNode(x);
	} else if(root->val<x){
		root->right=insert(avl,root->right,x);
	} else {
		root->left=insert(avl,root->left,x);
	} 
	root->height=1+max(root->right,root->left);
	return ballance(avl,root);
}
void z(AVL* avl){
	avl->rotation=0;
}
int main(){
	AVL* avl=newAvl();	
	int q;
	scanf(" %d",&q);
	for(int i=0;i<q;i++){
		char op;
		scanf(" %c",&op);
		if(op=='I'){
			int x;
			scanf(" %d",&x);
			avl->root=insert(avl,avl->root,x);
		} else if (op=='C'){
			printf("%d\n",avl->rotation);
		} else {
			z(avl);
		}
	}
	printf("ALTURA %d\n",avl->root->height);
}

#include<stdlib.h>
typedef struct Node{
	int val;
	bool color;
	struct Node* left;
	struct Node* right;
}Node;
 
typedef struct RedBlackTree{
       	Node* root;
        Node* nil;
} RedBlackTree;

RedBlackTree* newRB(){
	RedBlackTree* rb=malloc(sizeof(RedBlackTree));
	Node* n=malloc(sizeof(Node));
	n->val=-1;
	n->color=false;
	n->left=NULL;
	n->right=NULL;
	rb->root=n;
	rb->nil=n;
	return rb;
}

Node* newNode(RedBlackTree* root,int x){
	Node* n=malloc(sizeof(Node));
	n->val=x;
	n->color=true;
	n->left=root->nil;
	n->right=root->nil;;
	return n;
}

Node* rotateLeft(Node* root){
	Node* tmp=root->right;
	root->right=tmp->left;
	tmp->left=root;
	return tmp;
}

Node* rotateRight(Node* root){
	Node* tmp=root->left;
	root->left=tmp->right;
	tmp->right=root;
	return tmp;
}

//if uncles red: parent==uncle==false(black) and grandparent==true(red)
//if uncles black: parent==false(
Node* fixup(RedBlackTree* tree,Node* root){
	//a esquerda eh vermelho?
	if(root->left->color==true){
		if(root->left->left->color==true){
			if(root->right->color==false){
				root->left->color=false;
				root->color=true;	
				root=rotateRight(root);				
			} else {
				root->left->color=false;
				root->right->color=false;
				root->color=true;	
			}
		} else if(root->left->right->color==true){
			if(root->right->color==false){
				root->left=rotateLeft(root->left);
				root=rotateRight(root);
				root->left->color=false;
				root->color=true;
					
			} else {
				root->color=true;
				root->left->color=false;
				root->right=false;
			}	
		}

	//a direita eh vermelho
	} else if(root->right->color==true){
		if(root->right->left->color==true){
			if(root->left->color==false){	
				root->right=rotateRight(root->right);
				root=rotateLeft(root);
				root->right->color=false;
				root->color=true;	
			} else {
				root->color=true;
				root->right->color=false;
				root->left->color=false;	
			}		
		} else if(root->right->right->color==true){
			if(root->left->color==false){
				root->color=true;
				root->right->color=false;
				root=rotateLeft(root);
			} else {
				root->right->color=false;
				root->color=true;
				root->left->color=false;
			}
		}
	}
	return root;
}

Node* insertion(RedBlackTree* tree,Node* root, int x){
	if(root==tree->nil){
		return newNode(tree,x);
	} else if(root->val<x){
		root->right=insertion(tree,root->right,x);
	} else if(root->val>x){
		root->left=insertion(tree,root->left,x);
	} else {
		return root;
	} 
	return fixup(tree,root);
}

void insertValue(RedBlackTree* tree,int x){
	tree->root=insertion(tree,tree->root,x);
	tree->root->color=false;
}

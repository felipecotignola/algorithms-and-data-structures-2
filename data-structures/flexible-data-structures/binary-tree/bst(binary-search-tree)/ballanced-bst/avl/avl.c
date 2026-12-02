//considering that the ballacing factor corresponds to right-left, if bf>=2 its unballanced to the right, and if bf<=-2 it tends do the left
typedef struct Node{
	int val;
	int h;
	struct Node* left;
	struct Node* right;
} Node;

Node* newNode(int x){
	Node* n=malloc(sizeof(Node));
	n->val=x;
	n->h=0;
	n->left=NULL;
	n->right=NULL;
	return n;	
}

typedef struct AVL{
	Node* root;
}AVL;

Node* newAVL(){
	AVL* avl=malloc(sizeof(AVL));
	avl->root=NULL;
	return avl;
}

int getHeight(Node* root){
	return root==NULL? -1:root->height;
}

int ballancingFactor(Node* root){
	return root==NULL? 0 : getHeight(root->dir)-getHeight(root->left);
}

int maxHeight(int a,int b){
	return a>b ? a : b;
}

Node* rotateRight(Node* root){
	Node* tmp=root->left;
	root->left=tmp->right;
	tmp->right=root;
	root->height=1+maxHeight(getHeight(root->left),getHeight(root->right));
	tmp->height=1+maxHeight(getHeight(tmo->left),getHeight(tmp->right));
	return tmp;
}

Node* rotateLeft(Node* root){
	Node* tmp=root->right;
	root->right=tmp->left
	tmp->left=root;
	root->height=1+max(getHeight(root->left),getHeight(root->right));
	tmp->height=1+max(getHeight(tmp->left),getHeight(tmp->right));
	return tmp;
}


Node* ballance(Node* root){
	int fb=ballancingFactor(root);
	if (fb>1){
		if(ballacingFactor(root->right)<0){
			root->right=rotateRight(root->right);
		}	
		root=rotateLeft(root);
	} else if (fb<-1){
		if(ballancingFactor(root->left)>0){
			root->left=rotateRight(root->left);
		}	
		root=rotateRight(root);
	}

	return root;	
}

Node* insert(Node* root,int x){
	if(root==NULL){
		return newNode(x);
	} else if(root->val<x){
		root->right=insert(root->right,x);
	} else if(root->val>x){
		root->left=insert(root->left,x);
	} else {
		return root;
	}

	root->h=1+maxHeight(getHeight(root->left),getHeight(root->right));
	return ballance(root);
}

Node* remove(Node* root,int x){
	if(root==NULL){
		return NULL;
	} else if(root->val<x){
		root->right=remove(root->right,x);
	} else if(root->val>x){
		root->left=remove(root->left,x);
	} else {
		if(root->left==NULL && root->right==NULL){
			free(root);
			return NULL;
		} else if(root->left==NULL){
			Node* tmp=root->right;
			free(root);
			return tmp;
		} else if (root->right==NULL){
			Node* tmp=root->left;
			free(root);
			return tmp;
		} else {
			Node* tmp=root->left;
			while(tmp->right!=NULL){
				tmp=tmp->right;
			}		
			root->val=tmp->val;
			root->left=remove(root->left,root->val);
		}
	}

	root->h=1+maxHeight(getHeight(root->left),getHeight(root->left));
	return ballance(root);	
}

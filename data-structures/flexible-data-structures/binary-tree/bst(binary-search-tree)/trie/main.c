typedef struct Node{
	char c;	
	struct Node* arr[26];
	int end;
}Node;

Node* newNode(char c){
	Node* n=malloc(sizeof(Node));
	n->c=c;
	n->end=0;
	for(int i=0;i<26;i++){
		n->arr[i]=NULL;
	}
	return n;
}

typedef struct Trie{
	Node root;
}

Trie* newTrie(){
	Trie* t=malloc(sizeof(Trie));
	t->root=newNode('\0');
	return t;	
}

void insert(Node* root,char* str,int i){
	if(str[i]=='\0'){
		root->end=1;
		return;
	}
	if(root->arr[str[i]-'a']==NULL){
		root->arr[str[i]-'a']=newNode(str[i]);
	}
	insert(root->arr[str[i]-'a'],str,i+1);
}

Node* search(Node* root, char* str,int i){
	if(str[i]=='\0'){
		return root;
	}
	Node* answ;
	if(root==NULL || root->c!=str[i]){
		return NULL;
	}
	answ=search(root->arr[str[i]-'a'],str,i+1);
	return answ;	
}

void printAll(Node* root, char* str){
	if(root->end==1){
		printf("%s\n"str);
		return;
	}	
	for(int i=0;i<26;i++){
		if(root->arr[i]!=NULL){
			//concatena
			printAll(root->arr[i],str);
		}
	}
}



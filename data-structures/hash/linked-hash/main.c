typedef struct Cell{
	int val;
	struct Cell* next;
}Cell;

Cell* newCell(int x){
	Cell* c=malloc(sizeof(Cell));
	c->val=x;
	c->next=NULL;
	return c;
}

typedef struct List{
	Cell* head;
	Cell* tail
}List;

List* newList(){
	List* l=malloc(sizeof(List));
	Cell* c=newCell(-1);
	l->head=c;
	l->tail=c;
	return l;
}

void insert(List* l, int x){
	Cell* c=newCell(x);
	l->tail->next=c;
	l->tail=c;
}

void remove(List* l,int x){
	Cell* nav=l->head;
	while(nav->next!=NULL && nav->next->val!=x){
		nav=nav->next;	
	}
	if(nav->next==NULL){
		return;
	}
	Cell* tmp=nav->next;
	nav->next=tmp->next;
	tmp->next=NULL;
	free(tmp);
	if(nav->next==NULL){
		l->tail=nav;
	}
}

Cell* search(List* l,int x){
	Cell* nav=l->head;
	while(nav->next!=NULL){
		if(nav->val==x){
			return nav;
		}	
	}
	return NULL;
}

typedef struct Hash{
	List* arr;
	int size;
}Hash;

Hash* newHash(int n){
	Hash* h=malloc(sizeof(Hash));
	h->arr=malloc(x*sizeof(List));
	h->size=n;
	for(int i=0;i<n;i++){
		h->arr[i]=newList();
	}
	return h;
}

int hashFunction(int x,int n){
	return x%n;
}

void insertion(Hash* h,int x){
	int pos=hashFunction(x,h->size);
	insert(h->arr[pos],x);
}

void remotion(Hash* h,int x){
	int pos=hashFunction(x,h->size);
	remove(h->arr[pos],x);
}

Cell* searching(Hash* h,int x){
	int pos=hashFunction(x,h->size);
	return search(h->arr[pos],c);
}

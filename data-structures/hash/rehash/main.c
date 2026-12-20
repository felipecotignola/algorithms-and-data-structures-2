typedef struct Hash{
	int* arr;
	int size;
}Hash;

Hash* newHash(int x){
	Hash* h=malloc(sizeof(Hash));
	h->arr=malloc(x*sizeof(int));
	h->size=x;
	for(int i=0;i<x;i++){
		h->arr[i]=-1;
	}
	return h;
}

int hashFunction(int x,int n){
	int pos=x%n;
	return pos<0? pos+n : pos;
}

void insert(Hash* h, int x){
	int pos=hashFunction(x,h->size);
	if(h->arr[pos]==-1){
		h->arr[pos]=x;
	} else if(h->arr[(pos+1)%h->size]==-1){
		h->arr[(pos+1)%h->size]=x;
	}
}

void remove(Hash* h,int x){
	int pos=hashFunction(x,h->size);
	if(h->arr[pos]!=-1 && h->arr[pos]==x){
		h->arr[pos]=-1;
	} else if(h->arr[(pos+1)%h->size]!=-1 && h->arr[(pos+1)%h->size]==x){
		h->arr[(pos+1)%h->size]=-1;
	}
}

int search(Hash* h,int x){
	int pos=hashFunction(x,h->size);
	if(h->arr[pos]==x){
		return pos;	
	} else if((pos+1)%h->size==x){
		return (pos+1)%h->size;
	} else {
		return -1;
	}

}

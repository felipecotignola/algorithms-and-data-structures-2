typedef struct Hash{
	int* arr;
	int size;
	int valid;
	int reserved;
}Hash;

Hash* newHash(int x,int y){
	Hash* h=malloc(sizeof(Hash));
	h->arr=malloc((x+y)*sizeof(int));
	for(int i=0;i<x+y;i++){
		h->arr[i]=-1;
	}
	h->size=x+y;
	h->valid=x;
	h->reserved=y;
	return h;
}

int hashFunction(int x,int n){
	return x%n;	
}

void insert(Hash* h,int x){
	int pos=hashFunction(x,h->valid);
	if(h->arr[pos]==-1){
		h->arr[pos]=x;
	} else {
		for(int i=h->size-h->reserved;i<h->size;i++){
			if(h->arr[i]==-1){
				h->arr[i]=x;
				i=h->size;
			}
		}
	}
	
}

void remove(Hash* h,int x){
	int pos=hashFunction(x,h->valid);
	if(h->arr[pos]==x){
		h->arr[pos]=-1;
	} else {
		for(int i=h->size-h->reserved;i<h->size;i++){
			if(h->arr[i]==x){
				h->arr[i]=-1;
				i=h->size;
			}
		}
	}
}

int search(Hash* h,int x){
	int pos=hashFunction(x,h->valid);
	if(h->arr[pos]==x){
		return pos;
	} else {
		for(int i=h->size-h->reserved;i<h->size;i++){
			if(h->arr[i]==x){
				return i;
			}
		}
	}
	return -1;
}

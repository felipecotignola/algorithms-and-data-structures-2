typedef struct Hash{
	char** arr[];
}

Hash* newHash(int x){
	Hash h=malloc(sizeof(Hash));
	h->arr=malloc(x*sizeof(char*));
	for(int i=0;i<x;i++){
		h->arr[i][0]=NULL;
	}
	return h;
}

int hashFunction(char* arr,int n){
	int q=0;
	for(int i=0;arr[i]!='\0';i++){
		q+=arr[i];
	}
	return q%n;
}

void insert(char* destiny,char* origin){
	strcpy(destiny,origin);
}

void remove(char* str){
	*str='\0';
}

int search(char** arr, char* target,int n){
	for(int i=0;i<n;i++){
		if(strcmp(arr[i],target)==0){
			return i;
		}
	}
	return -1;
}

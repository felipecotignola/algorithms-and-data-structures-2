typedef struct Hash{
	char** arr;
	int size;
}Hash;

Hash* newHash(int x){
	Hash* h=malloc(sizeof(Hash));
	h->arr=malloc(x*sizeof(char*));
	h->size=x;
	for(int i=0;i<x;i++){
		h->arr[i]=NULL;		
	}
	return h;
}

int hashFunction(char* str,int n){
	int q=0;
	for(int i=0;str[i]!='\0';i++){
		q+=str[i];
	}
	return q%n;
}

void insertion(Hash* h,char* str){
	int pos=hashFunction(str,h->size);
	if(h->arr[pos]==NULL){
		h->arr[pos]=malloc((1+strlen(str))*sizeof(char));
		strcpy(h->arr[pos],str);
	} else if(h->arr[(pos+1)%h->size]==NULL){
		h->arr[(pos+1)%h->size]=malloc((1+strlen(str))*sizeof(char));
		strcpy(h->arr[(pos+1)%h->size],str);
	}
}

void remotion(Hash* h,char* str){
	int pos=hashFunction(str,h->size);
	if(h->arr[pos]!=NULL && strcmp(h->arr[pos],str)==0){
		free(h->arr[pos]);
		h->arr[pos]=NULL;
	} else if(h->arr[(pos+1)%h->size]!=NULL && strcmp(h->arr[(pos+1)%h->size],str)==0){
		free(h->arr[(pos+1)%h->size]);
		h->arr[(pos+1)%h->size]=NULL;
	}
}

char* search(Hash* h,char* str){
	int pos=hashFunction(str,h->size);
	  if(h->arr[pos]!=NULL && strcmp(h->arr[pos],str)==0){
                return h->arr[pos];
          } else if(h->arr[(pos+1)%h->size]!=NULL && strcmp(h->arr[(pos+1)%h->size],str)==0){
                return h->arr[(pos+1)%h->size];
      	  }
          return NULL;
}

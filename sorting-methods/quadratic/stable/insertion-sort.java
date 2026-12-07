void insertionSort(int[] arr){
	for(int i=1;i<arr.length;i++){
		int key=arr[i];
		int j=i-1;
		while(j>=0 && arr[j]>key){
			arr[j+1]=arr[j];
			j--;
		}
		arr[j+1]=key;
	}
}

/*
THE Best when slightly unsorted (becomes almost linear)

stable
in place

best case: n
medium case: n²
worst case: n²

worst case is when the array is inverted
*/

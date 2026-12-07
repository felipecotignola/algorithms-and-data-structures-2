void selectionSort(int[] arr){
	for(int i=0;i<arr.length-1;i++){
		int min=i;
		for(int j=i+1;j<arr.length;j++){
			if(arr[j]<arr[min]){
				min=j;
			}
		}
		int tmp=arr[i];
		arr[i]=arr[min];
		arr[min]=i;
	}
}

/*
best for heavy swaps projects since it does o(n) swaps

not stable
in place

does less swaps but tons of comparisons (still does n² comparisons in almost sorted arrays)

best case: n²
medium case: n²
worst case: n²
*/

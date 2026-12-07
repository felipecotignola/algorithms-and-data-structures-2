int binarySearch(int[] arr,int target){
	int  left=0;
	int right=arr.length-1;
	int middle=(left+right)/2;
	while(left<=right){
		if(arr[middle]==target){
			return middle;
		} else if(arr[middle]>target){
			right=middle-1;
			middle=(left+right)/2;
		} else {
			left=middle+1;
			middle=(left+right)/2;
		}
	}
	return -1;
}

#include<stdio.h>

void minMax(int start, int end, int *arr, int *globalmin, int *globalmax){
	
	//base case
	if(start == end-1 || start == end){
		if(arr[start] >= arr[end]){
		*globalmin = arr[end];
		*globalmax = arr[start];
		}
		else{
		*globalmin = arr[start];
		*globalmax = arr[end];
		}

	}
	else{
		int leftmin, leftmax, rightmin, rightmax;
		int mid = (start+end)/2;
		minMax(start, mid, arr, &leftmin, &leftmax);
		minMax(mid+1, end, arr, &rightmin, &rightmax);
		
		*globalmin = leftmin > rightmin ? rightmin : leftmin;
		*globalmax = leftmax > rightmax ? leftmax : rightmax;
	}
}

int main(){
	
	int arr[] = {232,-1,5,6,6,6,7,9,-5,42,3,3333,766,8,-12,4353,4,-3242,3,456,-34};
	int globalmin=arr[0], globalmax = arr[0];
	int n = sizeof(arr)/sizeof(arr[0]);
	minMax(0, n-1, arr, &globalmin, &globalmax);
	printf("Min: %d and Max: %d", globalmin, globalmax);
	return 0;
}






#include<stdio.h>

void minMax(int start, int end, int *arr, int *globalmin, int *globalmax){

	if(start == end-1 || start == end){
		if(arr[start]>=arr[end]){
			*globalmax = arr[start];
			*globalmin = arr[end];
		}
		else{
			*globalmin = arr[start];
			*globalmax = arr[end];
		}
	}

	else{
		int mid = (start+end)/2;
		int leftmax, leftmin, rightmax, rightmin;
		minMax(start, mid, arr, &leftmin, &leftmax);
		minMax(mid+1,end, arr, &rightmin, &rightmax);

		if(leftmax>rightmax){
			*globalmax = leftmax;
		}
		else{
			*globalmax = rightmax;
		}
		if(leftmin<rightmin){
			*globalmin = leftmin;
		}
		else{
			*globalmin = rightmin;
		}

	}
}


int main(){
	int arr[] = {12,4,4,65,677,-2,34,3,4,8,-3,4,3434,87,4};
	int n = sizeof(arr)/sizeof(arr[0]) - 1;
	int globalmin = arr[0];
	int globalmax = arr[0];
	minMax(0, n, arr, &globalmin, &globalmax);

	printf("Min: %d | Max: %d \n", globalmin, globalmax);
	return 0;
}

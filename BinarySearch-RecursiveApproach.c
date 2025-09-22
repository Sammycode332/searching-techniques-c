#include <stdio.h>

int binarySearch(int arr[],int item,int beg,int end){
  if(end>=beg){
    int midIndex = beg+(end-beg)/2;
    if(arr[midIndex]==item)
      return midIndex;
    if(arr[midIndex] > item)
      return binarySearch(arr,item,beg,midIndex+1);
    return binarySearch(arr,item,midIndex+1,end);
  }
  return -1;
}

int main(){
  int arr[] = {13,45,65,82,117};
  int n = sizeof(arr)/sizeof(arr[0]);
  int item = 45;
  int ans = binarySearch(arr,item,0,n-1);
  if(ans==-1)
    printf("Element not present");
  else
    printf("Index: %d",ans);
  return 0;
}



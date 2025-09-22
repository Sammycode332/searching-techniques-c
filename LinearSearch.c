#include <stdio.h>

int linearSearch(int arr[],int targetElement,int n){
  for(int i=0;i<n;i++)
    if(arr[i]== targetElement)
      return i;
  
  return -1;
}
int main(){
  int arr[] = {22,4,41,0,1,10};
  int targetElement = 1;
  int n = sizeof(arr)/sizeof(arr[0]);

   int ans = linearSearch(arr, targetElement,n);

  if (ans == -1)
    printf("Element not present in the given array");
  else 
    printf(" %dth Element in the array\n",ans +1);

  targetElement =7;
  ans = linearSearch(arr, targetElement,n);
  if (ans == -1)
    printf("Element not present in the given array");
  else
    printf("Element found!\n Index: %d",ans);
}
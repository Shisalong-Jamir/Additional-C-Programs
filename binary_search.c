#include <stdio.h>
int main(){
  int n, i, key;
  int arr[100];
  int low, mid, high, found=0;
  printf("Enter the number of elements: ");
  scanf("%d", &n);
  printf("Enter the %d elements (In ascending order):\n", n);
  for (i=0; i<n; i++){
    scanf("%d", &arr[i]);
  }
  printf("Enter the element to search for: ");
  scanf("%d", &key);
  low=0;
  high=n-1;
  while (low<=high && !found){
    mid=(low+high)/2;
    if (key==arr[mid]){
      found=1;
    }
    else if (key<arr[mid]){
      high=mid-1;
    }
    else{
      low=mid+1;
    }
  }
  if (found==1){
    printf("Element found at position %d\n", mid+1);
  }
  else {
    printf("Element not found in array\n");
  }
  return 0;
}
    
    

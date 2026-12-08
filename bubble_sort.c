#include <stdio.h>
int main(){
  int arr[100];
  int n, i, j, temp;
  printf("Enter the number of elements: ");
  scanf("%d", &n);
  printf("Enter the %d elements: \n", n);
  for (i=0; i<n; i++){
    scanf("%d", &arr[i]);
  }
  printf("\nThe original Array is: ");
  for (i=0; i<n; i++){
    printf("%d ", arr[i]);
  }
  for (i=0; i<n-1; i++){
    for (j=0; j<n-i-1; j++){
      if (arr[j]>arr[j+1]){
        temp=arr[j];
        arr[j]=arr[j+1];
        arr[j+1]=temp;
      }
    }
  }
  printf("\nThe Array after sorting is: ");
  for (i=0; i<n; i++){
    printf("%d ", arr[i]);
  }
  return 0;
}
      

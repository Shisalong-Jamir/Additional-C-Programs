#include <stdio.h>
int main(){
  int n, i;
  int arr[100], odd[100], even[100];
  int e=0, o=0;
  printf("Enter the number of elements: ");
  scanf("%d", &n);
  for (i=0; i<n; i++){
    printf("Enter value at index %d: ", i);
    scanf("%d", &arr[i]);
    if (arr[i]%2==0){
      even[e++]=arr[i];
    }
    else {
      odd[o++]=arr[i];
    }
  }
  printf("The original array was: ");
  for (i=0; i<n; i++){
    printf("%d ", arr[i]);
  }
  printf("\nThe array of all EVEN numbers from the original array is: \n");
  for (i=0; i<e; i++){
    printf("%d ", even[i]);
  }
  printf("\nThe array of all ODD numbers from the original array is: \n");
  for (i=0; i<o; i++){
    printf("%d ", odd[i]);
  }
  return 0;
}

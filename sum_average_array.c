#include <stdio.h>
void sumaverage(int arr[], int n){
  int sum=0;
  float avg;
  for (int i=0; i<n; i++){
    sum+=arr[i];
  }
  avg=(float)sum/n;
  printf("Sum= %d\n", sum);
  printf("Average= %.2f\n", avg);
}
int main(){
  int arr[100], n, i;
  printf("Enter the number of elements: ");
  scanf("%d", &n);
  printf("Enter the %d elements: ");
  for (i=0; i<n; i++){
    scanf("%d", &arr[i]);
  }
  sumaverage(arr, n);
  return 0;
}

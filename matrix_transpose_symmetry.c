#include <stdio.h>
int main(){
  int mat[10][10], trans[10][10];
  int r, c, i, j, symmetric=1;
  printf("Enter the number of rows and columns (r c): ");
  scanf("%d %d", &r, &c);
  printf("Enter the elements of the matrix:\n");
  for (i=0; i<r; i++){
    for (j=0; j<c; j++){
      scanf("%d", &mat[i][j]);
    }
  }
  for (i=0; i<r; i++){
    for (j=0; j<c; j++){
      trans[j][i]=mat[i][j];
    }
  }
  printf("Transpose of the matrix: \n");
  for (i=0; i<r; i++){
    for (j=0; j<c; j++){
      printf("%d ", trans[i][j]);
    }
    printf("\n");
  }
  
  if (r!=c){
    symmetric=0;
  }
  else{
    for (i=0; i<r; i++){
      for (j=0; j<c; j++){
        if (trans[i][j] != mat[i][j]){
          symmetric=0;
          break;
        }
      }
    }
  }
  if (symmetric){
    printf("The Transpose of the given matrix is symmetric\n");
  }
  else {
    printf("The Transpose is NOT symmetric to the original matrix\n");
  }
  return 0;
}
    

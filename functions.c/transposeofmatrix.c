#include<stdio.h>
int main() {

int originalMatrix[10][10],transposeMatrix[10][10];
int numRows , numCols;

printf("Enter the number of rows and cols :");
scanf(" %d %d" ,&numRows, &numCols);

printf("Enter the elements of the matrix:\n");
for(int row = 0; row < numRows; ++row){
    for(int col = 0; col < numCols ; ++col){
        printf("Elements [%d] [%d]" ,row ,col);
        scanf("%d " ,&originalMatrix[row] [col]);

    }
}
for( int row =0; row< numRows; ++row){
    for(int col = 0; col< numCols; ++col){
       transposeMatrix[col][row] =originalMatrix[row][col];
    }
}
    printf("\nTransposed Matrix;\n");
    for(int row =0;row< numCols; ++row){
        for(int col =0; col< numRows; ++col){
            printf("%d " ,transposeMatrix[row][col]);
        }
        printf("\n");
    } 
    return 0;
}
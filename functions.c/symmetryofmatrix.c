#include<stdio.h>
int main() 
{

int Matrix[10][10];
int row, col;
int true = 1;//assume symmetric unless proven otherwise 

printf("Enter the number of rows and cols :");
scanf(" %d %d" ,&row  , &col);

if (row != col){
    printf("Matrix must be square to check for symmetry .\n");
    }
     printf("Enter the elements of the Matrix :\n");
     for(int i=0 ;i<row ; i++){
     for (int j=0; j < col; j++){
        printf("Element [%d] [%d] :" ,i,j);
        scanf("%d",&Matrix[i][j]);
     } 
     }
     for (int i=0;i<row ;i++){
        for(int j=0 ;j<col ; j++){
             if(Matrix[i][j] != Matrix[j][i]){
                true =0;
                break;
             }
        } if (true == 0){
            break;
        }
     }

return 0;
}

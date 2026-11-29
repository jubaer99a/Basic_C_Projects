
// Menu Driven Matrix Project 🏆

/* 
    Features:
    1/ Matrix addition and subtraction
    2/ Transpose Matrix
    3/ Principal Diagonal
    4/ Trace
    5/ Secondary Trace
*/

#include <stdio.h>

int main(void){
    
    int choice;

    printf("============ MATRIX PROJECT ============\n");

    while(1){
        printf("\n");
        printf("1. Matrix Addition\n2. Matrix Subtraction\n3. Transpose Matrix\n4. Principal Diagonal\n5. Matrix Trace\n6. Secondary Trace\n7. Exit\n");

        printf("\n");
        printf("Choose An Option: ");
        scanf("%d", &choice);
        

        switch(choice){
            // Addition
            case 1:
                {
                    int row, col;

                    printf("-------- Matrix Addition (2 Matrix) --------\n");
                    printf("Row Count: ");
                    scanf("%d", &row);
                    printf("Column Count: ");
                    scanf("%d", &col);

                    if(row != col){
                        printf("\n[ Error: Row and column count must be same size ]\n");
                        break;
                    }

                    int mat1[row][col];
                    int mat2[row][col];

                    printf("Enter The First Matrix Element By Element: \n");

                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("[%d][%d]: ", i, j);
                            scanf("%d", &mat1[i][j]);
                        }
                    }

                    printf("First Matrix: \n");

                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("%3d ", mat1[i][j]);
                        }
                        printf("\n");
                    }

                     printf("Enter The Second Matrix Element By Element: \n");

                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("[%d][%d]: ", i, j);
                            scanf("%d", &mat2[i][j]);
                        }
                    }

                    printf("Second Matrix: \n");

                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("%3d ", mat2[i][j]);
                        }
                        printf("\n");
                    }


                    printf("Matrix Addition: \n");

                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("%3d ", mat1[i][j] + mat2[i][j]);
                        }
                        printf("\n");
                    }

                }
                break;

            case 2:
                // Subtraction
                {
                    int row, col;

                    printf("-------- Matrix Subtraction (2 Matrix) --------\n");
                    printf("Row Count: ");
                    scanf("%d", &row);
                    printf("Column Count: ");
                    scanf("%d", &col);

                    if(row != col){
                        printf("\n[ Error: Row and column count must be same size ]\n");
                        break;
                    }

                    int mat1[row][col];
                    int mat2[row][col];

                    printf("Enter The First Matrix Element By Element: \n");

                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("[%d][%d]: ", i, j);
                            scanf("%d", &mat1[i][j]);
                        }
                    }

                    printf("First Matrix: \n");

                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("%3d ", mat1[i][j]);
                        }
                        printf("\n");
                    }

                    printf("Enter The Second Matrix Element By Element: \n");

                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("[%d][%d]: ", i, j);
                            scanf("%d", &mat2[i][j]);
                        }
                    }

                    printf("Second Matrix: \n");

                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("%3d ", mat2[i][j]);
                        }
                        printf("\n");
                    }


                    printf("Matrix Subtraction: \n");

                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("%3d ", mat1[i][j] - mat2[i][j]);
                        }
                        printf("\n");
                    }

                }
                break;

            case 3:
                // Transpose matrix
                {
                    
                    printf("-------- Transpose Matrix --------\n");
                    int row, col;
                    printf("Row Count: ");
                    scanf("%d", &row);
                    printf("Column Count: ");
                    scanf("%d", &col);

                    int mat[row][col];
                    int trans[col][row];

                    printf("Define The Matrix Element By Element: \n");
                    
                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("[%d][%d]: ", i, j);
                            scanf("%d", &mat[i][j]);
                        }
                    }

                    printf("Main Matrix: \n");

                    for(int i = 0; i < row; i++){
                        for(int j = 0; j < col; j++){
                            printf("%3d", mat[i][j]);
                        }
                        printf("\n");
                    }

                    // transpose

                    for(int i = 0; i < col; i++){
                        for(int j = 0; j < row; j++){
                            trans[i][j] = mat[j][i];
                        }
                    }

                    printf("Transpose Matrix: \n");

                    for(int i = 0; i < col; i++){
                        for(int j = 0; j < row; j++){
                            printf("%3d", trans[i][j]);
                        }
                        printf("\n");
                    }

                }
                break;
            
            case 4:
                // Principal Diagonal
                
                {
                    int row, col;
                    printf("Row Count: ");
                    scanf("%d", &row);

                    printf("Column Count: ");
                    scanf("%d", &col);

                    if(row < 1 || col < 1){
                        printf("[ Error: The minimum size of row and column is 1 ]");
                    }else if(row != col){
                        printf("[ Error: Row and column count must be same ]");
                    }else{

                        int mat[row][col];
                        int pd = 1;

                        printf("Define The Matrix, Element By Element: \n");

                        for(int i = 0; i < row; i++){
                            for(int j = 0; j < col; j++){
                                printf("[%d][%d]: ", i, j);
                                scanf("%d", &mat[i][j]);
                            }
                        }

                        printf("Matrix: \n");
                        for(int i = 0; i < row; i++){
                            for(int j = 0; j < col; j++){
                                printf("%3d", mat[i][j]);
                            }
                            printf("\n");
                        }

                        for(int i = 0; i < col; i++){
                            pd *= mat[i][i];
                        }

                        printf("Principal Diagonal: %d\n", pd);



                    }
            }
            break;

                 
        }

    }

    return 0;
}
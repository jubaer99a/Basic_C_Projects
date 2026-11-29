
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
    int program_running = 1;

    printf("============ MATRIX PROJECT ============\n");

    while(program_running){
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

                    if(row < 1 || col < 1){
                        printf("[ Error: The minimum size of row or column is 1 ]\n");
                        break;
                    }

                    if(row == 1 && col == 1){
                        printf("[ Error: Both row and column can't be 1 at the same time ]\n");
                        break;
                    }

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

                    if(row < 1 || col < 1){
                        printf("[ Error: The minimum size of row or column is 1 ]\n");
                        break;
                    }

                    if(row == 1 && col == 1){
                        printf("[ Error: Both row and column can't be 1 at the same time ]\n");
                        break;
                    }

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

                    if(row < 1 || col < 1){
                        printf("[ Error: The minimum size of row or column is 1 ]\n");
                        break;
                    }

                    if(row == 1 && col == 1){
                        printf("[ Error: Both row and column can't be 1 at the same time ]\n");
                        break;
                    }

                    if(row == 1 && col == 1){
                        printf("[ Error: Both row and column can't be 1 at the same time ]\n");
                        break;
                    }

                    int mat[row][col];
                    int trans[col][row];

                    printf("Define The Matrix, Element By Element: \n");
                    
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
                    printf("---------- Principal Diagonal ----------\n");

                    int row, col;
                    printf("Row Count: ");
                    scanf("%d", &row);

                    printf("Column Count: ");
                    scanf("%d", &col);

                    if(row == 1 && col == 1){
                        printf("[ Error: Both row and column can't be 1 at the same time ]\n");
                        break;
                    }

                    if(row < 1 || col < 1){
                        printf("[ Error: The minimum size of row or column is 1 ]\n");
                    }else if(row != col){
                        printf("[ Error: Row and column count must be same ]\n");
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
                        printf("\n");
                        printf("Principal Diagonal: %d\n", pd);
                    }
            }
            break;
        
        case 5:
            // Trace
            {
                printf("---------- Matrix Trace ----------\n");

                int row, col;
                    printf("Row Count: ");
                    scanf("%d", &row);

                    printf("Column Count: ");
                    scanf("%d", &col);

                    if(row == 1 && col == 1){
                        printf("[ Error: Both row and column can't be 1 at the same time ]\n");
                        break;
                    }

                    if(row < 1 || col < 1){
                        printf("[ Error: The minimum size of row or column is 1 ]\n");
                    }else if(row != col){
                        printf("[ Error: Row and column count must be same ]\n");
                    }else{

                        int mat[row][col];
                        int trace = 0;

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
                            trace += mat[i][i];
                        }
                        printf("\n");
                        printf("Trace: %d\n", trace);
                    }

            }
            break;

        case 6:
            // Secondary Trace

            {
                printf("-------- Secondary Trace --------");

                int row, col;
                    printf("Row Count: ");
                    scanf("%d", &row);

                    printf("Column Count: ");
                    scanf("%d", &col);

                    if(row == 1 && col == 1){
                        printf("[ Error: Both row and column can't be 1 at the same time ]\n");
                        break;
                    }

                    if(row < 1 || col < 1){
                        printf("[ Error: The minimum size of row or column is 1 ]\n");
                    }else if(row != col){
                        printf("[ Error: Row and column count must be same ]\n");
                    }else{

                        int mat[row][col];
                        int sec_trace = 0;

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

                        for(int i = 0; i < row; i++){
                            sec_trace += mat[i][col - i - 1];
                        }

                        printf("\n");
                        printf("Secondary Trace: %d", sec_trace);

                        
                    }

            }
            break;
        
        case 7:
            printf("\n");
            printf("Program Shut Down.\n");
            program_running = 0;
            break;

        default:
            printf("\n");
            printf("[ Error: Invalid Choice ]\n");
                  
        }

    }

    return 0;
}
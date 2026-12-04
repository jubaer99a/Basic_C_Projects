
// Calculator Project 📟

#include <stdio.h>
#include <string.h>

void header(void);
void show_help(void);
void calculate(float a, char op, float b, int *thik, float *ans);
float power(int a, int b);
float facto(int a);
void check_prime(int a);
float square_root(float a);
void add_history(float *hi, float ans);

int main(void){

    header();

    float a, b;
    char op;
    float ans = 0.0;
    int hasAns = 0;
    int thik = 1;
    int is_quit = 0;

    float history[5]; 

    while(1){
        printf("\n");
        printf(">> ");
        
        while(scanf(" %f %c %f", &a, &op, &b) != 3){

            // Cleaning up the buffer
            while(getchar() != '\n' && getchar() != EOF) {};

            while(1){
                printf("\n'h' -> help | 'q' -> quit | '!' -> ans | 'a' -> calculate with previous ans | 'b' -> back | 'hi' -> history of last 5 calculations\n");
                printf("\n");

                char opt[2] = {};

                printf("> ");
                scanf("%s", opt);
                
                if(strcmp("h", opt) == 0){
                    show_help();
                }
                else if(strcmp("q", opt) == 0){
                    printf("-- Calculator closed.\n");
                    is_quit = 1;
                    break;
                }
                else if(strcmp("!", opt) == 0){
                    if(hasAns){
                        printf("Previous valid answer: %.2f\n", ans);
                    }
                    else{
                        printf("Please calculate something first.\n");
                    }
                    
                }
                else if(strcmp("b", opt) == 0){
                    break;
                }
                else if(strcmp("a", opt) == 0){
                    char optt;
                    float b;

                    while(1){
                        
                        printf(">>> ans ");
                        int count = scanf(" %c %f", &optt, &b);
                        
                        if(count != 2){
                            while(getchar() != '\n' && getchar() != EOF) {};
                            printf("Invlalid input\n");
                            break;
                        }

                        calculate(ans, optt, b, &thik, &ans);

                        if(thik){
                            printf("  = %.2f\n", ans);
                            add_history(history, ans);
                        }
                    }


                }
                else if(strcmp("hi", opt) == 0){
                    printf("-- Last 5 calculations: \n");

                    for(int i = 0; i < 5; i++){
                        printf("- %.2f\n", history[i]);
                    }

                }
                else{
                    printf("invalid option\n");
                }

                
            }

            if(is_quit){
                break;
            }

            printf("\n");
            printf(">> ");
 
        }

        if(is_quit){
            break;
        }

        thik = 1;
        calculate(a, op, b, &thik, &ans);

        if(thik){
            printf(" = %.2f\n", ans);
            hasAns = 1;
            add_history(history, (float)ans);
        }

    }

    return 0;
}



void header(void){
    printf("=============================================\n");
    printf("============= Badass Calculator =============\n");
    printf("=============================================\n");
    printf("Enter Expressions Like >> 3 + 4\n");
}

void show_help(void){
    printf("Enter Expressions Like: \n");
    printf(">> 3 + 3\n");
    printf(">> 60 - 4\n");
    printf(">> 67 / 34\n");
    printf(">> 4 ^ 3\n");
    printf(">> 34 p 0 (prime number checking)\n");
    printf(">> 3 f 0 (factorial number)\n");
    printf(">> 49 s 0 (square root)\n");
}

void calculate(float a, char op, float b, int *thik, float *ans){
    switch(op){
        case '+':
            *ans = a + b;
            break;
        case '-':
            *ans = a - b;
            break;
        case '*':
            *ans = a * b;
            break;
        case '/':
            {
                if((int)b == 0){
                    printf("-- Denominator can't be zero (0)\n");
                    *thik = 0;
                }
                else{
                    *ans = a / b;
                }
            }
            break;
        case '%':
            {
                if((int)b == 0){
                    printf("-- Denominator can't be zero (0)\n");
                    *thik = 0;
                }
                else{
                    *ans = (int)a % (int)b;
                }
            }
            break;
        case '^':
            {
               *ans = power((int)a, (int)b);
            }
            break;

        case 'f':
            {
                if(b != 0){
                    printf("-- Invalid input. Valid input >> a f 0\n");
                    *thik = 0;
                }
                else if(a < 0 || a > 20){
                    printf("-- Factorial range (1-20)\n");
                    *thik = 0;
                }
                else{

                    *ans = facto(a);
                }
            }
            break;
        
        case 'p':
            {
                if(b != 0){
                    printf("-- Invalid input. Valid input >> a p 0\n");
                }
                else{
                    check_prime((int)a);

                }
                *thik = 0;
            }
            break;
        
        case 's':
            {
                if(b != 0){
                    printf("-- Invalid input. Valid input >> a s 0\n");
                    *thik = 0;
                }
                else if(a <= 0){
                    printf("-- The number must be greater than zero\n");
                    *thik = 0;
                }
                else{
                    *ans = square_root(a);
                }
            }
            break;
        
        
        default:
            printf("Invalid operator\n");
            *thik = 0;
    }
}

float power(int a, int b){
    float result = 1.0;
    int absB = b;
    
    if(b < 0){
        absB = b * -1;
    }
    else{
        absB  = b;
    }

    for(int i = 0; i < absB; i++){
        result *= a;
    }

    if(b < 0){
        return 1.0 / result;
    }
    else{
        return result;
    }

}

float facto(int a){
    long long fact = 1;

    for(int i = 1; i <= a; i++){
        fact *= i;
    }

    return (float)fact;
}

void check_prime(int a){
    int isPrime = 1;

    for(int i = 2; i <= 9; i++){
        if(i == a) continue;
        if(a % i == 0){
            isPrime = 0;
            break;
        }
    }

    if(isPrime){
        printf("-- It's a prime number\n");
    }else{
        printf("-- It's not a prime number\n");
    }

}

float square_root(float a){
    float denom1 = a / 2;
    float vag;

    while(1){
        vag = a / denom1;

        if((int)vag == (int)denom1){
            break;
        }
        else{
            denom1 = (vag + denom1) / 2;
        }
    }

    return vag;

}

void add_history(float *hi, float ans){

    for(int i = 4; i >= 1; i--){
        hi[i] = hi[i - 1];
    }

    hi[0] = ans;
}
#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main()
{
    char expr[30];
    char a, b, c, d;
    printf("Enter expression (example: a=b+c*d): ");
    scanf("%s", expr);
      /* ============================= */
    /* PHASE 1: LEXICAL ANALYSIS */
    /* ============================= */
     printf("\n--- Lexical Analysis ---\n");
    for (int i = 0; expr[i] != '\0'; i++) {
        if (isalpha(expr[i]))
            printf("ID(%c) ", expr[i]);
        else
            printf("%c ", expr[i]);
    }
     /* ============================= */
    /* PHASE 2: SYNTAX ANALYSIS */
    /* ============================= */
     printf("\n\n--- Syntax Analysis ---\n");
    if (expr[1] == '=' && isalpha(expr[0])) {
        printf("Syntax is Correct ✅\n");}
        else{
            printf("Syntax Error ❌\n");
        return 0;
        }
    a = expr[0];
    b = expr[2];
    c = expr[4];
    d = expr[6];
   /* ============================= */
    /* PHASE 3: INTERMEDIATE CODE */
    /* ============================= */
     printf("\n--- Intermediate Code (TAC) ---\n");
    printf("t1 = %c * %c\n", c, d);
    printf("t2 = %c + t1\n", b);
    printf("%c = t2\n", a);
    /* ============================= */
    /* PHASE 4: CODE OPTIMIZATION */
    /* ============================= */
      printf("\n--- Code Optimization ---\n");
    printf("t1 = %c * %c\n", c, d);
    printf("%c = %c + t1\n", a, b);
      /* ============================= */
    /* PHASE 5: TARGET CODE */
    /* ============================= */
     printf("\n--- Target Code Generation ---\n");
    printf("LOAD R1, %c\n", c);
    printf("LOAD R2, %c\n", d);
    printf("MUL  R3, R1, R2\n");
    printf("LOAD R4, %c\n", b);
    printf("ADD  R5, R4, R3\n");
    printf("STORE %c, R5\n", a);
    return 0;
}

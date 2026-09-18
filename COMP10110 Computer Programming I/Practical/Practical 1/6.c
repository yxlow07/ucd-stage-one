#include <stdio.h>

int main(void) {
    printf("Hello world!");
    
    // Omit terminating ;
    // 6.c: In function 'main':
    // 6.c:5:1: error: expected ';' before '}' token
    //  }
    //  ^

    // Omit terminating ;
    // 6.c: In function 'main':
    // 6.c:4:26: error: expected ')' before ';' token
    //      printf("Hello world!";
    //                           ^
    // 6.c:11:1: error: expected ';' before '}' token
    //  }
    //  ^

    // Omit terminating "
    // 6.c: In function 'main':
    // 6.c:4:12: warning: missing terminating " character
    //     printf("Hello world!);
    //             ^
    // 6.c:4:12: error: missing terminating " character
    //     printf("Hello world!);
    //             ^~~~~~~~~~~~~~~
    // 6.c:18:1: error: expected expression before '}' token
    // }
    // ^
    // 6.c:18:1: error: expected ';' before '}' token

    // Omit leading <
    // 6.c:1:10: error: #include expects "FILENAME" or <FILENAME>
    // #include stdio.h>
    //         ^~~~~
    // 6.c: In function 'main':
    // 6.c:4:5: warning: implicit declaration of function 'printf' [-Wimplicit-function-declaration]
    //     printf("Hello world!");
    //     ^~~~~~
    // 6.c:4:5: warning: incompatible implicit declaration of built-in function 'printf'
    // 6.c:4:5: note: include '<stdio.h>' or provide a declaration of 'printf'

    // Omit leading {
    // 6.c: In function 'main':
    // 6.c:4:5: error: expected declaration specifiers before 'printf'
    //      printf("Hello world!");
    //      ^~~~~~
    // 6.c:44:1: error: expected declaration specifiers before '}' token
    //  }
    //  ^
    // 6.c:44:1: error: expected '{' at end of input

    // Omit terminating }
    // 6.c: In function 'main':
    // 6.c:4:5: error: expected declaration or statement at end of input
    //      printf("Hello world!");
    //      ^~~~~~
}
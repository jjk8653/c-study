#include <stdio.h>

size_t my_strlen(const char *);
char *my_strcpy(char *, const char *);
int my_strcmp(const char *, const char *);
int get_string(char *, size_t);

int main(void){
    char input1[15], input2[15];
    int test_type = 0;

    while(test_type != 4){
        // test type select
        int temp;
        printf("select test type\n1: strlen, 2: strcpy, 3: strcmp\n");
        if((temp = scanf("%d", &test_type)) == 0) test_type = 0;
        if(temp == EOF) return 0;
        while((temp = getchar()) != '\n' && temp != EOF);

        switch (test_type)
        {
        case 1:
            // test strlen
            printf("strlen input : ");
            if(get_string(input1, sizeof(input1)) == 0) return 0;
            printf("%zu\n", my_strlen(input1));
            break;
        case 2:
            // test strcpy
            printf("strcpy input : ");
            if(get_string(input1, sizeof(input1)) == 0) return 0;
            printf("%s\n", my_strcpy(input2, input1));
            break;
        case 3:
            //test strcmp
            printf("strcmp input1 : ");
            if(get_string(input1, sizeof(input1)) == 0) return 0;
            printf("strcmp input2 : ");
            if(get_string(input2, sizeof(input2)) == 0) return 0;
            printf("%d\n", my_strcmp(input1, input2));
            break;
        case 4:
            break;
        default:
            printf("Error: wrong type\n");
            break;
        }
    }

    return 0;
}

size_t my_strlen(const char *str){
    size_t output;
    for(output = 0 ; str[output] != '\0' ; output++);
    return output;
}

char *my_strcpy(char *dest, const char *src){
    size_t i = 0;
    while(1) {
        dest[i] = src[i];
        if(src[i] == '\0') break;
        i++;
    }
    return dest;
}

int my_strcmp(const char *s1, const char *s2){
    size_t i = 0;
    while(1) {
        if(s1[i] != s2[i]) return (unsigned char)s1[i] - (unsigned char)s2[i];
        if(s1[i] == '\0') break;
        i++;
    }
    return 0;
}

int get_string(char* str, size_t str_size){
    size_t last;
    int temp;
    if(fgets(str, str_size, stdin) == NULL) return 0;
    if((last = my_strlen(str)) > 0 && str[--last] == '\n') str[last] = '\0';
    else while((temp = getchar()) != '\n' && temp != EOF);
    return 1;
}
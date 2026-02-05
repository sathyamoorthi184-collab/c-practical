#include <stdio.h>
#include <string.h>
int main() {
    char str[100], rev[100];
    int i, j = 0, len;
    printf("Enter a string: ");
    scanf("%s", str);                                               
    len = strlen(str);                                 
    // Reverse the string                         
    for(i = len - 1; i >= 0; i--) {
       rev[j] = str[i];
        j++;
    }
    // Compare original and reversed strings
    if(strcmp(str, rev) == 0){
        printf("%s string is same to %s\n",str,rev);
        printf("The string is a palindrome.\n");
    }
    else{
        printf("%s is not same as given string\n",rev);
        printf("The string is NOT a palindrome.\n");
    }

    return 0;
}


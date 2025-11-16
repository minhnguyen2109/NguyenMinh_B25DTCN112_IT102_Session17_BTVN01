#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int i, j;
    
    printf("Nhap chuoi: ");
    fgets(str, 100, stdin);
    str[strcspn(str, "\n")] = 0;
    
    int len = strlen(str);
    int check = 1;
    
    for(i = 0, j = len - 1; i < j; i++, j--) {
        if(str[i] != str[j]) {
            check = 0;
            break;
        }
    }
    
    if(check == 1) {
        printf("La palindrome");
    } else {
        printf("Khong phai palindrome");
    }
    
    return 0;
}

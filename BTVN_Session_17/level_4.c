#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    char ch;
    int i, j;
    
    printf("Nhap chuoi: ");
    fgets(str, 100, stdin);
    str[strcspn(str, "\n")] = 0;
    
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &ch);
    
    for(i = 0, j = 0; str[i] != '\0'; i++) {
        if(str[i] != ch) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
    
    printf("Chuoi sau khi xoa: %s", str);
    
    return 0;
}

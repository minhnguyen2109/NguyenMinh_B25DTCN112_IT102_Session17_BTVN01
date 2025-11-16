#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int i, j;
    
    printf("Nhap chuoi thu nhat: ");
    fgets(str1, 100, stdin);
    str1[strcspn(str1, "\n")] = 0;
    
    printf("Nhap chuoi thu hai: ");
    fgets(str2, 100, stdin);
    str2[strcspn(str2, "\n")] = 0;
    
    i = strlen(str1);
    for(j = 0; str2[j] != '\0'; j++) {
        str1[i] = str2[j];
        i++;
    }
    str1[i] = '\0';
    
    printf("Chuoi sau khi noi: %s", str1);
    
    return 0;
}

#include <stdio.h>

int main() {
    char a[100] = "My name is Li jilin.";
    char b[] = "Mr. Zhang Haoling is very happy.";
    char temp[20];
    int i, j;
    
    for (i = 4, j = 0; i <= 16; i++, j++)
       temp[j] = b[i]; 
    temp[j] = '\0';
    for (i = 11, j = 0; temp[j] != '\0'; i++, j++)
       a[i] = temp[j];
    a[i] = '\0';
    printf("%s\n", a);
    return 0;
}
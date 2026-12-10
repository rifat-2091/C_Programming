#include <stdio.h>
int main() {
    char str[100];
    printf("Enter the name: ");
    scanf("%s",str);
    printf("The name is: %s\n",str);
    int cnt=0;
    for(int i=0;str[i]!='\0';i++){
        cnt++;
    }
    printf("Total number of character is: %d", cnt);
    return 0;
}
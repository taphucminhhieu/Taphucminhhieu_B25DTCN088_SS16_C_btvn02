#include <stdio.h>
int main() {
char name [100];
    printf("nhap chuoi: ");
    scanf("%[^\n]", name);
    for(int i=0;name[i] != '\0';i++){
	printf("%c ",name[i]);
}
printf("\n");
		return 0;
}

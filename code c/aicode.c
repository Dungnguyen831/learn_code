#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    printf("Nhập vào một kí tự: ");
    scanf(" %c", &ch); // Dùng dấu cách trước %c để bỏ qua kí tự trắng

    if(isalpha(ch)) {
        printf("day la chu cai");
    } else if(isdigit(ch)) {
        printf("day la chu so");
    } else {
        printf("ki tu khac");
    }

    return 0;
}
#include <stdio.h>

int main() {
    int listNumber[5] = {1, 2, 3, 4, 5};
    int flag = 0;
    for (int i = 0; i < 5; i++) {
        if (listNumber[i] % 2 == 0) {
            printf("%d\n", listNumber[i]);
            flag = 1; // Ğánh d?u là ğ? t?m th?y ít nh?t m?t s? ch?n
        }
    } 
    if (flag == 0) {
        printf("khong co so chan\n"); // Thêm \n cho ğ?p
    }
    return 0;
}

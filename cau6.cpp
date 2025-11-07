#include <stdio.h>

int main() {
    int num;
    int sum = 0;
    int count = 0;

    while (1) {  
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &num);

        if (num == 0) {
            break; 
        }

        sum += num; 
        count++;   
    }

    if (count > 0) {
        float average = (float)sum / count;
        printf("Tong: %d\n", sum);
        printf("Trung binh: %.1f\n", average);
    } else {
        printf("Khong co so nao de tinh tong va trung binh.\n");
    }

    return 0;
}


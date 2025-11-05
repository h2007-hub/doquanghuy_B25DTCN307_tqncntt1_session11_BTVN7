#include <stdio.h>

int main() {
    int a[100], n;
    int i;
    int buyPrice;       
    int minLoss = 999999;  
    int loss;
    int foundLoss = 0;  

    printf("Nhap so thang: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Gia thang %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    buyPrice = a[0];

    for(i = 1; i < n; i++) {
        if(a[i] < buyPrice) {          
            loss = buyPrice - a[i];
            if(loss < minLoss) {
                minLoss = loss;
            }
            foundLoss = 1;
        }
    }

    if(foundLoss == 1) {
        printf("Ban co the lo it nhat la: %d\n", minLoss);
    } else {
        printf("Khong co thang nao lo. Ban co the ban de co LAI.\n");
    }

    return 0;
}


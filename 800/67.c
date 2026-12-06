#include <stdio.h>

int main() {
    int J, M, D;
    scanf("%d %d %d", &J, &M, &D);
    int jamKeDetik = J * 3600;
    int menitKeDetik = M * 60;

    int totalWaktu = jamKeDetik + menitKeDetik + D;
    printf("%d", totalWaktu);
}
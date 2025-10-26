#include <stdio.h>

int main() {
    int n;
    int hang_nghin, hang_tram, hang_chuc, hang_don_vi;
    

    
    printf("Nhap so nguyen co 4 chu so: ");
    scanf("%d", &n);

    

    
    hang_nghin = n / 1000;
    hang_tram = (n / 100) % 10;
    hang_chuc = (n / 10) % 10;
    hang_don_vi = n % 10;


    int nghich_dao = hang_don_vi * 1000 + hang_chuc * 100 + hang_tram * 10 + hang_nghin;

    
    printf("So nghich dao %d la: %d\n", n, nghich_dao);

    return 0;
}

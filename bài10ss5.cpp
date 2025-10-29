#include <stdio.h>

int main() {
    int kwh, loaiHo;
    float tienBacThang = 0, phuPhi, tienDien;

    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &kwh);

    printf("Nhap loai ho tieu dung (1: Gia dinh, 2: Kinh doanh, 3: San xuat): ");
    scanf("%d", &loaiHo);

    if (kwh < 0) {
        printf("So dien khong hop le!\n");
        return 0;
    }

    if (kwh <= 50) {
        tienBacThang = kwh * 1500;
    } 
    else if (kwh <= 100) {
        tienBacThang = 50 * 1500 + (kwh - 50) * 2000;
    } 
    else if (kwh <= 200) {
        tienBacThang = 50 * 1500 + 50 * 2000 + (kwh - 100) * 2500;
    } 
    else {
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kwh - 200) * 3000;
    }

    if (loaiHo == 1)
        phuPhi = tienBacThang * 0.05;  // 5%
    else if (loaiHo == 2)
        phuPhi = tienBacThang * 0.10;  // 10%
    else if (loaiHo == 3)
        phuPhi = tienBacThang * 0.08;  // 8%
    else {
        printf("Loai ho khong hop le!\n");
        return 0;
    }

    tienDien = tienBacThang + phuPhi;

    printf("\n--- KET QUA ---\n");
    printf("So dien tieu thu: %d kWh\n", kwh);
    printf("Tien bac thang: %.0f VND\n", tienBacThang);
    printf("Phu phi: %.0f VND\n", phuPhi);
    printf("Tong tien dien: %.0f VND\n", tienDien);

    return 0;
}


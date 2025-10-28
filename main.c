#include <stdio.h>

int main() {
    // int age;
    // float price;
    // const float BUS_TICKET = 10000;
    // printf("Enter your age:");
    // scanf("%d", &age);
    // if (age <= 6 || age >60 ) {
    //     price = 0;
    // }else if (age <= 18) {
    //     price = BUS_TICKET * 0.5;
    // }else if (age <= 60) {
    //     price = BUS_TICKET;
    // } printf("Gia ve la %.0f", price);

    // int numer;
    // printf("Enter a number: ");
    // scanf("%d", &numer);
    // switch (numer) {
    //     case 1:
    //         printf("So Khong");
    //         break;
    //     case 2:
    //         printf("So Hai");
    //         break;
    //     case 3:
    //         printf("So Ba");
    //         break;
    //     case 4:
    //         printf("So Bon");
    //         break;
    //     case 5:
    //         printf("So Nam");
    //         break;
    //     case 6:
    //         printf("So Sau");
    //         break;
    //     case 7:
    //         printf("So Bay");
    //         break;
    //     case 8:
    //         printf("So Tam");
    //         break;
    //     default:
    //         printf("So Chin");
    // }

    // //Bai1
    // int number;
    // printf("Enter a number: ");
    // scanf("%d", &number);
    // if (number<0) {
    //     printf("So nay la so am");
    // }else {
    //     printf("So nay la so duong");
    // }

    //Bai2
    // int number;
    // printf("Enter a number: ");
    // scanf("%d", &number);
    // if (number % 2 == 0) {
    //     printf("Day la so chan");
    // }else {
    //     printf("Day la so le");
    // }

    // //Bai 3
    // int number;
    // printf("Enter a number: ");
    // scanf("%d", &number);
    // if (number % 3 == 0 && number % 5 == 0) {
    //     printf("So chia cho ca 3 va 5 duoc");
    // }else if(number % 3 == 0){
    //     printf("So chia cho 3 duoc");
    // }else if(number % 5 == 0){
    //     printf("So chia cho 5 duoc");
    // }

    // //Bai4
    // int month;
    // printf("Please enter the month:");
    // scanf("%d", &month);
    // switch (month) {
    //     case 1:
    //     case 3:
    //     case 5:
    //     case 7:
    //     case 8:
    //     case 10:
    //     case 12:
    //         printf("Thang nay co 31 ngay");
    //         break;
    //     case 4:
    //     case 6:
    //     case 9:
    //     case 11:
    //         printf("Thang nay co 30 ngay");
    //         break;
    //     case 2:
    //         printf("Thang nay co 28 ngay");
    //         break;
    // }
//Bai6
    //
    // int oldElec;
    // int newElec;
    // printf("Nhap chi so cu cua bn:");
    // scanf("%d", &oldElec);
    // printf("Nhap chi so moi cua bn:");
    // scanf("%d", &oldElec);
    // int elec = newElec-oldElec;
    // if (elec >= 0 && elec < 50 ) {
    //     printf("Gia tieen cua ban la 10000");
    // }else if (elec < 100 ) {
    //     printf("Gia tieen cua ban la 15000");
    // }else if (elec < 150 ) {
    //     printf("Gia tieen cua ban la 20000");
    // }else if (elec < 200 ) {
    //     printf("Gia tieen cua ban la 25000");
    // }else {
    //     printf("Gia tieen cua ban la 30000");
    // }

    //Bai5
    // int num1;
    // int num2;
    // int num3;
    // printf("Nhap so thu nhat: ");
    // scanf("%d", &num1);
    // printf("Nhap so thu hai: ");
    // scanf("%d", &num2);
    // printf("Nhap so thu ba: ");
    // scanf("%d", &num3);
    // if (num1 < num3 && num3 < num2) {
    //     printf("So thu 3 nam trong khoang giua so 1 va so 2");
    // }else {
    //     printf("So thu 3 khong nam trong khoang giua so 1 va so 2");
    // }

    // //bai7
    // int year;
    // printf("Nhap nam: ");
    // scanf("%d", &year);
    // if (year % 4==0 && year % 100!=0) {
    //     printf("Day la nam nhuan");
    // }else {
    //     printf("Day khong phai nam nhuan");
    // }
    // //Bai 8
    // int edge1;
    // int edge2;
    // int edge3;
    // printf("Nhap canh thu nhat:");
    // scanf("%d", &edge1);
    // printf("Nhap canh thu hai:");
    // scanf("%d", &edge2);
    // printf("Nhap canh thu ba:");
    // scanf("%d", &edge3);
    //
    // if (edge1 > 0 && edge2 > 0 && edge3 > 0 &&
    //      edge1 + edge2 > edge3 && edge1 + edge3 > edge2 && edge2 + edge3 > edge1) {
    //     printf("La 3 canh tam giac\n");
    //      } else {
    //          printf("Khong phai 3 canh tam giac\n");
    //      }

    //bai9
    // int ngay, thang, nam;
    // int hopLe = 1;
    //
    // printf("Nhap ngay: ");
    // scanf("%d", &ngay);
    // printf("Nhap thang: ");
    // scanf("%d", &thang);
    // printf("Nhap nam: ");
    // scanf("%d", &nam);
    //
    //
    // if (thang < 1 || thang > 12) {
    //     hopLe = 0;
    // } else {
    //     int maxNgay;
    //
    //
    //     switch (thang) {
    //         case 1: case 3: case 5: case 7: case 8: case 10: case 12:
    //             maxNgay = 31;
    //             break;
    //         case 4: case 6: case 9: case 11:
    //             maxNgay = 30;
    //             break;
    //         case 2:
    //
    //             if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0))
    //                 maxNgay = 29;
    //             else
    //                 maxNgay = 28;
    //             break;
    //     }
    //
    //
    //     if (ngay < 1 || ngay > maxNgay)
    //         hopLe = 0;
    // }
    //
    // if (hopLe)
    //     printf("Ngay thang nam hop le\n");
    // else
    //     printf("Ngay thang nam khong hop le\n");
    //
    // // //bai10
    // // int a, b, c, temp;
    //
    // printf("Nhap a: ");
    // scanf("%d", &a);
    // printf("Nhap b: ");
    // scanf("%d", &b);
    // printf("Nhap c: ");
    // scanf("%d", &c);
    //
    //
    // if (a > b) {
    //     temp = a;
    //     a = b;
    //     b = temp;
    // }
    // if (a > c) {
    //     temp = a;
    //     a = c;
    //     c = temp;
    // }
    // if (b > c) {
    //     temp = b;
    //     b = c;
    //     c = temp;
    // }
    //
    // printf("Thu tu tang dan: %d %d %d\n", a, b, c);

    //Bai tong hop
    // int birth;
    // float avgScore;
    // printf("Enter your birth and your average score : ");
    // scanf("%d%f", &birth, &avgScore);
    // int age = 2025 - birth;
    // if (age > 18 && age < 125) {
    //     if (avgScore < 5.0) {
    //         printf("Hoc luc Yeu");
    //     }else if (avgScore < 6.4) {
    //         printf("Hoc luc Trung binh");
    //     }else if (avgScore < 7.9) {
    //         printf("Hoc luc Kha");
    //     }else if (avgScore >= 8) {
    //         printf("Hoc luc Gioi");
    //     }
    // }else {
    //     printf("Nam sinh khong hop le");
    // }

    // //Bai10
    // int type;
    // int elec;
    // int price;
    // float extra;
    // float total;
    // const float extraFam = 0.05;
    // const float extraBusiness = 0.1;
    // const float extraProduction = 0.8;
    // int priceLevel1 = 1500;
    // int priceLevel2 = 2000;
    // int priceLevel3 = 2500;
    // int priceLevel4 = 3000;
    //
    // printf("Nhap loai ho tieu dung: ");
    // scanf("%d", &type);
    // printf("Nhap so dien tieu thu: ");
    // scanf("%d", &elec);
    // if (elec>0 && elec<=50) {
    //     price=priceLevel1;
    // }else if (elec<=100) {
    //     price=priceLevel2;
    //     elec= elec - 50;
    // }else if (elec<=200) {
    //     price=priceLevel4;
    //     elec= elec - 100;
    // }else if (elec > 200) {
    //     price=priceLevel4;
    //     elec= elec - 200;
    // }
    // if (type=1) {
    //     extra=extraFam;
    // }else if (type=2) {
    //     extra=extraBusiness;
    // }else if (type=3) {
    //     extra=extraProduction;
    // }
    //
    //
    // // total=elec*price+(elec*price)*extra;
    // printf("Tong tien dien cua ban la : %0.f VND", total);


    //
    // //bai9
    // int position;
    // float wage;
    // int day;
    // int extra;
    // int extraNv=500;
    // int extraTt=100000;
    // int extraQl=200000;
    // int thuong;
    //
    // printf("Enter your day: ");
    // scanf("%d", &day);
    // printf("Enter your position: ");
    // scanf("%d", &position);
    // switch (position) {
    //     case 1:
    //         extra = extraNv;
    //         break;
    //     case 2:
    //         extra = extraTt;
    //         break;
    //     case 3:
    //         extra = extraQl;
    //         break;
    // }
    // if (day>26) {
    //     thuong = day-26 * 200;
    // }
    //
    // wage = day*160000+extra*thuong;//Khong co he so luong
    // printf("Luong thang nay la: %d", wage);

    //  bai7
    // char input ;
    // printf("enter charactor: ");
    // scanf("%c, &input");
    // if(input >= 'a' && input <= 'z'){
    //     input -= 32;
    //     printf("Ki tu sau khi chuyen doi la: %c", input);
    // }else if(input >= 'A' && input <= 'Z'){
    //     input += 32;
    //     printf("Ki tu sau khi chuyen doi la: %c, input");
    // }else{
    //     printf("Ki tu khong phai la chu cai");
    // }

    // //bai8
    //
    //     int m3;             // số mét khối nước tiêu thụ
    //     long cost = 0;      // tổng tiền phải trả
    //     int use;            // lượng nước tính cho từng bậc
    //
    //     printf("Nhap so met khoi (m^3) tieu thu trong thang: ");
    //     scanf("%d", &m3);
    //
    //     if (m3 < 0) {
    //         printf("So m^3 khong hop le!\n");
    //         return 0;
    //     }
    //
    //     // Bậc 1: 0 – 10 m³, 6000 đ/m³
    //     if (m3 > 0) {
    //         use = (m3 > 10) ? 10 : m3;
    //         cost += use * 6000;
    //     }
    //
    //     // Bậc 2: 11 – 20 m³, 7000 đ/m³
    //     if (m3 > 10) {
    //         use = (m3 > 20) ? 10 : (m3 - 10);
    //         cost += use * 7000;
    //     }
    //
    //     // Bậc 3: 21 – 30 m³, 8500 đ/m³
    //     if (m3 > 20) {
    //         use = (m3 > 30) ? 10 : (m3 - 20);
    //         cost += use * 8500;
    //     }
    //
    //     // Bậc 4: Trên 30 m³, 10000 đ/m³
    //     if (m3 > 30) {
    //         use = m3 - 30;
    //         cost += use * 10000;
    //     }
    //
    //     printf("So tien phai tra: %ld VND\n", cost);

    // //bai6
    //
    //     float a, b, result;
    //     char op;
    //
    //     // Nhập hai số thực
    //     printf("Nhap so thuc a: ");
    //     scanf("%f", &a);
    //     printf("Nhap so thuc b: ");
    //     scanf("%f", &b);
    //
    //     // Nhập toán tử
    //     printf("Nhap toan tu (+, -, *, /): ");
    //     scanf(" %c", &op);   // có dấu cách trước %c để bỏ ký tự Enter trước đó
    //
    //     // Tính toán bằng switch-case
    //     switch (op) {
    //         case '+':
    //             result = a + b;
    //             printf("Ket qua: %.2f + %.2f = %.2f\n", a, b, result);
    //             break;
    //
    //         case '-':
    //             result = a - b;
    //             printf("Ket qua: %.2f - %.2f = %.2f\n", a, b, result);
    //             break;
    //
    //         case '*':
    //             result = a * b;
    //             printf("Ket qua: %.2f * %.2f = %.2f\n", a, b, result);
    //             break;
    //
    //         case '/':
    //             if (b == 0)
    //                 printf("Loi: Khong the chia cho 0.\n");
    //             else {
    //                 result = a / b;
    //                 printf("Ket qua: %.2f / %.2f = %.2f\n", a, b, result);
    //             }
    //             break;
    //
    //         default:
    //             printf("Loi: Toan tu khong hop le.\n");
    //     }

    //bai5
    // int main() {
    //     int tuoi;
    //     float gia_ve = 20000;     // Giá vé cơ bản (VND)
    //     float phan_tram;          // Phần trăm giá phải trả
    //     float tien_phai_tra;      // Số tiền thực tế
    //
    //     // Nhập tuổi hành khách
    //     printf("Nhap tuoi hanh khach: ");
    //     scanf("%d", &tuoi);
    //
    //     // Kiểm tra hợp lệ
    //     if (tuoi < 0 || tuoi > 120) {
    //         printf("Loi: Tuoi khong hop le.\n");
    //         return 0;
    //     }
    //
    //     // Xác định phần trăm giá phải trả
    //     if (tuoi < 6)
    //         phan_tram = 0;
    //     else if (tuoi <= 18)
    //         phan_tram = 0.5;
    //     else if (tuoi <= 60)
    //         phan_tram = 1.0;
    //     else
    //         phan_tram = 0.7;
    //
    //     // Tính tiền phải trả
    //     tien_phai_tra = gia_ve * phan_tram;
    //
    //     // In kết quả
    //     printf("-----------------------------\n");
    //     printf("Gia ve co ban: %.0f VND\n", gia_ve);
    //     printf("Tuoi hanh khach: %d\n", tuoi);
    //     printf("Phan tram gia phai tra: %.0f%%\n", phan_tram * 100);
    //     printf("So tien phai tra: %.0f VND\n", tien_phai_tra);

    //bai4
         // float thu_nhap;    // đơn vị: triệu đồng
    //     float thue_suat;   // phần trăm
    //     float tien_thue;
    //
    //     // Nhập thu nhập
    //     printf("Nhap muc thu nhap 1 thang (trieu dong): ");
    //     scanf("%f", &thu_nhap);
    //
    //     // Kiểm tra hợp lệ
    //     if (thu_nhap < 0) {
    //         printf("Loi: Thu nhap khong hop le!\n");
    //         return 0;
    //     }
    //
    //     // Xác định thuế suất
    //     if (thu_nhap <= 5)
    //         thue_suat = 0.05;
    //     else if (thu_nhap <= 10)
    //         thue_suat = 0.10;
    //     else
    //         thue_suat = 0.15;
    //
    //     // Tính số tiền thuế
    //     tien_thue = thu_nhap * 1000000 * thue_suat; // đổi ra đồng
    //
    //     // In kết quả
    //     printf("-----------------------------\n");
    //     printf("Thu nhap: %.2f trieu dong\n", thu_nhap);
    //     printf("Thue suat: %.0f%%\n", thue_suat * 100);
    //     printf("Tien thue phai dong: %.0f dong\n", tien_thue);

    //bai3
    // float diem;
    //
    // // Nhập điểm trung bình
    // printf("Nhap diem trung binh (0 - 10): ");
    // scanf("%f", &diem);
    //
    // // Kiểm tra hợp lệ
    // if (diem < 0 || diem > 10) {
    //     printf("Loi: Diem khong hop le!\n");
    //     return 0;
    // }
    //
    // // Xếp loại học lực
    // if (diem >= 8)
    //     printf("Hoc luc gioi\n");
    // else if (diem >= 6.5)
    //     printf("Hoc luc kha\n");
    // else if (diem >= 5)
    //     printf("Hoc luc trung binh\n");
    // else
    //     printf("Hoc luc yeu\n");

    //bai2
    



    return 0;
}
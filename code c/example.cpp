#include <stdio.h>
#include <ctype.h>
#include <string.h>

// Hàm loại bỏ khoảng trắng ở đầu và cuối chuỗi
void loai_bo_khoang_trang_dau_va_cuoi(char str[]) {
    int chi_so, i;
    
    // Loại bỏ khoảng trắng ở đầu
    chi_so = 0;
    while (str[chi_so] == ' ') {
        chi_so++;
    }
    
    // Dịch tất cả các ký tự sang trái
    i = 0;
    while (str[chi_so]) {
        str[i++] = str[chi_so++];
    }
    str[i] = '\0';
    
    // Loại bỏ khoảng trắng ở cuối
    i = 0;
    while (str[i] != '\0') {
        i++;
    }
    i--;
    while (str[i] == ' ') {
        str[i--] = '\0';
    }
}

// Hàm loại bỏ khoảng trắng thừa giữa các từ
void loai_bo_khoang_trang_thua(char str[]) {
    int i, j;
    i = j = 0;
    while (str[i]) {
        // Sao chép các ký tự không phải khoảng trắng
        if (str[i] != ' ') {
            str[j++] = str[i];
        } else {
            // Sao chép chỉ một khoảng trắng nếu có nhiều khoảng trắng
            if (i > 0 && str[i - 1] != ' ') {
                str[j++] = str[i];
            }
        }
        i++;
    }
    str[j] = '\0';
}

// Hàm viết hoa chữ cái đầu tiên của chuỗi
void viet_hoa_chu_cai_dau(char str[]) {
    if (str[0] != '\0') {
        str[0] = toupper(str[0]);
    }
}

// Hàm xử lý chuỗi để đếm từ và tìm từ dài nhất
void xu_ly_chuoi(char str[]) {
    int so_tu = 0;
    int do_dai_max = 0;
    int do_dai_hien_tai = 0;
    char tu_dai_nhat[100] = "";
    char tu[100];
    int i, j;
    
    i = j = 0;
    while (str[i]) {
        if (str[i] != ' ') {
            tu[j++] = str[i];
            do_dai_hien_tai++;
        } else {
            if (do_dai_hien_tai > 0) {
                tu[j] = '\0';
                so_tu++;
                if (do_dai_hien_tai > do_dai_max) {
                    do_dai_max = do_dai_hien_tai;
                    strcpy(tu_dai_nhat, tu);
                }
                do_dai_hien_tai = 0;
                j = 0;
            }
        }
        i++;
    }
    // Kiểm tra từ cuối cùng
    if (do_dai_hien_tai > 0) {
        tu[j] = '\0';
        so_tu++;
        if (do_dai_hien_tai > do_dai_max) {
            do_dai_max = do_dai_hien_tai;
            strcpy(tu_dai_nhat, tu);
        }
    }
    
    printf("Chuỗi đã xử lý: %s\n", str);
    printf("Số lượng từ: %d\n", so_tu);
    printf("Từ dài nhất: %s\n", tu_dai_nhat);
}

int main() {
    char chuoi_nhap[1000];
    
    printf("Nhập vào một chuỗi: ");
    fgets(chuoi_nhap, sizeof(chuoi_nhap), stdin);
    
    // Loại bỏ ký tự xuống dòng ở cuối nếu có
    size_t do_dai = strlen(chuoi_nhap);
    if (do_dai > 0 && chuoi_nhap[do_dai - 1] == '\n') {
        chuoi_nhap[do_dai - 1] = '\0';
    }
    
    loai_bo_khoang_trang_dau_va_cuoi(chuoi_nhap);
    loai_bo_khoang_trang_thua(chuoi_nhap);
    viet_hoa_chu_cai_dau(chuoi_nhap);
    xu_ly_chuoi(chuoi_nhap);
    
    return 0;
}
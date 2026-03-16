#include <iostream>

using namespace std;

class PhanSo {
private:
    int tu, mau;

    // Ham tim Uoc Chung Lon Nhat (UCLN)
    // Dau vao: Hai so nguyen a va b
    // Dau ra: So nguyen duong la UCLN cua a va b
    // Tinh nang: Tim so lon nhat ma ca a va b deu chia het de phuc vu rut gon
    int timUCLN(int a, int b) {
        a = abs(a);
        b = abs(b);
        while (b != 0) {
            int r = a % b;
            a = b;
            b = r;
        }
        return a;
    }

public:
    // Ham nhap phan so
    // Dau vao: Nhap tu ban phim tu so va mau so
    // Dau ra: Gan gia tri cho thuoc tinh tu va mau cua doi tuong
    // Tinh nang: Cho phep nguoi dung nhap du lieu, co kiem tra mau so phai khac 0
    void nhap() {
        cout << "Nhap tu so: ";
        cin >> tu;
        do {
            cout << "Nhap mau so (khac 0): ";
            cin >> mau;
            if (mau == 0) {
                cout << "Error! Mau so khong the bang 0!" << endl;
            }
        } while (mau == 0);
    }

    // Ham rut gon phan so
    // Dau vao: Khong co (su dung truc tiep thuoc tinh tu va mau)
    // Dau ra: Tu so va mau so cua doi tuong duoc toi gian
    // Tinh nang: Chia ca tu va mau cho UCLN va dua dau tru len tu so neu co
    void rutGon() {
        int ucln = timUCLN(tu, mau);
        tu /= ucln;
        mau /= ucln;

        // Xu ly dau tru: Neu mau am, dua dau tru len tu so
        if (mau < 0) {
            tu = -tu;
            mau = -mau;
        }
    }

    // Ham xuat phan so
    // Dau vao: Khong co
    // Dau ra: In phan so ra man hinh theo dinh dang tu/mau
    // Tinh nang: Hien thi phan so dep (neu mau = 1 thi chi in tu so)
    void xuat() {
        if (mau == 1) {
            cout << tu << endl;
        } else {
            cout << tu << "/" << mau << endl;
        }
    }
};

int main() {
    PhanSo ps;

    ps.nhap();
    ps.rutGon();

    cout << "Phan so sau khi rut gon la: ";
    ps.xuat();

    return 0;
}

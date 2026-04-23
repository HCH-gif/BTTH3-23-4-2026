#include <iostream>
#include <cmath>
using namespace std;
class  cTamGiac {
private:
    int A;
    int B;
    int C;

public:
    void Nhap();
    int Dang(cTamGiac); 
    int tinhtoan(cTamGiac);
    int Xuat(cTamGiac);
};



void cTamGiac::Nhap() {
    cout << "Nhap A: ";
    cin >> A;
    cout<< A;
        cout << "\nNhap B: ";
        cin >> B;
        cout<< B;
                cout << "\nNhap C: ";
                cin >> C;
                cout<< C;
        cout << "\n";

}

int cTamGiac::Xuat(cTamGiac) {
int K,V,D;
cout<<"Chu Vi: "<<V<<"\n";
cout<<"Dien Tich: "<<D<<"\n";
return 0;
}

int cTamGiac::Dang(cTamGiac) {
int K=0;
//Tim Dang Tam Giac
if (A == B & B == C & A==C){K=1;}
if ( (A == B & A !=C) | (A == C & A !=B) | (B == C & B !=A) ){K=2;}
if ( (A^2 + B^2 == C^2) | (A^2 + C^2 == B^2) | (C^2 + B^2 == A^2) ){K=3;}
if (K==0){K=4;}
if (K==1){cout<<"Tam Giac Deu\n";}
if (K==2){cout<<"Tam Giac Can\n";}
if (K==3){cout<<"Tam Giac Vuong\n";}
if (K==4){cout<<"Tam Giac Thuong\n";}
 return K;
}

int cTamGiac::tinhtoan(cTamGiac) {
  int V = A+B+C ;
  int D = (0.25)*sqrt( (A+B+C)*(A+B-C)*(B+C-A)*(C+A-B) ) ;
 return 0;
}

int main() {
    cTamGiac a;
    cout << "Nhap 3 Dinh Tam Giac:\n";
    a.Nhap();
    cout << "\nKet Qua: \n";
    a.Dang(a);
    a.tinhtoan(a);
    a.Xuat(a);
    return 0;
}

#include <iostream>
#include <cmath>
using namespace std;
class  cCandidate {
private:
    int MSV;
    string hoten;
    int NamSinh;
    int Toan;
    int Van;
    int Anh;
    int TongDiem;
public:
    void Nhap(cCandidate);
    int Xuat(cCandidate);
    int tinhtoan(cCandidate);
};



void cCandidate::Nhap(cCandidate) {
    for (int i=0;i<n;i++)
    {
    cin >> A[i].MSV;
    getline(cin, A[i].hoten);
    cin.ignore();
    cin>> A[i].NamSinh>>A[i].Toan>>A[i].Van>>A[i].Anh;
    A[i].TongDiem=A[i].Toan+A[i].Van+A[i].Anh;
    }
}

int cCandidate::Xuat(cCandidate) {

    for (int i=0;i<n;i++)
    {
    if (A[i].TongDiem>15)
    {cout<<i+1<<" "<<A[i].MSV<<" "<<A[i].NamSinh<<" "<<A[i].Toan<<" "<<A[i].Van<<" "<<A[i].Anh<<"\n";}
    }
    for (int i=0;i<n;i++)
    {
    if (A[i].TongDiem == S){cout<<”Tong Diem cao nhat: “<<A[i].hoten; break;}
    }
return 0;
}


int cCandidate::tinhtoan(cCandidate) {
int S=A[0].TongDiem;
    for (int i=0;i<n;i++)
    { if(S<A[i].TongDiem){S=A[i].TongDiem;}}

 return S;
}

int main() {
    int n;
    cout<<"Nhap so Hoc Sinh: ";
    cin>>n;
    cout<<n<<"\n";
    cCandidate A[n];
    cout << "Nhap Danh Sach:\n";
    A[n].Nhap();
    cout << "\nKet Qua: \n";
    A[n].tinhtoan();
    A[n].Xuat();
    return 0;
}

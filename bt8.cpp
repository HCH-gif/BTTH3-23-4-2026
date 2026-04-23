#include <iostream>

using namespace std;

class  cNhanVienSX {
private:
    int MNV;
    string hoten;
    int NS;
    int SP;
    int DG;
    int Luong;
public:
    void Nhap(cNhanVienSX);
    int tinhtoan(cNhanVienSX);
    void Xuat(cNhanVienSX);
};


void cNhanVienSX::Nhap(cNhanVienSX) {
  int n;
cNhanVienSX A[n];

    for (int i=0;i<n;i++)
    {
    cin >> A[i].MNV;
    getline(cin, hoten);
    cin.ignore();
    cin>> A[i].NS>>A[i].SP>>A[i].DG;
    }
}

void cNhanVienSX::Xuat(cNhanVienSX) {
    cNhanVienSX A[n];
    int S,T,U;
  cout<<"Danh Sach Nhan Vien: \n";
    for (int i=0;i<n;i++)
    {
    cout<<i+1<<A[i].MNV<<" "<<A[i].hoten<<" "<<A[i].NS<<" "<<A[i].SP<<" "<<A[i].DG<<"\n";
    }
    cout<<"Nhan Vien co luong thap nhat: ";
          for (int i=0;i<n;i++)
    {if(A[i].Luong==S){cout<<A[i].hoten<<"\n"; break;}
        cout<<"Tong So Luong Phai Tra: "<<T<<"\n";}
    cout<<"Nhan Vien co So Tuoi Cao Nhat: ";
              for (int i=0;i<n;i++)
    {if(A[i].NS==U){cout<<A[i].hoten<<"\n"; break;}}
}


int cNhanVienSX::tinhtoan(cNhanVienSX) {
    cNhanVienSX A[n];
  //Tinh Toan Luong Thap Nhat
  int S=0;
      for (int i=0;i<n;i++)
    { 
    A[i].Luong=(A[i].SP*A[i].DG);
    if (S<A[i].Luong){S=A[i].Luong;}
    }
  //Tinh Toan Tong So Luong Phai Tra
  int T=0;
        for (int i=0;i<n;i++)
    { 
    A[i].Luong=(A[i].SP*A[i].DG);
    T+=A[i].Luong;
    }
  //Tinh Toan So Tuoi Cao Nhat
   int U=A[0].NS;
      for (int i=0;i<n;i++)
    { 
    if (U>A[i].NS){U=A[i].NS;}
    } 
  
 return 0;
}

int main() 
{
  
   int n;
      cout << "Nhap So Nhan Vien: ";
    cin>>n;
    cNhanVienSX A[n];
    cout<<n<<"\n";
    cout << "Nhap Danh Sach:\n";
    A[n].Nhap(cNhanVienSX, n);
    cout << "\nKet Qua: \n";
    A[n].tinhtoan(A[n]);
     A[n].Xuat(A[n]);
    return 0;
}
#include<simplecpp>
main_program{
int n,d;
float l=1,k=1,m,a,b,c;
cin >> n;
d=n;
for(int i=1;i<=d;i++){
        for(int j=1;j<=n;j++){
                a=k*k/2;
                b=(l-3.0/2)*k;
                c=l*l/2.0-l/2.0+1;
                m=a+b+c;
                if(m<10) cout << "0" << m << " ";
                else cout << m << " ";
                k++;
        }
n--;
l++;
k=1;
cout << endl;
}
}

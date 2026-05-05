#include<simplecpp>
bool termcheck(int &a){
        int f0=0, f1=1;
        int fp=f1, fpp=f0, fn;
        bool k;
        while(a<=fn){
                  fn = fp + fpp;
                  fpp = fp;
                  fp= fn;
                }
        if(a=fn) k=true;
        else k=false;
        return k;}

main_program{
        int M;
        if(M==1){
                int a1;
                cin>>a1;
                if (termcheck(a1)==true) cout << "true";}
                else cout << "false";
        if(M==2){
                int a1, a2;
                cin >> a1 >> a2;
                if(a1<a2) {
                    if(termcheck(a1)==true&&termcheck(a2)==true) cout << "true";
                }
                else cout << "false";}
        if(M==3){
                int a1, a2, a3;
                cin >> a1 >> a2 >> a3;
                if(a1<a2<a3) {
                    if(termcheck(a1)==true&&termcheck(a2)==true&&termcheck(a3)==true) cout << "true";
                }
                else cout << "false";}
        if(M==4){
                int a1, a2, a3, a4;
                cin >> a1 >> a2>>a3>>a4;
                if(a1<a2<a3<a4) {
                    if(termcheck(a1)==true&&termcheck(a2)==true&&termcheck(a3)==true&&termcheck(a4)==true) cout << "true";
                }
                else cout << "false";}
        if(M==5){
                int a1, a2, a3, a4, a5;
                cin >> a1 >> a2>>a3>>a4>>a5;
                if(a1<a2<a3<a4<a5) {
                    if(termcheck(a1)==true&&termcheck(a2)==true&&termcheck(a3)==true&&termcheck(a4)==true&&termcheck(a5)==true) cout << "true";
                }
                else cout << "false";}
        if(M==6){
                int a1, a2, a3, a4, a5, a6;
                cin >> a1 >> a2>>a3>>a4>>a5>>a6;
                if(a1<a2<a3<a4<a5<a6) {
                    if(termcheck(a1)==true&&termcheck(a2)==true&&termcheck(a3)==true&&termcheck(a4)==true&&termcheck(a5)==true&&termcheck(a6)==true) cout << "true";
                }
                else cout << "false";}
}

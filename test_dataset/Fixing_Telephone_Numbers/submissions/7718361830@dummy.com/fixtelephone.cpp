#include<simplecpp>
main_program{
    int a,b,n;
    cin >> a >> b;
    n=a+b;
        int x,y;
        x=n%1000;
        if (x==1||x==3||x==4){
          y=21590000+n;
          cout << y << endl;
        }
        else if (x==5||x==7||x==8){
            y=25760000+n;
            cout << y << endl;
        }
        else if(x==0||x==2||x==6||x==9) cout << "invalid";
    }

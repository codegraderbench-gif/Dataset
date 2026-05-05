#include <simplecpp>

main_program{
        int n,y=1,i=0;
        cin >>n;
        bool fibo = true;
        int a1=0,a2=1,a3=1,x;
        while (fibo==true && i<n && y>=a3 ){
                cin >>y;  
                if ( i==0 &&(y==0||y==1)){
                        i++;
                        continue;
                }
                if (y==a3){
                        i++;
                        continue;}
                while (y>a3){
                        x=a3;
                        a3=a3+a2;
                        a1=a2;
                        a2=x;
                        if (a3>y){
                                fibo = false;
                                break;}
                        if (y==a3){
                                i++;
                                continue;
                        }
                }
        }
        cout << (fibo == true ? "true":"false");
}


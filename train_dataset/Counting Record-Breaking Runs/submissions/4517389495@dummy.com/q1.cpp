#include<simplecpp>
main_program{
        long double x,y,z=pow(10,15);
        long int n,m=1;
        cin >> n;
        cin >> x;
        z=x;
        y=x;
        for(int i=1;i<n;i++){
                cin >> x;
                y=x;
                if(y<z){
                        z=y;
                        m++;
                }
        }
        cout << m;
}


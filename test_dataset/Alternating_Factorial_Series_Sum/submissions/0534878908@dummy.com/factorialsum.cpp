#include<iomanip>
#include<simplecpp>
main_program {
    int n;
    cin >> n;
    int fact=1;
    double ans=0;
    for(int i=1;i<=n;i++) {
        for(int j=1;j<=i;j++) {
            fact *=j;
        }
        if(i%2==0) 
            ans += -1/fact;
            else
            ans+= 1/fact;

        
        }
        std:: cout << std ::setprecision(6) <<ans;
    }

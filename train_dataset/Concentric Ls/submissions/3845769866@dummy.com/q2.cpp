#include<simplecpp>

main_program{
        int n,i=2;
        cin >> n;

        {if(n%2==0){
                repeat(n/2)
                        {cout << "ox";}
                cout << endl;}
        else
                {repeat(n/2)
                        {cout << "ox";}
                        cout << "o" << endl;}}

        while(i<=n){
                if(i%2==0)
                        {repeat(i)
                                {cout << "x";}

                        if((n-i)%2==0){
                repeat((n-i)/2)
                        {cout << "ox";}
                cout << endl;}
        else
                {repeat((n-i)/2)
                        {cout << "ox";}
                        cout << "o" << endl;}}

                else
                        {repeat(i-1)
                                {cout << "o";}

                         if((n-i+1)%2==0){
                repeat((n-i+1)/2)
                        {cout << "ox";}
                cout << endl;}
        else
                {repeat((n-i+1)/2)
                        {cout << "ox";}
                        cout << "o" << endl;}}
                        i++;}}

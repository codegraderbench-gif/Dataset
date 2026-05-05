#include<simplecpp>

main_program{
        int n;
        cin >> n;
        int diff = 1;
        int p = 1;
        int l =0;
        int c =1;
        int a =1;
        repeat(n){
                repeat(n-l){
                if(p<10){
                cout <<"0"<< p << " ";
                }
                else { cout << p << " ";}
                p+=diff;
                diff++;
                }
                l++;
                cout << endl;
                c++;
                diff = c;
                p = a+c;
                a=p;
        }
}

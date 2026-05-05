#include<simplecpp>
main_program{
        int n,i=0;
        cin >> n;
        while(true){
                while(true){
                        repeat(i){
                                cout << 'o';
                                i++;
                        }
                        cout << 'x';
                        (n-i)--;
                        if((n-1)==0)
                                break;
                        cout << 'o';
                        (n-i)--;
                        if((n-i)==0)
                                break;
                n--;
                if(n==0)
                break;
                }
        }

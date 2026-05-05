#include<simplecpp>
main_program{
        int n,count=0;
        char a;
        bool b=0;
        cin >> n;
        while(n--){
                cin >> a;
                if((a == 'a' || a == 'i' || a == 'e' || a == 'o' || a == 'u') && !b){
                        count ++;
                        b = 1;
                }
                else if (a == 'a' || a == 'i' || a == 'e' || a == 'o' || a == 'u') {b = 1;}
                else b = 0;
        }
        cout << count;
}

#include <simplecpp>
main_program{
        int n,i=0;
        cin >> n;
        char a='b',b;
        repeat(n){
                cin >> b;
                if((b=='a' || b== 'e' || b== 'i' || b=='o'|| b== 'u') && (a!='a'&& a!='e' && a!='i' && a!='o' && a!='u')){
                        i++;
                }
                a = b;
        }
        cout << i;
}

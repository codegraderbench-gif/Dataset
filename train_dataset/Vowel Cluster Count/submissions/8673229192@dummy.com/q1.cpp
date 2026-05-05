#include <simplecpp>
main_program{
    int n,cl=0;
    char pre='b',now;
    cin>>n;
    for (int i=0;i<n;i++){
        cin >>now;
        if (now == 'a'||now == 'e'||now == 'i'||now == 'o'||now == 'u'){
            if (!(pre == 'a'||pre == 'e'||pre == 'i'||pre == 'o'||pre == 'u')){
               cl++;
            }
        }
        pre=now;
    }
    cout<<cl;
}

#include <simplecpp>
main_program{
    int n, m;
    cin >> n >> m;
    if ((0<=m && m<=9999) && (0<=n && n<=9999)){ 
        int sum= m+n;
        if ((sum/1000)==1 || (sum/1000)==3 || (sum/1000)==4) cout<< 2159*10000+sum;
        else if ((sum/1000)==5 || (sum/1000)==7 || (sum/1000)==8) cout<< 2576*10000+sum;
        else cout << "invalid";
    }
    else cout << "invalid";
}
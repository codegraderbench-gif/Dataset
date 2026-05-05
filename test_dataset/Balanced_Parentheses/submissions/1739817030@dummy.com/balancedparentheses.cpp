#include <simplecpp>
main_program {
        int p, openCount, closeCount ;
        cin>>p ;
        openCount = closeCount = 0 ;
        char bracket ;
        cin>>bracket ;
        bool valid=true ;
        if (bracket=='(') {
                openCount++;
                for (int i=1 ; i<p ; i++) {
                        cin>>bracket ;
                        if (bracket=='(') openCount++ ;
                        if (bracket==')') closeCount++ ;
                }
        }
        else {
                closeCount++;
                valid = false ;
                for (int i=1 ; i<p ; i++) {
                        cin>>bracket ;
                        if (bracket=='(') openCount++ ;
                        if (bracket==')') closeCount++ ;
                }
        }
        int N = (openCount - closeCount) ;
        if (N==0 && valid) cout<<"VALID " ;
        else cout<<"INVALID " ;
        cout<<N ;
}

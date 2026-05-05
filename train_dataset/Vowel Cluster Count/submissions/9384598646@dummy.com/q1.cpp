#include<simplecpp>
main_program{
        int o=0 ;
        string n ;
         char s ;
         if( s = n.length() ;)
         {cin>> s ;}
        cin >> n ;

        for(int i = 1 , i< ('s'-'0') , i++ ; ){
                if ((n[i] == 'a'||'e'||'i'||'o'||'u') && (n[i+1] == 'a'||'e'||'i'||'o'||'u') )
                        o++ ;
                else if ((n[i] == 'a'||'e'||'i'||'o'||'u'
                        )       && (n[i+1] != 'a'||'e'||'i'||'o'||'u'))
                       o++ ;
        }

        cout << o;
}

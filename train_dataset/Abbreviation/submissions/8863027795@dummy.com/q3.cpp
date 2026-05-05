#include<simplecpp>
bool isAbbrevation(char a , char b ,char c ,char d){
    char s ; char  x ; bool out =1 ; int n = -1; int j = 0;
     for ( int i= 1;1; i++){
        cin >> s ;
        cin>> noskipws;
        if (s>='a' && s<='z'){ s = s-32 ;}
        if ( i== 1) {
            if ( s != a ) { out = 0; break ; }
            else out = 1 ;
        }
        if (s== ' '){ n = i ; j = j+1;}
        if(j==1){ x= b;}
        if(j==2){ x= c ;}
        if ( j== 3){ x = d;}
        if ( j> 3){ 
            if (s>= 'a' && s<='z'){ out = 0 ; break;} 
            if (s==' ') break;
        }
        if (i == n + 1 && j<=3){
            if ( s != x ){ out = 0; break ;  }
            else out = 1;
        }
        if(i=n+1 && j>3){
            if(s>='A' && s<= 'Z') {out =0; break ;}
        }
        if(s=='\n'){ break;}
     }
     return out ;
}
main_program{
    char c1 , c2 , c3 , c4 ;
    cin >> c1 >> c2 >> c3 >> c4 ;
    if(c1>= 'a' && c1<= 'z'){ c1 = c1-32 ;}
    if(c2>= 'a' && c2<= 'z'){ c2 = c2 - 32;}
      if(c3>= 'a' && c3<= 'z'){ c3 = c3 - 32;}
      if(c4>= 'a' && c4<= 'z'){ c4 = c4 - 32;}
    if (isAbbrevation(c1,c2,c3,c4) == 1){
        cout << "yes";
    }
    else { cout << "no";}
}
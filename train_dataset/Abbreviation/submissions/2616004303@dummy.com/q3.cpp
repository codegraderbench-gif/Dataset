#include <simplecpp>
bool isValidAbbreviation(char c1,char c2,char c3,char c4){
    bool m,k,n= true;
    
    if(c1 > 'A' && c1 < 'Z'){
        c1 = c1 +32;
    }
    if(c2 >'A'&& c2 < 'Z'){
        c2 = c2+32;
    }
    if(c3 > 'A' && c2 < 'Z'){
        c3 = c3 +32;
    }
    if(c4 > 'A' && c4 < 'Z'){
        c4 = c4 + 32;
    }
    
    for(int x = 0; x<5;++x){
        char c;
        if(x ==0){
            c = c1;
        }
        if(x ==1){
            c = c2;
        }
        if(x==2){
            c =c3;
        }
        else{
            c = c4;
        }

        char in;
        cin>>noskipws;
        for(cin>>in; in != '\n'; cin>>in){
           if(in > 'A' && in < 'Z'){
            in = in +32;
           }
           if(in == c && x == 0){
            m = true;
            break;
           }
           else{
            m = false;
           }
           
        }
        k = m && n;
        n = m;
        
    }
    return (k);
}
main_program{
    char s1,s2,s3,s4;
    cin>>s1>>s2>>s3>>s4;
   if(isValidAbbreviation(s1,s2,s3,s4)){

    cout<<"yes";
   }
   else{
    cout<<"no";
   }  
}

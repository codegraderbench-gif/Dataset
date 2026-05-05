#include<simplecpp>
#include <iostream>
char toLowerCase(char a){
    if((a>='A')&&(a<='Z')){
        return a-'A'+'a';
    }
    else{
        return a;
    }
}
bool isValidAbbreviation(char s1, char s2, char s3, char s4){
    char f1,f2,f3,f4,c;
    char prev=' ';
    int k=1;
    cin>>noskipws;
    for(cin>>c;c!='\n';cin>>c){
        if((k==1)){
            f1=c;
            prev=c;
            k++;
        }
        if((k==2)&&(prev==' ')){
            f2=c;
            prev=c;
            k++;
        }
        if((k==3)&&(prev==' ')){
            f3=c;
            prev=c;
        }
        if((k==4)&&(prev==' ')){
            f4=c;
            prev=c;
        }
        prev=c;
    }
    
    
    s1 =toLowerCase(s1);
    s2 =toLowerCase(s2);
    s3 =toLowerCase(s3);
    s4 =toLowerCase(s4);
    f1= toLowerCase(f1);
    f2= toLowerCase(f2);
    f3= toLowerCase(f3);
    f4= toLowerCase(f4);
    if((s1==f1)&&(s2==f2)&&(s3==f3)&&(s4==f4)){
        return true;
    }
    else{
        return false;
    }
    
}


main_program{
    char a,b, c, d;
    cin>>a>>b>>c>>d;
    
    if(isValidAbbreviation(a,b,c,d)){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
    
}
#include <simplecpp>

int isValidAbbreviation(){
    cin>>noskipws;
    char c;
    int numberTotal=0;
    int numberMult=1;
    for(cin>>c;c!='\n';cin>>c){
        if(c>='A'&&c<='Z'){
            c = c - 'A' +'a';
        }
        numberTotal=numberTotal+c;
        numberMult=numberMult*c;
        
    }

    char p,q,r,s,t;
    cin>>p>>q>>r>>s;

    if(p>='A'&&p<='Z'){
            p = p - 'A' +'a';
        }
    if(q>='A'&&q<='Z'){
            q= q - 'A' +'a';
        }
    if(r>='A'&&r<='Z'){
            r = r - 'A' +'a';
        }
    if(s>='A'&&s<='Z'){
            s= s - 'A' +'a';
        }


    if(s<=0){
        return 0;
    }else if(t>=0){
        return 0;
    }else{
        if(numberTotal=p+q+r+s){
            if(numberMult=p*q*r*s){
                return 1;
            }else{
                return 0;
            }
        }else{
            return 0;
        }
}

    
}

main_program{
    
int a =isValidAbbreviation();
if(a==1){
    cout<<"yes";
}else{
    cout<<"no";
}
}
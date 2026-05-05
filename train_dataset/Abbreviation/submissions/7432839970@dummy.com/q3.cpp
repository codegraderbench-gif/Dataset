#include<simplecpp>
bool isValid(char c1, char c2, char c3, char c4){
    cin >> noskipws;
    char test;
    int numbits=32;
    
    bool b1=0,b2=0,b3=0,b4=0;
    int i=1;
    cin>>test;
    for(cin>>test; test!='\n'; cin>>test){
        test =test|numbits;
        if(i>8){
            return false;
        }
        if(i==1){
            
            if((test)==(c1)){
                b1=true;
            }
            i++;
        }
        if(i==3){
            if((test)==(c2)){
                b2=true;
            }
            i++;
        }
        if(i==5){
            if((test)==(c3)){
                b3=true;
            }
            i++;
        }
        if(i==7){
            if((test)==(c4)){
                b4=true;
            }
            i++;
        }
        if(test==' '){
            i++;
        }
    }
    if(b1 && b2 && b3 && b4){
        return true;
    }
    return false;
}
main_program{
    int numbits=32;
    char c1,c2,c3,c4;
    cin>>c1>>c2>>c3>>c4;
    c1=c1|numbits; c2=c2|numbits; c3=c3|numbits; c4=c4|numbits;
    cout<<((isValid(c1, c2, c3, c4))? "yes":"no");
}
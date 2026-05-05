#include<simplecpp>
bool isValidAbbreviation(char ch1,char ch2,char ch3,char ch4){
        cin >> noskipws;
        ch1=((ch1<=122 && ch1>=97)?ch1:ch1+32);
        ch2=((ch2<=122 && ch2>=97)?ch2:ch2+32);
        ch3=((ch3<=122 && ch3>=97)?ch3:ch3+32);
        ch4=((ch4<=122 && ch4>=97)?ch4:ch4+32);
        int count=0;
        char inp;bool status=1,c1=0,c2=0,c3=0,c4=0,space=0;
        while(true){
                cin>> inp;
                if(status){
                        inp=((inp<=122 && inp>=97)?inp:inp+32);
                        if(inp==ch1) c1=1;
                        status=0;
                }
                else if(inp==' '){
                        count+=1;
                        space=1;
                }
                else if(space==1 && c2==0){
                        inp=((inp<=122 && inp>=97)?inp:inp+32);
                        if(inp==ch2) {c2=1;space=0;}
                }
                else if(space==1 && c3==0){
                        inp=((inp<=122 && inp>=97)?inp:inp+32);
                        if(inp==ch3){ c3=1;space=0;}
                }
                else if(space==1 && c4==0){
                        inp=((inp<=122 && inp>=97)?inp:inp+32);
                        if(inp==ch4){ c4=1;space=0;}
                }
                else if(inp=='\n'){
                        break;}
}
if(c1 && c2 && c3 && c4 && count<=3){ return true;}
else{ return false;}
}
main_program{
        char ch1,ch2,ch3,ch4;
        cin >> ch1 >> ch2>> ch3>> ch4;
        if(isValidAbbreviation(ch1,ch2,ch3,ch4)){
                cout << "yes";
        }
        else cout<< "no";

}

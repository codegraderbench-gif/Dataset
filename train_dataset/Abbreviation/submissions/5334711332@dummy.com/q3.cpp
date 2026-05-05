#include<simplecpp>
bool isValidAbbreviation(char c1,char c2,char c3,char c4){
    int chk,flag=0;
    cin>>noskipws;
     char word='a';
    for(chk=1;word!='\n';chk++){
        
        
    for(cin>>word;((word!=' ')|| (word!='\n'));cin>>word){
        
        int ascii=word;
               
            if(chk==1){
                int ascii_1=c1;
                if(ascii_1>=97){
                    if(ascii>=97 && word==c1){
                        flag=1;
                        continue;
                    }
                    if(ascii<97 && word==c1){
                        flag=1;
                        continue;
                    }
                }
                else{
                    if(ascii>=97 && word==c1){
                        flag=1;
                        continue;
                    }
                    if(ascii<97 && word==c1){
                        flag=1;
                        continue;
                    }
                }
                
            }
             if(chk==2){
                int ascii_1=c2;
                if(ascii_1>=97){
                    if(ascii>=97 && word==c2){
                        flag=2;
                        continue;
                    }
                    if(ascii<97 && word==c2){
                        flag=2;
                        continue;
                    }
                }
                else{
                    if(ascii>=97 && word==c2){
                        flag=2;
                        continue;
                    }
                    if(ascii<97 && word==c2){
                        flag=2;
                        continue;
                    }
                }
                
            }

            if(chk==3){
                int ascii_1=c3;
                if(ascii_1>=97){
                    if(ascii>=97 && word==c3){
                        flag=3;
                        continue;
                    }
                    if(ascii<97 && word==c3){
                        flag=3;
                        continue;
                    }
                }
                else{
                    if(ascii>=97 && word==c3){
                        flag=3;
                        continue;
                    }
                    if(ascii<97 && word==c3){
                        flag=3;
                        continue;
                    }
                }
                
            }

            if(chk==4){
                int ascii_1=c4;
                if(ascii_1>=97){
                    if(ascii>=97 && word==c4){
                        flag=4;
                        continue;
                    }
                    if(ascii<97 && word==c4){
                        flag=4;
                        continue;
                    }
                }
                else{
                    if(ascii>=97 && word==c4){
                        flag=4;
                        continue;
                    }
                    if(ascii<97 && word==c4){
                        flag=4;
                        continue;
                    }
                }
                
            }
            




            }          
            
        }
        if(flag==4)
        return true;
        else
        return false;
   }

    


int main(){
    char ch1,ch2,ch3,ch4;
    cin>>ch1>>ch2>>ch3>>ch4;
    if(isValidAbbreviation(ch1,ch2,ch3,ch4)==true)
    cout<<"yes";
    else
    cout<<"no";
    return 0;
}
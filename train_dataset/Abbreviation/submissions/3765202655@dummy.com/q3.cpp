#include<simplecpp>
bool isValidAbbrevation(char a, char b, char c, char d){
    cin>>noskipws;
    char x;
    cin>>x;
    cin>>x;
    
    if(x!=a && x!=a+32 && x!=a-32){ return 0;}
    int k=1;
    while(x != '\n'){
        cin>>x;
        if(k==2){
            
            
            if(x!=b && x!=b+32 && x!=b-32){
              
               
             return 0;
            }
            else{ k=12;}
        }
        if(k==3){
            if(x!=c && x!=c+32 && x!=c-32){
                 
             return 0;
            }
            else{k=13;}
        }
        if(k==4){
            if(x!=d && x!=d+32 && x!=d-32){
                
             return 0;
            }
            else{k=14;}
        }
        
        if(x==' '){
            k=k+1;
        }

    }
    if(k!=14){return 0;}
    return 1;
}
main_program{
char a,b,c,d;
cin>>a>>b>>c>>d;
if(isValidAbbrevation(a,b,c,d)){
    cout<<"yes";
}
else{
    cout<<"no";
}

}
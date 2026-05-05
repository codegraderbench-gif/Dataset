#include<simplecpp>

bool isValidAbbreviation(char ='a',char = 'b',char = 'c', char = 'd'){
    char e ;
    cin>>noskipws;
    cin>>e;
    
    for(cin>>e; e != '\n'; cin>>e){
        
        return 1;
    }
    return 0;
}
main_program{
    
    char a;
    char b;
    char c;
    char d;
    cin>>a >> b >> c>> d;
    if(isValidAbbreviation(a, b, c, d)){
        cout<<"no"<<endl;
    }
    else cout<<"yes"<<endl;
    
}
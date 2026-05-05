#include <simplecpp>

char converter(char c){
    if(c <= 90){
        c = 'a' - 'A' + c ;
    }
    return c;
}

bool isValidAbbreviation(char c1,char c2,char c3,char c4){
    
    

    
    cin >> noskipws;
    bool ans = true;
    char x1,x2,x3,x4;
    char c;
    int i = 0;
    for(cin >> c ; c!= '\n';cin>>c){
    }
    cin >> x1 ; 
    // cout << x1;

    if(converter(x1)!=converter(c1)){
        ans = false;
        i =1 ;
    }
    for(cin >> c ; c!= '\n';cin>>c){}
    cin >> x2 ;
    // cout << x2;
    if(converter(x2)!=converter(c2)){
        ans = false;
        i=2;
        
    }
    for(cin >> c ; c!= '\n';cin>>c){}
    cin >> x3 ; 
    // cout << x3;
    if(converter(x3)!=converter(c3)){
        ans = false;
        i =3;
        
    }
    for(cin >> c ; c!= '\n';cin>>c){}
    cin >> x4 ; 
    // cout << x4;
    if(converter(x4)!=converter(c4)){
        ans = false;
        i =4;
        
    }
    // if(cin>>c){
    //     ans = false;
    // }
    if(i<4){
        ans = false;
    }    
    return ans;
}

main_program{

    char c1,c2,c3,c4;
    cin >> c1>> c2 >> c3 >> c4;
    if(isValidAbbreviation(c1,c2,c3,c4)){
        cout << "yes";
    }
    else {cout << "no";}

    

}
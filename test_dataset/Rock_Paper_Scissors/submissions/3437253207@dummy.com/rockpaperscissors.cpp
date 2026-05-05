#include<simplecpp>
main_program{
    bool done = false;
    if(!done){
    char m,n;
    cin >> m >> n;
    if(m=='r' && n=='p' || m=='s' && n=='r' || m=='p' && n=='s'){
        cout << "2";
    }
    else if(m=='p' && n=='r' || m=='r' && n=='s' || m=='s' && n=='p'){
        cout << "1";
    }
    else if(m=='p' && n=='p' || m=='s' && n=='s'|| m=='r' && n=='r'){
        cout << "T";
    }
    }
}
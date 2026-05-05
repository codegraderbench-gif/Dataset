#include<simplecpp>

main_program{
    int entries;
    cin >> entries;
    int cnt = 1;
    char c;
    int openCount = 0;
    int closeCount = 0;
    cin >> c;
    if (c == ')'){
        closeCount += 1;
        while(cnt <= entries){
        cin >> c;
        if(c == '('){
            openCount += 1;
            cnt += 1;
        }
        else if(c == ')'){
            closeCount += 1;
            cnt += 1;
        }
        cout <<"INVALIID" << " " << (openCount - closeCount);
        }

    else{


    while(cnt <= entries){
        cin >> c;
        if(c == '('){
            openCount += 1;
            cnt += 1;
        }
        else if(c == ')'){
            closeCount += 1;
            cnt += 1;
        }
    }
    cout << " " << (openCount - closeCount);

    }
}
}
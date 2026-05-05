#include<simplecpp>

bool isValidAbbreviation(char a, char b, char c, char d){
    char inp;
    int mem = 1, iter = 1;
    bool valid = false;
    cin >> noskipws;
    
    for(cin >> inp; inp != '\n'; cin >> inp){
        if(inp == ' '){
            mem = 1;
            iter += 1;
            if(iter > 4){
                valid = false; 
                break;
            }
            continue;
        }else if(mem == 0){
            continue;
        }else if(mem == 1){
            mem = 0;
            if(iter == 1){
                valid = ((a == (inp - 'a' + 'A')) || (a == (inp - 'A' + 'a')));
                if(!valid) break;
            }else if(iter == 2){
                valid = ((b == (inp - 'a' + 'A')) || (b == (inp - 'A' + 'a')));
                if(!valid) break;
            }else if(iter == 3){
                valid = ((c == (inp - 'a' + 'A')) || (c == (inp - 'A' + 'a')));
                if(!valid) break;
            }else if(iter == 4){
                valid = ((d == (inp - 'a' + 'A')) || (d == (inp - 'A' + 'a')));
                if(!valid) break;
            }
        }
    }
    if(iter < 4){
        valid = false;
    }
    return valid;
}

main_program{
    char a, b, c, d;
    cin >> a >> b >> c >> d;
    bool out;

    out = isValidAbbreviation(a, b, c, d);
    if(out){
        cout << "yes";
    }else{
        cout << "no";
    }
}
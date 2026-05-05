#include <simplecpp>

char makeItLowerCase(char c){
    c = (c < 97)? (char)(c+=32):c;
}

bool isValidAbbreviation(char c1, char c2, char c3, char c4){
    c1 = makeItLowerCase(c1);
    c2 = makeItLowerCase(c2);
    c3 = makeItLowerCase(c3);
    c4 = makeItLowerCase(c4);
    int spaces = 0;
    char charTemp;

    // get first letter
    if(cin >> charTemp){
        charTemp = makeItLowerCase(charTemp);
        if(charTemp != c1){
            
            return 0;
        }
    }else{
        return 0;
    }

    //skip over word
    while(cin >> noskipws >> charTemp){
        if(charTemp == ' '){
            spaces += 1;
            break;
        }
    }

    // get second letter

    if(cin >> charTemp){
        charTemp = makeItLowerCase(charTemp);
        if(charTemp != c2){
            
            return 0;
        }
    }else{
        return 0;
    }

    // skip over word
    while(cin >> noskipws >> charTemp){
        if(charTemp == ' '){
            spaces += 1;
            break;
        }
    }

    //get third letter
    if(cin >> charTemp){
        charTemp = makeItLowerCase(charTemp);
        if(charTemp != c3){
            return 0;
        }
    }else{
        return 0;
    }

    // skiip over word
    while(cin >> noskipws >> charTemp){
        if(charTemp == ' '){
            spaces += 1;
            break;
        }
    }

    // get fourth letter
    if(cin >> charTemp){
        charTemp = makeItLowerCase(charTemp);
        if(charTemp != c4){
            return 0;
        }
    }else{
        return 0;
    }

    // skip over word
    while(cin >> noskipws >> charTemp){
        if(charTemp == ' '){
            if(cin >> charTemp){
                return 0;
            }else{
                return 1;
            }
        }
    }
    return 1;
}

int main(){
    char c1;
    char c2;
    char c3;
    char c4;
    cin >> c1 >> c2 >> c3 >> c4;
    
    if(isValidAbbreviation(c1,c2,c3,c4)){
        cout << "yes";
    }else{
        cout << "no";
    }

    
}
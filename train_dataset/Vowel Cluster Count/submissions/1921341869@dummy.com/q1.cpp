#include<simplecpp>
bool isVowel(char c){
        if(c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') return true;
        else return false;
}

main_program{
        int m,cluster;
        cin >> m;
        char c;
        cin >> c;
        cluster = 0;
        char d = c;
        if (isVowel(c)) cluster++ ;
        repeat(m-1){
                cin >> c;
                if(isVowel(c) && isVowel(d)) cluster = cluster;
                else if(isVowel(c)) cluster++;
                d = c;
        }
        cout << cluster << endl;
}


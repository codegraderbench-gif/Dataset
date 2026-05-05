#include<simplecpp>

        bool isVowel(char x){
                if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u') return true;
                else return false;
        }

main_program{
        int count=0,n;
        char prev,curr;
        cin >> n;
        cin >> prev;

repeat(n-1){
        while(isVowel(prev)){
                cin >> curr;
                prev=curr;
        }
        count++;
}

cout << count << endl;
}
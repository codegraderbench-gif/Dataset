#include<simplecpp>
bool checkVowel(char n){
    if (n == 'a' or n == 'e' or n == 'i' or n == 'o' or n == 'u')
    return True;
}
main_program{
    long n;
    cin >>n;
    char a;
    bool temp = False;
    int count = 0;
    while(n>0){
        cin >> a;
        if (checkVowel(a)==True){
                temp = True;
                continue;
        }
        else if (temp==True){
            count++;
        }
        n--;
    }
    cout << count-2;
}
#include<simplecpp>
main_program{
    int letters, output = 0;
    cin >> letters;
    int i = 1;
    bool vowel = false;
    while(i <= letters){
        char run;
        cin >> run;
        ++i;
        if(vowel == false){
            if(run == 'a' || run == 'e' || run == 'i' || run == 'o' || run == 'u'){
                vowel = true;
                ++output;
            }
        }
        else
            if (run == 'a' || run == 'e' || run == 'i' || run == 'o' || run == 'u')
            vowel = true;
            else vowel = false;
        }
    cout << output;
}
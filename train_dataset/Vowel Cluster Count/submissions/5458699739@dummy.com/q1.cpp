#include <simplecpp>
bool vowcheck(char a){
    //i just compare the input with all possible vowel values and or them together, to check if even one works
    return (a == 'a') or (a == 'e') or (a == 'i') or (a == 'o') or (a == 'u'); 
}
main_program{
    // a is the current read value
    char a;
    // n is the number of letters overall
    int n;
    // c is the current letter being checked
    int c = 0;
    // r is the number of vowelclusters yet
    int r = 0;
    // m is whether or not we are already in a vowel cluster
    bool m = (1 == 0);
    // this takes the first input that we were told is the length of the word
    cin >> n;
    // this is for looping over the whole text
    while (c < n) {
        // this is to take the letter
        cin >> a;
        // if we were not in a vowel cluster and we get a vowel
        if (vowcheck(a) and not m) {
            // it means we encountered a vowel cluster so increase that by 1
            r = r + 1;
            // and it means that we are now in a vowel cluster, (1==1) is because i forgot if true is case sensitive or smthing
            m = (1 == 1);
        }
        else {
            //if it is a wovel and and we are in a vowel cluster, than we do nothing
            // if it is not a vowel, we are not anymore in a vowelcluster
            if (not vowcheck(a)) {m = (1 == 0);}
        }
        // this is to go to the next letter
        c = c+1;
    }
    //to return the total number of vowel clusters found till the end of the word
    cout << r;
}
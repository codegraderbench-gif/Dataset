#include<simplecpp>
main_program{
    int n;
    cin >> n;
    int count = 0;
    int maxcount = 0;
    repeat(n){
        char letter;
        cin >> letter;
        if ((letter == 'a') || (letter =='e') || (letter =='i') || (letter =='o') || (letter =='u')){
            count++;
        }
        else{
            count = 0;
        }
        if (count > maxcount){ 
            maxcount = count;
        }
    }
    cout << maxcount << endl;
}
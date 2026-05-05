#include <simplecpp>

main_program{
        int m; char word;
        cin >> m >> word;

        for(int i=0;i<=m;i++){ // to check letter by letter of the word
                int n=0; int k=1;
                if(word[i] == "a" || word[i] == "e" || word[i] == "i" || word[i] == "o" || word[i] == "u") //check the letter with vowels
                        if(word[i+k] == "a" || word[i+k] == "e" || word[i+k] == "i" ||word[i+k] == "o" || word[i+k] == "u") // checking the consecutive letter of the word with vowels
                                k++;n++;
                        else
                                break;
                else
                        i++;break;
        cout << n;
        }

}

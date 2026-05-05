#include <simplecpp>

bool isValidAbbreviation(char c1, char c2, char c3, char c4){
    char c;
    bool is_first_letter = true, result;
    int abb_count = 0;
    for (cin >> c; c!='\n'; cin >> c){
        if (c == ' ') {is_first_letter = true; continue;}
        if (!is_first_letter) continue;

        // Below code is executed only when the letter is the first letter of the word
        switch (abb_count){
            case 0:
                // Checks if letter is equal (considering lower and upper cases)
                if ((c == c1) || c == (c1^32)){
                    is_first_letter = false;
                    result = true;
                }
                // If not equal, exit out of the loop with false
                else return false;
                abb_count += 1;
                break;
            case 1:
                if ((c == c2) || c == (c2^32)){
                    is_first_letter = false;
                    result = true;
                }
                else return false;
                abb_count += 1;
                break;
            case 2:
                if ((c == c3) || c == (c3^32)){
                    is_first_letter = false;
                    result = true;
                }
                else return false;
                abb_count += 1;
                break;
            case 3:
                if ((c == c4) || c == (c4^32)){
                    is_first_letter = false;
                    result = true;
                }
                else return false;
                abb_count += 1;
                break;
            default:
                // When words are more than 4, this will execute and return false
                result = false;
                abb_count += 1;
                return result;
                break;
        }
    }
    // When no. of words is less than 3, this will overwrite result = false
    if (abb_count != 4) result = false;
    return result;
}

main_program{
    cin >> noskipws;
    char c1, c2, c3, c4, new_line_char;
    cin >> c1 >> c2 >> c3 >> c4;
    // Remove new line character after storing four letter abbreviation
    cin >> new_line_char;
    bool is_abbreviation = isValidAbbreviation(c1, c2, c3, c4);
    (is_abbreviation) ? cout << "yes" : cout << "no";
}




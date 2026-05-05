#include <iostream>
using namespace std;

void string_copy (char str1[12], char str2[12]) {
    // Copies contents of str2 to str1 (similar to 'str1 = str2' assignment in python)

    for (int i = 0; i < 12; i++) str1[i] = str2[i];
    return;
}

int string_compare (char* s1, char* s2) {
    for (int i = 0; i < 12; i++) {
        if (s1[i] > s2[i]) return -1;
        // -1 if second string before first in alphabetical order

        else if (s1[i] < s2[i]) return 1;
        // +1 if first string before second in alphabetical order

        else if (s1[i] == s2[i]) {
            if (s1[i] == 0) return 0; // Proved: strings are equal. cin automatically sets next character as \0
            else continue; // Check next character
        }

    } return 0;
}

void merge (char string1 [][12], char string2 [][12], char strings [][12], int n) {
    int i = 0, j = 0, k = 0; // Merging 2 sorted lists back in to the original in ascending order.

    while (i < n/2 && j < (n - n/2)) {
        int chk = string_compare (string1[i], string2[j]);

        if (chk == 1) {
            string_copy (strings [k++], string1 [i++]);
        }
        else if (chk == -1) {
            string_copy (strings [k++], string2 [j++]);
        }
        else {
            string_copy (strings [k++], string1 [i++]);
            string_copy (strings [k++], string2 [j++]);
        } // Condition for equal strings, less strings, greater strings
    }

    while (i < n/2) {
        string_copy (strings [k++], string1 [i++]);
    } // Nothing but a check that all elements are added. Of course, both these 2 while loops here can't be executed.
    while (j < n - n/2) {
        string_copy (strings [k++], string2 [j++]);
    }
    return;
}

void string_sort (char strings [][12], int n) {
    if (n == 1) return; // Trivially sorted one element list.

    char string1 [n/2][12], string2 [n - n/2][12];
    for (int i = 0; i < n/2; i++) string_copy (string1[i], strings[i]);
    for (int i = n/2; i < n; i++) string_copy (string2[i - n/2], strings[i]);

    string_sort (string1, n/2);
    string_sort (string2, n - n/2);

    merge (string1, string2, strings, n);
    return; // This is the core algorithm of merge sort.
}

int main() {
    int n; cin >> n;
    char strings [n][12];

    for (int i = 0; i < n; i++) cin >> strings[i];
    string_sort (strings, n);

    for (int i = 0; i < n; i++) {
        cout << strings[i] << endl;
    } // Self - explanatory.
}

//                                                                                                                                         22B0909

#include<simplecpp>

int intValue(char m) {
        if(m == '1') m = '10';
        if(m == 'J') m = '11';
        if(m == 'Q') m = '12';
        if(m == 'A') m = '14';
        if(m == 'K') m = '13';
return m ;
}

int winner(char s1, char v1, char s2, char v2, char s3, char v3) {
        if (s1 == s2) {
            v1= max(v1,v2) ;
        }
        if (s1 == s3) {
           v1 = max(v1,v3) ;
        }
        return v1 ;
}

main_program
{
    char v1, s1, v2, s2, v3, s3;
    cin >> s1 >> v1 >> s2 >> v2 >> s3 >> v3;
    cout << intValue(v1) << " " << intValue(v2) << " " << intValue(v3) << " ";
    cout << winner(s1, v1, s2, v2, s3, v3) << endl;
    return 0;
}
~                                                

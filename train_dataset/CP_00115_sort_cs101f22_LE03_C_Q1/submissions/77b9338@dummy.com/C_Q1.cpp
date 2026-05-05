#include<iostream>
using namespace std ;

int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return 1;
if (second[i] == 0) return -1;
if (first[i] < second[i]) return 1;
if (first[i] > second[i]) return -1;
i++;
}
return 0;
}

int main()
{
int n1 , n2 ;
char string1[n1] , string2[n2] ; 
cin >> n1 >> n2 ;
cin >> string1[n1] >> string2[n2] ;
cout << string_compare (string1, string2) ;
}

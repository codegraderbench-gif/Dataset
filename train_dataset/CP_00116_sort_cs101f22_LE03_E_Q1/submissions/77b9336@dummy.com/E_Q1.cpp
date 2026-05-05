#include<simplecpp>
int string_compare (char *first, char * second){
int i = 0;
while (true){
if (first[i] == 0 && second[i] == 0) return 0;
if (first[i] == 0) return -1;
if (second[i] == 0) return +1;
if (first[i] < second[i]) return -1;
if (first[i] > second[i]) return +1;
i++;
}
return 0;
}

main_program{
int n,i,j;cin>>n;
char name[n][12];
for(i=0;i<n;i++){
       for(j=0;j<12;j++){
            cin>>name[i][j];
     }
           }
char first[12];cin>>first;
char second[12];cin>>second;
string_compare(first,second);
}


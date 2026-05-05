#include <iostream>
using namespace std;
void rev_string(char *string,int l){
int counter =0;
while(counter<l){
for(int i=0;i<l-counter;i++){
if (string[i]>string[i+1]){
char temp=string[i];
string[i]=string[i+1];
string[i+1]=temp;
}

}
counter++;

}
for(int i=l;i>=0;i--){
cout <<string[i];

}
cout << endl;}

int string_compare(char *string1, char *string2){
int i=0;
while(true){
if(string1[i]==0 && string2[i]==0) return 0;
if(string1[i]==0) return 1;
if(string2[i]==0) return -1;
if(string1[i]<string2[i]) return 1;
if(string1[i]>string2[i]) return -1;
i++;
}
return 0;
}



int main(){
int n;
cin >> n;
char string1[n];
char string2[n];
cin >> string1;
cin >> string2;
int l1=0,l2=0;
while (string1[l1]!=0){
l1++;}
while (string2[l2]!=0){
l2++;}

cout << string_compare(string1, string2)<<endl;
rev_string(string1,l1);
rev_string(string2,l2);


}


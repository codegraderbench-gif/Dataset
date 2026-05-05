#include<iostream>
using namespace std;
int y=0;
int string_compare (char *p1,char *p2){
int i = 0;
y++;
while (true){
if (p1[i] == 0 && p2[i] == 0) return 0;
if (p1[i] == 0) return +1;
if (p1[i] == 0) return -1;
if (p1[i] < p2[i]) return +1;
if (p1[i] > p2[i]) return -1;
i++;
}
return 0;
}

int len(char x[]){
int l=0;
while(x[l]!='\0'){
l++;}
return l;

}
void Bubble(char p[][12],int n,int &c){
   int i, j;
   for(int o=0;o<n;o++){
    for (i = 0; i < n-1; i++)
    {
        // Last i elements will be in place after this for loop
        for (j = 0; j <n- i - 1; j++)
        {
            if (string_compare(p[j],p[j+1])==1){
                swap(p[j], p[j+1]);
		c++;}
        }
    }
}


}

int main(){
int n;
int c;
cin>>n;
char s[n][12];
for(int i=0;i<n;i++){
cin>>s[i];
}
cout<<endl;
Bubble(s,n,c);
for(int i=0;i<n;i++){
cout<<s[i]<< " ";
}
cout<<endl;

cout<<::y<<endl;
cout<<c;








}

#include <iostream>
#include <cstring>
 using namespace std;
 int swaptimes;
int  len(char *s1){
    int i;
    for (i=0;i<11;i++){
        if(s1[i]=='\0'){break;}
    }
    return i;
}
bool same(char *s1,char *s2){
    int yes=0;
    for (int i=0;i<(len(s2));i++){
        if(s1[i]==s2[i]){yes++;}
    }
    if ( yes == len (s1)){return 1;}
    else return 0;
}
int string_compare(char *s1,char *s2){
    swaptimes++;
    for(int i=0;i<11;i++){
        if ((len(s1)==len(s2))&&same(s1,s2)){return 0;}
        else if ((s1[i]-s2[i])==0){continue;}
        else if ((s1[i]-s2[i])>0){return 1;}
        else if  ((s1[i]-s2[i])<0){return -1;}
    }
}
void string_sort(char c[][11],int n,int &times){
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(string_compare(c[j],c[j+1])==-1){
                times++;
                char s[11];
                strcpy(s,c[j]);
                strcpy(c[j],c[j+1]);
                strcpy(c[j+1],s);}
                }
    }
}
int main(){
    int n;
    cin >> n;
    char c[n][11];
    for(int i=0;i<n;i++){
        cin >> c[i];
    }
    int times=0;
    string_sort(c,n,times);
    for(int i=0;i<n;i++){
        cout << c[i];
        if(i!=n-1){cout << " ";}
    }
    cout<< endl;
    cout << swaptimes << " ";
    cout << times;
}
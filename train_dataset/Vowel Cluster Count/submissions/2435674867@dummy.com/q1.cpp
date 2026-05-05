#include<simplecpp>
bool vowelCheck(char a){
        if(a=='a' || a=='e' || a=='i' || a=='o' || a=='u') return true;
        else return false;
}
main_program{
        int n;
        cin>>n;
        char letter;
        cin>>letter;
        int counter=0;
        char c2;
        for(int i=1; i<=n-1; i++){
                cin>>c2;
                if(vowelCheck(letter)){
                        if(!vowelCheck(c2)) counter++;
                }
                letter=c2;
        }
        if(vowelCheck(c2)) counter++;
        cout<<counter<<endl;
}

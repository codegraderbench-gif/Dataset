#include <simplecpp>
main_program{
    int n,i=0;
    char p = 'x';
    cin >>n;
    repeat(n){
        char v;
        cin >> v;
        if(p !='a' && p!='e' &&  p!='i' && p!='o' && p!='u'){
        if(v =='a' || v=='e' || v=='i'|| v=='o' || v=='u'){
            i++;
        }
        }
        v=p;
    }
    cout << i << endl;
}
#include<simplecpp>
main_program{
    int length;
    cin >> length;
    int k=1;
    int l=0;
    repeat(length){
        l+=k;
        int i=l;
        int j=k;
        repeat(length){
            if(i<10){
                cout<<0<<i<<" ";
            }
            else{cout<< i<<" ";}
            i+=j;
            j++;
        }
        k++;
        length--;
        cout<<"\n";
    }
}

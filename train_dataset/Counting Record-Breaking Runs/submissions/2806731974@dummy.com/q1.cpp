#include <simplecpp>

main_program{
    int n,m=0; 
    float k=16,l=0;

    cin >> n;

    for(int i=0; i<n; i++){
        cin >> l;
        if(l<k){
            m++; k=l;
        }
    }

    cout << m << endl;
}
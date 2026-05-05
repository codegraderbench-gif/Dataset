#include<simplecpp>
#include<iomanip>

float f(float n){
    float z=1;
    for(float i=0; i<n; i++){
        z*=(n-i);
    }
    return z;
}

main_program{
    int n;
    cin>>n;

    float s=0;
    float p=1;

    for(float i=0; i<n; i++, p*=-1){
        s+= ((1/( f(i+1) ))*p); 
    }
cout<<std::setprecision(6)<<std::fixed<<s;
}

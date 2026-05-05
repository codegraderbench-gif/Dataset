#include<simplecpp>
main_program{
int n,p,i=1;
cin>>n;
if(n%2 == 0){
        while(i<=n){
        p=i;
if(i%2 == 0){
        repeat(p){
        cout<<"x";
        }
        repeat((n-p)/2){
        cout<<"o"<<"x";
        }
cout<<endl;
}
else{
repeat(p-1){
cout<<"o";
}
repeat((n-p+1)/2){
cout<<"o"<<"x";
}
cout<<endl;
}
i++;
}
}
else{
        while(i<=n){
        p=i;
if(i%2 == 0){
        repeat(p){
        cout<<"x";
        }
        repeat((n-p)/2){
        cout<<"o"<<"x";
        }
cout<<"o"<<endl;
}
else{
repeat(p-1){
cout<<"o";
}
repeat((n-p+1)/2){
cout<<"o"<<"x";
}
cout<<"o"<<endl;
}
i++;
}
}
}



#include<simplecpp>
#include<vector>
main_program{
    int N; cin>>N;
    int A[N];
    for(int i=0; i<N; i++){
        cin>>A[i];
    }
    vector<int> E; vector<int> O; int sumE=0, sumO=0;
     for(int i=0; i<N){
        E.push_back(A[i]);
        i=i+2;
     }
     for(int i=1; i<N){
        O.push_back(A[i]);
        i=i+2;
     }
     for(int i=0; i<E.size(); i++)
      {sumE=sumE+E.(begin()+i);}
     for(int i=0; i<O.size(); i++)
      {sumO=sumO+O.(begin()+i);}
     if(sumE>sumO){cout<<sumE<<endl;}
      else{cout<<sumO<<endl;}
}
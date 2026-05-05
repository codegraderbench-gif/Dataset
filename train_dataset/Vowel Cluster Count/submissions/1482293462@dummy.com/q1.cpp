#include<simplecpp>

main_program{
    int n;
    string w;
    int clus = 0;

    cin>> n;
    cin>> w;

    for(int i = 0; i < n;){
        if(w[i] == 'a' || w[i] == 'e' || w[i] == 'i' || w[i] == 'o' || w[i] == 'u'){
            i++;
            clus++;
            while(i<n){
                if(w[i] == 'a' || w[i] == 'e' || w[i] == 'i' || w[i] == 'o' || w[i] == 'u'){
                    i++;
                }
                else{
                    i++;
                    break;
                }
            }
        }
        else{
            i++;
        }
    }

    cout<< clus;
}
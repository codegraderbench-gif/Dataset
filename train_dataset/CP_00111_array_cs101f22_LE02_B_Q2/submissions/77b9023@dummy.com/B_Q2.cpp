#include<iostream>
using namespace std;

int main(){

int number;
cin>>number;

int InputArray[number];

for (int i=0;i<number;i++){
    cin>>InputArray[i];
}

int FrequencyArray[number];
for (int i=0;i<number;i++){
    FrequencyArray[i]=0;
}


for (int i=0;i<number;i++){
    for(int j=0;j<number;j++)
    {
        if (InputArray[j]==InputArray[i]) FrequencyArray[i]++;
    }
}

int MaxFrequency=0,Position=0;

for (int i=0;i<number;i++){
if (FrequencyArray[i] > MaxFrequency){
    Position=i;
    MaxFrequency = FrequencyArray[i];
}
}

cout<<InputArray[Position]<<" "<<MaxFrequency;

}
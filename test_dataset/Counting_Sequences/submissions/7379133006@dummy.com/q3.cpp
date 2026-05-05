include<iostream>
using namespace std;

void show (int(*q)[4]; int row, int coloum)
{
    int i,j;
    for(i=0; i<row; i++){
        for (j=0; j<coloum; j++)
        cout<<"\t"<< *(*(q+i)+j);
        cout<<"\n";
    } 
    cout<<"\n";
}
void print (int q[][4], int row, int col){



    int i,j;
    for (i=0; i<row; i++){
        for(int j=0; j<col; j++)

        cout<<"\t"<< q[i][j];
        cout<<"\n";
    }
    int main(){
        int a[4][4]={1,0,0,0,1,0,0,0,0,1,0,0,0,0,1};
        show(a,4,4);
        print(a,4,4);
        return 0;
    }
}
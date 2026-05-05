#include <simplecpp>

main_program{
    int height;
    cin>>height;
    int spaces = 0;

        
        repeat(height){
            int i =0;
            repeat(spaces){
                cout<<" ";
            }
            while(i<height){
                cout<<"O";
                i++;
                if(i>=height){break;}
                cout<<"X";
                i++;
            }
            cout<<endl;
            spaces++;
            height--;
        }
     
}
        



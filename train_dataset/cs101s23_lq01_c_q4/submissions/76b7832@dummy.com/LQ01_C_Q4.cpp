#include <simplecpp>
main_program{
    int firstn,lastn;
    cin >> firstn >> lastn;
    int a = firstn, b=firstn, c=firstn,counter = 0;
    
    
    
    
    
    while(a <= lastn && b <=lastn && c<= lastn){
        if(c*c == a*a + b*b){
            if (a>b){
                c+=1;
                }
            else {
                int k=2;
                bool fact = false;
                while(k<a){
                    if(a%k == 0 && b%k==0 && c%k == 0){
                        fact = true;
                        break;
                    }
                    else{
                        k++;
                    }
                }
                if(!fact){
                    cout << a << " " << b << " " << c << "\n";
                    b+=1;
                    c= firstn;
                    counter ++;
                }
                else{
                    c +=1;
                }
                
            }

        }
        else{
            c+=1;
            
        }
        if(c == lastn+1){
            c = firstn;
            b+=1;

        }
        if(b == lastn +1){
            b = firstn;
            a+=1;
        }
        


        

    }
    if(counter == 0){
        cout << 0;
    }
    

}
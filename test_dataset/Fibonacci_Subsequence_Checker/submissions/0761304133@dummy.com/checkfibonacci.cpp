#include<simplecpp>
main_program{
    int e ;
    cin>> e; 
    int a,b,c,d ;
    int prevn , p,pprevn ;  
        cin >> pprevn >> prevn >> p ; 
        if( p== prevn+ pprevn) {cout<<"true"<<endl;  }  
         else cout<< " false" ;
     if ( e==4 ) {
      cin >> a>>b>>c>>d ;
      if ( (a+b== c) && (b+c==d) ) {
        cout<< " true" << endl ; 
      }  else cout<<" false" ; 
    }  
    if ( e ==2 ) {
         cout<< "false " << endl ;
        
    }
} 
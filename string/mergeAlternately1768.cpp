#include<iostream>
using namespace std ;
int main(){
  string A = "pankaj";
  string B = "hi";
int al = A.length();
int bl = B.length();
string res ;

            // for (int i = 0; i < ; i++)
            // {
            //     /* code */
            // }
int i = 0;
            while (i < al || i < bl )
            {
                if (i < al )
                {
                    res += A[i];
                }
                
              if (i < bl )
                {
                    res += B[i];
                }
                
                i++;
            
            }
 
    
cout<<" res = "<<res;

    return 0;
}

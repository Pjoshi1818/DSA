#include<iostream>
using namespace std;
int main(){
    int n ;
cin>>n;
    int arr[n];
    for(int i= 0; i<=n-1 ;i++){
        cin>>arr[i];
        }
        
    for(int i= 0; i<=n-1 ;i++){
        cout<<"  => "<<arr[i];
        }

        cout<<endl;
        cout<<"  Max is = ";
    int i = 0;
    int max = INT8_MIN;
   while (i < n)
   {
     
        if(max >= arr[i]){
            i++;
        }else{
            max = arr[i];
            i++;
            
        }
     
   }
   cout <<max;
     

    return 0;
}
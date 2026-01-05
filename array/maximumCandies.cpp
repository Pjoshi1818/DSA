#include<iostream>
#include<math.h>
using namespace std ;
int main(){
    int candi[] = {2,3,5,1,3};
    int exCandi = 3;
    bool arr[5];
    int maxCandi = 0;

    for (int i = 0; i < 5; i++)
    {
        if (candi[i] > maxCandi)
        {
            maxCandi = candi[i];
         
        }
        
      
    }
    
    for (int i = 0; i < 5; i++)
    {
       int x = candi[i] + exCandi ;
       if (x >= maxCandi)
       {
        arr[i] = true;
       }
       else {
        arr[i] = false;
       }
 
       
    }


    for (int  i = 0; i < 5; i++)
    {
        cout<<"  "<<arr[i];
        /* code */
    }
    
    


    return 0;
}



// leetcode soluction 
// class Solution {
// public:
//     vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
//         int maxcandi = 0;
//         // bool result[];
//         vector<bool>result;
//         for(int c : candies ){
//             maxcandi = max(maxcandi ,c );
//         }

//         for (int c : candies){
//             if(c + extraCandies >= maxcandi){
//                 result.push_back(true);
//             }
//             else{
//                 result.push_back(false);
//             }

//         }
//         return result;
//     }
// };
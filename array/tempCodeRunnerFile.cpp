// #include <bits/stdc++.h>
// using namespace std;
// class Solution {
// public:
//     bool canPlaceFlowers(vector<int>& flowerbed, int n) {


//         int size = flowerbed.size();
//         for (int i = 0; i < size; i++)
//         {
            
//                 if(flowerbed[i]==0){
//                     int l = (i==0) ? 0 :flowerbed[i-1];
//                     int r = (i == size - 1)?0 :flowerbed[i+1];

//                     if(l ==0 && r==0){
//                         flowerbed[i] ==1 ;
//                         n--;
//                         if(n == 0){ return true;}
//                     }
//                 }
//         }
//         return n<=0;
//     }
       
// };
// int main() {
//     vector<int> flowerbed = {1,0,0,0,0,1};
//     int n = 2;

//     Solution obj;
//     bool result = obj.canPlaceFlowers(flowerbed, n);

//     cout << result << endl;   // 1 = true, 0 = false
//     return 0;
// }
    
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int size = flowerbed.size();

        for (int i = 0; i < size; i++) {
            if (flowerbed[i] == 0) {
                int left = (i == 0) ? 0 : flowerbed[i - 1];
                int right = (i == size - 1) ? 0 : flowerbed[i + 1];

                if (left == 0 && right == 0) {
                    flowerbed[i] = 1;
                    n--;
                    if (n == 0) return true;
                }
            }
        }
        return n <= 0;
    }
};

int main() {
    vector<int> flowerbed = {1, 0, 0, 0,0, 1};
    int n = 2;

    Solution obj;
    bool result = obj.canPlaceFlowers(flowerbed, n);

    cout << result << endl;   // 1 = true, 0 = false
    return 0;
}

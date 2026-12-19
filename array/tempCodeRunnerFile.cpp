// #include <iostream>
// #include <unordered_set>
// #include <vector>

// using namespace std;

// bool twoSumOptimized(const vector<int>& arr, int target) {
//     unordered_set<int> seen;

//     for (int x : arr) {
//         int complement = target - x;

//         if (seen.find(complement) != seen.end()) {
//             return true;
//         }

//         seen.insert(x);
//     }

//     return false;
// }

// int main() {
//     vector<int> arr = {4,5,5,6};
//     int target = 10;

//     if (twoSumOptimized(arr, target)) {
//         cout << "Two numbers with the target sum exist." << endl;
//     } else {
//         cout << "No two numbers with the target sum exist." << endl;
//     }

//     return 0;
// }





















#include<iostream> 
using namespace std;
int main(){




    int arr[10];
    for(int i=0;i<10;i++){
        cin>>arr[i];
    }

    int max = INT16_MIN;
    int secm = 0;
    for (int i = 0; i < 10; i++)
    {
        if (arr[i] > max ){
            secm = max;
            max = arr[i];
                   
                }
                // else if(arr[i] < max && arr[i]>secm){
                //     secm = arr[i];
                // }
        
    }
    cout<<"this is  :-"<<secm;
    
    return 0;

}
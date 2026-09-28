#include<bits/stdc++.h>

using namespace std;

int main(){
    vector<vector<int>> arr {
        {2,3},
        {1,6}
    };
    if(arr[0][1] < arr[1][0] || arr[0][0] > arr[1][1])
        cout << "No Merge" <<endl;
    else
        cout << "X: " << min(arr[0][0],arr[1][0]) <<" "<<"Y: " << max(arr[0][1],arr[1][1]);


    return 0;
}
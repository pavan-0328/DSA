#include<bits/stdc++.h> 

using namespace std;

int main(){

    
    int n;
    cin >> n;
    vector<char> stones(n);
    for(int i=0;i<n;i++){
        cin >> stones[i];
    }
    int cnt{0};
    char prev = stones[0];
    for(int i=1;i<n;i++){
        if(stones[i] == prev) {
            cnt++;
            continue;
        }
        prev = stones[i];
    }
    cout << cnt << endl;

    return 0;
}
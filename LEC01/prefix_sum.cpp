#include <iostream>
#include <vector>
using namespace std;
int main(){

    int n;
    cin>>n;
    int arr[n];

    for(int i = 0;i<n;i++){
        cin>>arr[i];
    }
    
    vector<int> dp(n,0);

    dp[0]=arr[0];

    for(int i = 1;i<n;i++){
        dp[i] = arr[i]+dp[i-1];
    }

    for(int i = 0;i<n;i++){
        cout<<dp[i]<<" ";
    }
return 0;
}
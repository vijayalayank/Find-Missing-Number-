
#include <bits/stdc++.h>
using namespace std;


int main() {

 
   vector<int> arr = {1,2,3,5};
   
    int N=arr.size()+1;
    int OG_sum = N*(N+1)/2;
    int sum = 0;
    for(int i=0;i<N-1;i++){
        sum+=arr[i];
    }
    
    cout<<OG_sum - sum;
    
   
}

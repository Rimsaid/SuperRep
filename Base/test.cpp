// Stupar
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n, m;
    cout<<"Enter n & m:";
    cin>>n>>m;
    vector<vector<int>>a(n, vector<int>(m));
    int S=0;
    for (int i=0; i<n; i++) {
        for (int j=0; j<m; j++) {
            a[i][j]=2*i+j;
            cout<<a[i][j];
            if (a[i][j]%2!=0)
                S=S+a[i][j];
        }
        cout<<endl;
    }
    cout<<"Sum of odd elements="<<S<<endl;
}
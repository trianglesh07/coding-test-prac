#include <iostream>
using namespace std;
int main()
{
    int n, ans=1;
    cin >> n;
    int tmp;
    for (int i=0; i<n; i++){
        cin >> tmp;
        ans = ans * (tmp % 10) % 10;
    }
    cout << ans;
    return 0;
}
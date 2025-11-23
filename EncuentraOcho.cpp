#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,x,bandera=0;
    cin >> n;
    for(int i = 1;i<=n;i++){
        cin >> x;
        if(x == 8){
            bandera = 1;
        }
    }
    cout << bandera << endl;

    return 0;
}
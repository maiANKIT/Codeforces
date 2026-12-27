#include <bits/stdc++.h>

using namespace std;

int main()
{

    int t;
    cin>>t;

    while(t--){

        int n, k;
        cin>>n>>k;

        string s;
        cin>>s;

        int maxi = 0;
        int count = 0;
        bool x = 0;

        for(int i = 0; i<n; i++){

            if(s[i] == 'B'){

                count++;
                i++;

                while(s[i] != 'W'){
                    count++;
                    i++;

                    if(count == k){
                        cout<<0<<endl;
                        x = 1;
                        break;
                    }
                }

                maxi = max(maxi, count);

            }

        }

        if(x == 1) cout<<0<<endl;
        else if(count == n) cout<<0<<endl;
        else if(count == 0) cout<<n<<endl;
        else{

            cout<<

        }

    }

   return 0;
}
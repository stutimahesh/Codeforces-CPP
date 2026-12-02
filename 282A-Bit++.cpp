#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<string> operation = {"++X" , "X++" , "--X" , "X--"};
    int n;
    cin >> n;
    int x=0;
    for(int i=0; i<n; i++){
        string a;
        cin >> a;
        if(a==operation[0] || a==operation[1]) x++;
        else if(a==operation[2] || a==operation[3]) x--;
        else continue;
    }
    cout << x << endl;
    return 0;
}
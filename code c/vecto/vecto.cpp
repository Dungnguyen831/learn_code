#include <iostream>
#include <vector>
using namespace std;

int main(){
    vector<int> v1;
    vector<string> v2 = {"Nguyen", "Anh", "Dung"};

    v1.push_back(2);
    v1.push_back(1);
    v1.push_back(25);
    v1.pop_back();
    v2.push_back("Dep");
    v2.push_back("trai");
    
    /*for (int x: v1){
        cout << x << " ";
    }*/
    for (string x: v2){
        cout << x << " ";
    }
    cout << endl << v1.size();
    cout << endl << v2.size();
    return 0;
}
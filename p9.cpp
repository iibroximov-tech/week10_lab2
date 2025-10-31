#include <iostream>
using namespace std;
int operation(const string& opt) {
    if (opt=="x++" || opt=="x++") {
        return 1;
    }else {
        return-1;
    }
}
int main() {
    int x=0;
    int num_ops;
    string op;
    cout<<"Enter the number of operations: ";
    cin>>num_ops;
    for (int i=0;i<num_ops;i++) {
        cin>>op;
        x+=operation(op);

    }
    cout<<x<<endl;
    return 0;
}
// Created by Ilxomjon Ibroximov on 31/10/25.
//

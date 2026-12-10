#include <bits/stdc++.h>
#include "split.hpp"
using namespace std;

void testApplyTip(){
    cout<<"/nTesting applyTip().."<<endl;

    //Test1
    if (split::applyTip(1000, 15) == 1150)
        cout << "PASS: 15% tip\n";
    else
        cout << "FAIL: 15% tip\n";

    //Test 2
    if (split::applyTip(1005, 10) == 1106)
        cout << "PASS: Half-up rounding\n";
    else
        cout << "FAIL: Half-up rounding\n";

    //Test 3
    if (split::applyTip(1000, 0) == 1000)
        cout << "PASS: Zero tip\n";
    else
        cout << "FAIL: Zero tip\n";
}

void testSplitEvenly(){

    cout<<"/nTesting splitEvenly().."<<endl;

    //Test1
    vector<int64_t> result = split::splitEvenly(900,3);

    if(result == vector<int64_t>{300, 300, 300})
        cout<<"Pass : Equal Division.."<<endl;
    else
        cout<<"Fail : Equal Division.."<<endl;

    //Test2
    result = split::splitEvenly(1000,3);

    if(result == vector<int64_t>{334, 333, 333})
        cout<<"Pass : Equal Division.."<<endl;
    else
        cout<<"Fail : Equal Division.."<<endl;
        
    // Test 3: Check total amount
    result = split::splitEvenly(1000, 3);

    int64_t total = accumulate(result.begin(), result.end(), int64_t{0});

    if (total == 1000)
        cout << "Pass: Total amount preserved\n";
    else
        cout << "Fail: Total amount incorrect\n";
}
int main() {

    testApplyTip();
    testSplitEvenly();

    cout<<"\nAll Tests Completed !"<<endl;

    return 0;
}
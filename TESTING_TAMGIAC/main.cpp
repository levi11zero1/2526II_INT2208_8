#include <bits/stdc++.h>
using namespace std;

string testing(int a, int b, int c){
    string result[5] = {"Invalid_Input", "Not_a_Triangle", "Equilateral", "Isosceles", "Scalene"};
    // TH loi input
    if(a < 1 || a > 100 || b < 1 || b > 100 || c < 1 || c > 100) return result[0];

    // TH khong thoa man bat dang thuc tam giac
    if( a + b <= c || b + c <= a || c + a <= b ) return result[1];
    // TH la tam giac
    else{
        // Tam giac deu
        if(a == b && b == c) return result[2];

        // Tam giac can
        if(a == b || b == c || c == a) return result[3];

        // Tam giac thuong
        return result[4];
    }
}

int main(){
    freopen("test_cases.txt", "r", stdin);
    freopen("RESULT.txt", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int a, b, c;
    string test_id;
    string answer;
    bool all_passed = true;
    cout << left << setw(10) << "STATUS"
         << setw(10) << "TCID"
         << setw(20) << "EXPECTED"
         << "ACTUAL" << "\n";
    cout << string(55, '-') << "\n";

    while (cin >> test_id >> a >> b >> c >> answer) {
        string actual = testing(a, b, c);

        string status = "PASSED";
        if (actual != answer) {
            status = "FAILED";
            all_passed = false;
        }

        cout << left << setw(10) << status
             << setw(10) << test_id
             << setw(20) << answer
             << actual << "\n";
    }

    cout << string(55, '-') << "\n";
    if (all_passed) {
        cout << "KET LUAN: CODE DA PASSED 100% KICH BAN KIEM THU!\n";
    } else {
        cout << "KET LUAN: CO TEST CASE BI FAILED!\n";
    }
    return 0;
}

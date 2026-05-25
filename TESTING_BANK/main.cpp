#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

string logic_test(int age, double income, int credit_score, char employment) {
    string result[4] = { "Invalid Input", "APPROVE", "MANUAL REVIEW", "REJECT"};
    // Check input
    if( age < 18 || age > 65)
        return result[0];

    if( income < 5.0 || income > 500.0 )
        return result[0];

    if( credit_score < 300 || credit_score > 850 )
        return result[0];

    if( employment != 'C' && employment != 'F' )
        return result[0];

    string risk = "";
    if(credit_score <= 500) risk = "High";
    else if(credit_score <= 700) risk = "Medium";
    else risk = "Low";

    // Khách hàng có High Risk luôn bị REJECT, bất kể thu nhập hay việc làm
    if(risk == "High") return result[3];

    // Khách hàng có thu nhập dưới 15.0 triệu
    if(income < 15.0){
        // Nếu làm tự do (Freelance) hoặc có rủi ro trung bình (Medium Risk) đều bị REJECT
        if(employment == 'F' || risk == "Medium") return result[3];

        // Chỉ chuyển MANUAL REVIEW nếu người này có hợp đồng (Contract) và Low Risk
        if(employment == 'C' && risk == "Low") return result[2];

    }
    // Khách hàng có thu nhập từ 15 triệu trở lên
    else{
        // Nếu có Low Risk hoặc Medium Risk
        if( risk == "Low" || risk == "Medium" ){
            // Việc làm là Contract
            if(employment == 'C') return result[1];
            //Làm Freelance
            else return result[2];
        }

    }
}

int main(){
    freopen("test_cases.txt", "r", stdin);
    freopen("OUTPUT.OUT", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int age, credit_score;
    double income;
    char employment;
    string test_id;
    string answer;
    bool all_passed = true;

    cout << left << setw(10) << "STATUS"
         << setw(10) << "TEST_ID"
         << setw(20) << "EXPECTED"
         << "ACTUAL" << "\n";
    cout << string(55, '-') << "\n";

    while (cin >> test_id >> age >> income >> credit_score >> employment) {
        cin >> answer;

        if (answer == "MANUAL") {
            string secondary_part;
            cin >> secondary_part;
            answer = answer + " " + secondary_part;
        }
        if (answer == "Invalid") {
            string secondary_part;
            cin >> secondary_part;
            answer = answer + " " + secondary_part;
        }

        string actual = logic_test(age, income, credit_score, employment);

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
        cout << "KET LUAN: CODE DA PASSED 100% TEST\n";
    } else {
        cout << "KET LUAN: CO TEST CASE BI FAILED\n";
    }

    return 0;
}

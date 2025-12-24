#include <string>
#include <vector>

using namespace std;

string solution(int num) {
    string answer = "";
    if (num % 2 == 0) {
        answer = "Even";
    }
    else {
        answer = "Odd";
    }
    return answer;
}

//string solution(int num) {
//    string answer = "";
//
//    return num & 1 ? "Odd" : "Even";
//}

//string solution(int num) {
//    return num % 2 ? "Odd" : "Even";
//}
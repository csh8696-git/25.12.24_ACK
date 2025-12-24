#include <string>
#include <vector>

using namespace std;

double solution(vector<int> arr) {
    double answer = 0;
    int sum = 0;
    for (int i = 0; i < arr.size(); i++) {
        sum += arr[i];
    }
    answer = (double)sum / arr.size();
    return answer;
}

//#include <vector>
//#include <numeric>
//double solution(std::vector<int> v) { return std::reduce(v.cbegin(), v.cend(), 0.0) / v.size(); }

//#include <string>
//#include <vector>
//#include <numeric>
//using namespace std;
//
//double solution(vector<int> arr) {
//    double answer = accumulate(arr.begin(), arr.end(), 0);
//
//    return answer / arr.size();
//}
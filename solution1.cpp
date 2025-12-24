#include <string>
#include <vector>

using namespace std;

double solution(vector<int> numbers) {
    double answer = 0;
    double sum = 0;
    for (int value : numbers) {
        sum += value;
    }
    answer = sum / numbers.size();

    return answer;
}

//#include <string>
//#include <vector>
//#include <numeric>
//using namespace std;
//
//double solution(vector<int> numbers) {
//    double answer = 0;
//    int sum = accumulate(begin(numbers), end(numbers), 0, plus<int>());
//    answer = (double)sum / numbers.size();
//    return answer;
//}

//double solution(vector<int> numbers) {
//    double answer = 0;
//    for (int i = 0; i < numbers.size(); i++)
//        answer += numbers[i];
//    answer = answer / numbers.size();
//    return answer;
//}
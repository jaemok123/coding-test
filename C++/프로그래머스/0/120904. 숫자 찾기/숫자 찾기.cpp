#include <string>
#include <vector>

using namespace std;

int solution(int num, int k) {
    int answer = -1;
    string num1;
    num1 = to_string(num);
    for (int i = 0; i < num1.size(); i++) {
        if (num1[i] - 48 == k) {
            answer = i + 1;
            break;
        }
    }
    return answer;
}
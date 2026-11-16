#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<int> numbers, string direction) {
    vector<int> answer;
    int size = numbers.size();
    for(int i = 0; i < size; i++) {
        if (direction == "right" && i != 0) {
            answer.push_back(numbers[i - 1]);
        }
        else if (direction == "right" && i == 0) {
            answer.push_back(numbers[size - 1]);
        }
        else if (direction == "left" && i != size - 1) {
            answer.push_back(numbers[i + 1]);
        }
        else {
            answer.push_back(numbers[0]);
        }
    }
    return answer;
}
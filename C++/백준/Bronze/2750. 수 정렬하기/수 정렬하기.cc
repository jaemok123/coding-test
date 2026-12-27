#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n); // n크기의 vector선언
    for (int i = 0; i < n; i++) { // 0 ~ n 까지 대입
        cin >> arr[i];
    }
    int temp = 0;

    for (int i = 0; i < n - 1; i++) { // n - 1 번 반복 마지막은 자동으로 제자리
        for (int j = 0; j < n - i - 1; j++) { 
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        cout << arr[i] << '\n';
    }
}



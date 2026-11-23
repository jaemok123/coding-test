#include <string>
#include <vector>

using namespace std;
int gcd (int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;  
    }
    return a; 
}

int solution(int n) {
    int answer = 0;
    int pizza = 6;
    int lcm = 0;
    if (n >= pizza) {
        lcm = n * pizza / gcd(n, pizza);
        answer = lcm / 6;
    }
    else if (n == 5) {
        answer = 5;
    }
    else if (n == 4) {
        answer = 2;
    }
    else {
        answer = 1;
    }
    return answer;
}
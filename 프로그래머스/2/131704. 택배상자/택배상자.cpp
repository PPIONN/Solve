#include <string>
#include <vector>
#include <stack>

using namespace std;

int solution(vector<int> order) {
    int answer = 0;
    int order_idx = 0;
    int main_belt = 1;
    stack<int> stk;

    while (order_idx < (int)order.size()) {
        int target = order[order_idx];

        if (main_belt == target) {
            ++answer;
            ++main_belt;
            ++order_idx;      
        }
        else if (main_belt < target) {
            stk.push(main_belt);
            ++main_belt;
            continue;
        }
        else { 
            if (!stk.empty() && stk.top() == target) {  
                stk.pop();
                ++answer;
                ++order_idx;
            } else {
                break;
            }
        }
    }
    return answer;
}
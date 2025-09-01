#include <bits/stdc++.h>
using namespace std;

int main() {
    queue<char> a, b;
    string input;
    
    // 输入队列a
    cin >> input;
    for (char c : input) {
        a.push(c);
    }
    
    // 输入队列b
    cin >> input;
    for (char c : input) {
        b.push(c);
    }
    
    vector<char> path;
    int count = 0;
    int ok = 1; // 1表示a的回合，0表示b的回合
    char tp;
    
    while (!a.empty() || !b.empty()) {
        if (ok == 1 && !a.empty()) {
            tp = a.front();
            a.pop();
            auto it = find(path.begin(), path.end(), tp);
            if (it != path.end()) {
                // 找到相同牌，收取到a的队尾
                int index = distance(path.begin(), it);
                for (int i = index; i < path.size(); ++i) {
                    a.push(path[i]);
                }
                path.erase(path.begin() + index, path.end());
                a.push(tp);
            } else {
                ok = 0;
                path.push_back(tp);
            }
        } else if (ok == 0 && !b.empty()) {
            tp = b.front();
            b.pop();
            auto it = find(path.begin(), path.end(), tp);
            if (it != path.end()) {
                // 找到相同牌，收取到b的队尾
                int index = distance(path.begin(), it);
                for (int i = index; i < path.size(); ++i) {
                    b.push(path[i]);
                }
                path.erase(path.begin() + index, path.end());
                b.push(tp);
            } else {
                ok = 1;
                path.push_back(tp);
            }
        } else {
            // 当前回合的队列为空，切换到另一个队列
            ok = !ok;
        }
    }
    
    // 输出结果
    while (!a.empty()) {
        cout << a.front();
        a.pop();
    }
    while (!b.empty()) {
        cout << b.front();
        b.pop();
    }
    
    return 0;
}

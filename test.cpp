#include <iostream>
using namespace std;

int res = 0;
const int n = 9;
int mp[9];

bool check(int a[n]) {
    int sum1 = 0, sum2 = 0, sum3 = 0, sum4 = 0, sum5 = 0, sum6 = 0, sum7 = 0, sum8 = 0;
    for (int i = 0; i < 3; i++) {
        sum1 += a[i];           // 第一行
        sum2 += a[i + 3];       // 第二行
        sum3 += a[i + 6];       // 第三行
        sum4 += a[i * 3];       // 第一列
        sum5 += a[i * 3 + 1];   // 第二列
        sum6 += a[i * 3 + 2];   // 第三列
        sum7 += a[i * 4];       // 主对角线（0,4,8）
        sum8 += a[2 * i + 2];   // 副对角线（2,4,6）
    }
    return (sum1 == sum2) && (sum2 == sum3) && (sum3 == sum4) && 
           (sum4 == sum5) && (sum5 == sum6) && (sum6 == sum7) && (sum7 == sum8);
}

void dfs(int a[n], bool used[10], int p) {
    if (p == 9) {
        if (check(a)) {
            res++;
            for(int i=0;i<9;i++){
              mp[i]=a[i];
            }
        }
        return;
    }
    if (a[p] != 0) { // 如果当前位置已有数字，跳过
        dfs(a, used, p + 1);
        return;
    }
    for (int i = 1; i <= 9; i++) {
        if (!used[i]) {
            a[p] = i;
            used[i] = true;
            dfs(a, used, p + 1);
            a[p] = 0;
            used[i] = false;
        }
    }
}

int main() {
    int a[9];
    bool used[10] = {false}; // 标记数字1~9是否已使用
    int p = 0;
    for (int i = 0; i < 9; i++) {
        cin >> a[i];
        if (a[i] != 0) {
            used[a[i]] = true; // 标记已使用的数字
        }
    }
    dfs(a, used, 0);
    if (res > 1) {
        cout << "Too Many";
    } else if (res == 1) {
        for (int i = 0; i < 3; i++) {
            cout << mp[i * 3] << " " << mp[i * 3 + 1] << " " << mp[i * 3 + 2] << endl;
        }
    } else {
        cout << "No Solution";
    }
    return 0;
}

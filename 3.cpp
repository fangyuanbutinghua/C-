#include <bits/stdc++.h>
using namespace std;

/*
思路：
要使数组变为好数组，关键在于：
对于每个长度≥2的子数组，偶数下标元素之和 ≥ 奇数下标元素之和。

经过分析（结合题意与样例），可以发现问题的约束最终只需要保证：
对于每个相邻的两个元素 (i, i+1)，其中 i 是奇数下标，必须满足：
    a[i] >= a[i+1]
因为如果某个奇数下标位置的元素比后一个偶数下标位置的小，就会导致出现子数组不满足条件。

因此我们可以遍历所有奇数下标 i：
    如果 a[i] < a[i+1]，就需要将 a[i+1] 减小到 a[i]。
    操作次数为 (a[i+1] - a[i])。

最终答案是所有 (a[i+1] - a[i]) 的累加。
*/

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n + 1);
        for (int i = 1; i <= n; i++) cin >> a[i];

        long long ops = 0;
        for (int i = 1; i < n; i += 2) {
            if (a[i] < a[i + 1]) {
                ops += (a[i + 1] - a[i]);
                // 将 a[i+1] 减小到 a[i]
                a[i + 1] = a[i];
            }
        }

        cout << ops << "\n";
    }
    return 0;
}

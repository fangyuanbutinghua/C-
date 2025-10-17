#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll gcd(ll a, ll b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

ll get_d(ll k) {
    vector<ll> primes = {3,5,7,11,13,17,19,23,29};
    for (ll p : primes) {
        if (gcd(k, p) == 1) return p;
    }
    return 233;
}

void solve() {
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    
    if (n == 1) {
        if (a[0] > 1) cout << a[0];
        else cout << a[0] + k;
    } else if (k % 2 == 1) {
        for (int i = 0; i < n; i++) {
            if (a[i] % 2 == 1) cout << a[i] + k << " ";
            else cout << a[i] << " ";
        }
    } else {
        ll d = get_d(k);
        for (int i = 0; i < n; i++) {
            ll y = a[i];
            if (y % d == 0) {
                // already good
            } else {
                ll r = y % d;
                ll need = (d - r) % d;
                // 解 need = (m * k) % d
                // 由于k和d互质，可以求逆元，但也可以直接尝试0到d-1次。
                // 因为d很小，直接循环。
                for (ll m = 0; m < d; m++) {
                    if ((m * k) % d == need) {
                        y += m * k;
                        break;
                    }
                }
            }
            cout << y << " ";
        }
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
#include <bits/stdc++.h> 
#include <bitset>
using namespace std; 
#define all(v) v.begin(), v.end() 
#define rall(v) v.rbegin(), v.rend() 
#define cy cout << "YES\n" 
#define cn cout << "NO\n" 
#define fl(s,e) for(int i=s;i<e;i++) 
#define flj(s,e) for(int j=s;j<e;j++) 
#define vll vector<ll> 
#include<numeric> 
#define sz size()
typedef long long       ll;
typedef long double     ld;
typedef vector<int>     vi;
typedef vector<vi>      vvi;
typedef vector<vll>     vvll;
typedef vector<bool>    vb;
typedef vector<vb>      vvb;
typedef pair<int, int>  pi;
typedef vector<pi>      vpi;
typedef pair<ll, ll>    pll;
typedef vector<pll>     vpll;
#define pb              push_back
#define ff              first
#define ss              second
#define flr(i, a, b)    for(ll i = (a); i >= (b); i--)
#define lcm(a, b)       ((a / __gcd(a, b)) * b)
/*

 theory
 ------------

φ(n) = number of integers k such that
1 ≤ k ≤ n and gcd(k, n) = 1(numbers of coprime)

n = p₁^a₁ × p₂^a₂ × ... × pₖ^aₖ

φ(n) = n × Π(sum) (1 − 1/pᵢ)

n = 12 = 2² × 3
φ(12) = 12 × (1 − 1/2) × (1 − 1/3)
      = 12 × 1/2 × 2/3
      = 4
*/

// phi funcccc

// code
// --------------------------------------------------------
long long phi(long long n) {
    long long result = n;
    for (long long p = 2; p * p <= n; p++) {
        if (n % p == 0) {
            while (n % p == 0)
                n /= p;
            result -= result / p;
        }
    }
    if (n > 1)
        result -= result / n;
    return result;
}
////////////---------------------------------------------------------------


int main() { 

}
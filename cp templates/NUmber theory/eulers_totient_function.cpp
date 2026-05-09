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

if(n==prime) ans = n-1
*/

// phi funcccc

// code
// --------------------------------------------------------

// without seive 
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

// with sieve

////////////---------------------------------------------------------------


/*
number of divisors
----------------------------
n = p₁^a₁ × p₂^a₂ × ... × pₖ^aₖ
d(n) = (a₁ + 1)(a₂ + 1)…(aₖ + 1)

*/


/// bigMOD
//----------------------------------------------------------
long long bigmod(long long a, long long b, long long m) {
    if (b == 0) return 1 % m;

    long long x = bigmod(a, b / 2, m);
    x = (x * x) % m;

    if (b & 1)
        x = (x * a) % m;

    return x;
}
//---------------------------------------------------


/*
inverse modulo
-----------------------------------

(a/b)%m = (a*b^-1)%m
(b^-1)%m= (b^m-2)%m
 
so,,,(a/b)%m = {a%m * (b^m-2)%m}%m
// fermat's little theorem
Inverse exists iff gcd(a, m) = 1


*/




/*
NUMBER OF DIVISORS OF BIG NUMBER LIKE 1E18
---------------------------------------------------
Small primes = primes ≤ N^(1/3)
For N = 10¹⁸ → small primes ≤ 10⁶

normal sutro use hobe small primes der jonno ,, er por ja baki thakbe seta hocchw
Prime → Y = p
Prime Square → Y = p²
Two Primes → Y = p × q
----------------------------------------
if(Y == 1){
    // nothing
}
else if(isPrime(Y)){
    ans *= 2;
}
else if(isPrimeSquare(Y)){
    ans *= 3;
}
else{
    ans *= 4;
}
-------------------------------------------------


sum  of all divisors 
let , n= p1^e1 * p2^e2

SOD= (p1^(e1+1)-1)/(p1-1)  * same for rest
----------------------------------------------------------------
*/
int main() { 

}
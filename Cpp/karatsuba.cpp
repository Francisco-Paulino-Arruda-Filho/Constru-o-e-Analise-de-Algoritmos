#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

string trim(const string &s) {
    int i = 0;
    while (i < (int)s.size() - 1 && s[i] == '0') i++;
    return s.substr(i);
}

string addBin(string a, string b) {
    if (a.size() < b.size()) swap(a, b);
    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());

    string res = "";
    int carry = 0;

    for (int i = 0; i < (int)a.size(); i++) {
        int A = a[i] - '0';
        int B = (i < (int)b.size()) ? b[i] - '0' : 0;
        int sum = A + B + carry;

        res.push_back((sum % 2) + '0');
        carry = sum / 2;
    }

    if (carry) res.push_back('1');
    reverse(res.begin(), res.end());
    return trim(res);
}

string subBin(string a, string b) {
    reverse(a.begin(), a.end());
    reverse(b.begin(), b.end());

    string res = "";
    int borrow = 0;

    for (int i = 0; i < (int)a.size(); i++) {
        int A = a[i] - '0';
        int B = (i < (int)b.size()) ? b[i] - '0' : 0;

        int sub = A - B - borrow;

        if (sub < 0) {
            sub += 2;
            borrow = 1;
        } else {
            borrow = 0;
        }

        res.push_back(sub + '0');
    }

    reverse(res.begin(), res.end());
    return trim(res);
}

string shiftBin(const string &a, int n) {
    if (a == "0") return "0";
    return a + string(n, '0');
}

string karatsuba(string x, string y) {
    x = trim(x);
    y = trim(y);

    if (x.size() == 1 && y.size() == 1) {
        int r = (x[0] - '0') * (y[0] - '0');
        return to_string(r);
    }

    int n = max(x.size(), y.size());
    if (n % 2) n++;

    while ((int)x.size() < n) x = "0" + x;
    while ((int)y.size() < n) y = "0" + y;

    int m = n / 2;

    string x1 = x.substr(0, m);
    string x0 = x.substr(m);
    string y1 = y.substr(0, m);
    string y0 = y.substr(m);

    string z2 = karatsuba(x1, y1);
    string z0 = karatsuba(x0, y0);
    string z1 = karatsuba(addBin(x1, x0), addBin(y1, y0));

    z1 = subBin(subBin(z1, z2), z0);

    return addBin(
        addBin(shiftBin(z2, 2 * (n - m)),
               shiftBin(z1, n - m)),
        z0
    );
}

int main() {
    string x = "10011011"; // 155
    string y = "10111010"; // 186

    cout << "Resultado: " << karatsuba(x, y) << endl;
}
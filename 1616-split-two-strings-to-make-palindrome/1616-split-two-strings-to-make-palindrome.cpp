
class Solution {
public:
    bool isPal(const string& s, int l, int r) {
        while (l < r) {
            if (s[l] != s[r]) return false;
            l++;
            r--;
        }
        return true;
    }

    bool check(const string& a, const string& b) {
        int i = 0, j = (int)a.size() - 1;
        while (i < j && a[i] == b[j]) {
            i++;
            j--;
        }
        // Agar i >= j hua toh isPal seedha true de dega;
        // warna mismatch ke baad beech ka part ya toh a[i..j] hoga ya b[i..j].
        return isPal(a, i, j) || isPal(b, i, j);
    }

    bool checkPalindromeFormation(string a, string b) {
        return check(a, b) || check(b, a);
    }
};

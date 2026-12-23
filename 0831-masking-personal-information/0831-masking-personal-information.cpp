
class Solution {
public:
    string maskPII(string s) {
        int at = s.find('@');

        // Email
        if (at != string::npos) {
            string ans;
            ans.reserve(s.size() + 4);

            ans += (char)tolower(s[0]);
            ans += "*****";

            for (int i = at - 1; i < s.size(); i++) {
                ans += (char)tolower(s[i]);
            }

            return ans;
        }

        // Phone
        string digits;
        digits.reserve(s.size());

        for (char c : s) {
            if (c >= '0' && c <= '9')
                digits += c;
        }

        int n = digits.size();
        string ans;
        ans.reserve(n + 6);

        if (n > 10) {
            ans += '+';
            ans.append(n - 10, '*');
            ans += '-';
        }

        ans += "***-***-";
        ans.append(digits, n - 4, 4);

        return ans;
    }
};

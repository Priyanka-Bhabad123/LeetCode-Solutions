class Solution {
public:
    int myAtoi(string s) {
        int i = 0, n = s.length();
        long long no = 0;
        bool positive = true;
        while (i < n && s[i] == ' ')
            i++;

        if (i < n && (s[i] == '-' || s[i] == '+')) {
            if (s[i] == '-')
                positive = false;
            i++;
        }

     
        while (i < n && s[i] >= '0' && s[i] <= '9') {
            no = no * 10 + (s[i] - '0');

            if (positive && no > INT_MAX)
                return INT_MAX;
            if (!positive && -no < INT_MIN)
                return INT_MIN;

            i++;
        }

        return positive ? no : -no;
    }
};

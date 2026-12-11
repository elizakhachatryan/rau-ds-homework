#include <iostream>
#include <string>
#include <map>

bool isIsomorphic(const std::string& s, const std::string& t) {
    if (s.size() != t.size()) {
        return false;
    }
    std::map<char, char> map1;
    std::map<char, char> map2;
    for (int i = 0; i < s.size(); i++) {
        char a = s[i];
        char b = t[i];
        if (map1.find(a) != map1.end()) {
            if (map1[a] != b) {
                return false;
            }
        }
        else {
            map1[a] = b;
        }
        if (map2.find(b) != map2.end()) {
            if (map2[b] != a) {
                return false;
            }
        }
        else {
            map2[b] = a;
        }
    }

    return true;
}

int main() {
    std::cout << isIsomorphic("egg", "add") << '\n';
    std::cout << isIsomorphic("foo", "bar") << '\n';
    std::cout << isIsomorphic("paper", "title") << '\n';

    return 0;
}

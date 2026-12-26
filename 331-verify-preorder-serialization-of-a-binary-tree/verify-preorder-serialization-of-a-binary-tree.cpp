
class Solution {
public:
    bool isValidSerialization(string preorder) {
        stringstream ss(preorder);
        string s;
        
        int slots = 1;

        while (getline(ss, s, ',')) {
            slots--;

            if (slots < 0) return false;

            if (s != "#") {
                slots += 2;
            }
        }

        return slots == 0;
    }
};

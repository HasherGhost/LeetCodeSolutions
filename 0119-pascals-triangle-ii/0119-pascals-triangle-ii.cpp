class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> result;
        long long val = 1;
        result.emplace_back(1);
        if (rowIndex == 0){return result;}
        for (int i = 0; i < rowIndex-1; i++){
            val = val * (rowIndex - i) / (i+1);
            result.emplace_back(val);
        }
        result.emplace_back(1);
        return result;
    }
};
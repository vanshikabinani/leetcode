class Solution {
public:
    string convert(string s, int numRows) {
        int n = s.size();
        if(numRows==1||numRows>=n){
            return s;
        }
        int curr=0;
        int dir=1;
        vector<string>rows(numRows);
        for(char c:s){
            rows[curr]+=c;
            if(curr==0){
                dir=1;
            }else if(curr==numRows-1){
                dir=-1;
            }
            curr +=dir;
        }
        string res;
        for(string row : rows){
            res +=row;
        }
        return res;
    }
};
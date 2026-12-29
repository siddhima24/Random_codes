class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int length=strs.size();
        int address=0;
        if(length==0) return "";
        if(length==1) return strs[0];
        for(int i=0; i<length; i++){
            if(strs[i].size()==0) return "";
            if(strs[i].size()<strs[address].size()) address=i;
        }
        string prefix=strs[address];
        for(int i=0; i<length; i++){
            int c=0;
            for(int j=0;j<prefix.size(); j++){
                if(prefix[j]==strs[i][j]) c++;
                else break;
            }
            prefix=prefix.substr(0,c);
        }
        return prefix;
    }
};

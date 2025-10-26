class Solution {
public:
    string convert(string s, int numRows) {
        string str="";
        vector<vector<char>> vec(1000, vector<char>(1000, '%'));
        int i=0;
        int colnum=0;
        while(i<s.length()){
            for(int num1=0;num1<numRows;num1++){
                vec[num1][colnum]=s[i];
                i++;
                if(i<s.length()){
                    continue;
                }
                else{
                    break;
                }
            }
            if(i>=s.length()){
                break;
            }
            colnum+=1;
            for(int num2=numRows-2;num2>=1;num2--){
                vec[num2][colnum]=s[i];
                i++;
                colnum+=1;
                if(i<s.length()){
                    continue;
                }
                else{
                    break;
                }
            }

        }

        for(int j=0;j<1000;j++){
            for(int k=0;k<1000;k++){
                if(vec[j][k]=='%'){
                    continue;
                }
                else{
                    str+=vec[j][k];
                }
            }
        }
        return str;
    }
};

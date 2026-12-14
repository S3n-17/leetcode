class Solution {
public:
    string interpret(string command) {
        string str="";
        int s=size(command);
        for(int i=0; i<s; i++){
            if(command[i]=='G'){
                str+="G";
            }
            else if(command[i]=='(' && command[i+1]==')'){
                str+="o";
                i++;
            }
            else if(command[i]=='(' && command[i+1]=='a' && command[i+2]=='l' && command[i+3]==')'){
                str+="al";
                i+=3;
            }
        }
        return str;
    }
};
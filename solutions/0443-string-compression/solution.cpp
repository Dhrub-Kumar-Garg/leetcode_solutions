class Solution {
public:
    int compress(vector<char>& chars) {
        if(chars.size()==1) return 1;

        int i=0; // calculate the len
        int write=0; //to write the vector
        for(int j=0;j<=chars.size();j++){ // goinng outside but not accessing the outside ele.
            
            if(j==chars.size()||chars[j]!=chars[i]){
               int numbers = j-i;  //got the size
               chars[write]=chars[i];  // writing the char
               write++; 
               if(numbers>1){
               string s = to_string(numbers);  
               
            //    int y=0;
               for(int x=0;x<s.size();x++){
                    
                    chars[write] = s[x];
                    write++;
                }
               }
                i=j;
            }
        }
        return write;
    }
};

class Solution {
public:
    string countOfAtoms(string formula) {
        stack<unordered_map<string,int>>st;
        st.push({});
        string word="";
        int num=0;
        for(int i=0;i<formula.size();i++){
            char ch=formula[i];
            if(isalpha(ch)){
                if(isupper(ch)){
                    if(word=="") word+=ch;
                    else{
                        // store the prev word'
                        if(num==0)  st.top()[word]+=1;
                        else st.top()[word]+=num;
                        word="";
                        word+=ch;
                        num=0;
                    }
                    
                }
                else if(islower(ch)){
                    word+=ch;
                }
            }
            else if(isdigit(ch)){
                num=num*10+(ch-'0');
            }
            else if(ch=='('){
                //add the prev atom
                if(word!="") st.top()[word]+=(num==0?1:num);
                word="";
                num=0;
                st.push({});
            } 
            else if(ch==')'){
                // add the last atom to the group
                if(word!="") st.top()[word]+=(num==0?1:num);
                word="";
                num=0;
                // first extract the multiplier
                int multiplier=0;
                while(i+1<formula.size() and isdigit(formula[i+1])){
                    multiplier=multiplier*10+(formula[i+1]-'0');
                    i++;
                }
                if(multiplier==0) multiplier=1;
                // apply  the multiplier to the whole group
                auto group=st.top();
                st.pop();
                // add that group to the prev group
                for(auto &g:group){
                    st.top()[g.first]+=(g.second*multiplier);
                } 
            }
        }
        if(word!=""){
            st.top()[word]+=(num==0?1:num);
        }
        vector<string>atoms;
        for(auto &group:st.top()){
             atoms.push_back(group.first);
        }
        sort(atoms.begin(),atoms.end());
        string ans;
        for(auto group:atoms){
            string atom=group;
            int count=st.top()[atom];
            ans+=atom;
            if(count!=1) ans+=to_string(count);
        }
        return ans;
    }
};
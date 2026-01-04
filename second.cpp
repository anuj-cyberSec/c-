// you are given a string with () , is it well formed brackets

// ((())

// inner loop
// string is s
// stack is st
for(char ch: s){
    if(ch == '('){
        st.push(ch);
    }
    else{
        if(st.empty()){
            return false;
        }
        char topchar = st.top();
        if(ch == ')' && top == '('){
            st.pop();
        }
        else{
            return false;
        }
    }
}


char* resultingString(char* s) {
    int t=0;
    for(int i=0;s[i];i++) {
        if(t>0){
            int d=s[t-1]-s[i];
            if(d<0) d=-d;
            if(d==1 || d==25){
                t--;
                continue;
            }
        }
        s[t++]=s[i];
    }
    s[t] = '\0';
    return s;
}
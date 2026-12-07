int minimumBuckets(char* h){
    int c=0,n=strlen(h);
    for(int i=0;i<n;i++){
        if(h[i]=='H'){
            if(h[i+1]=='.'){
                c++;
                i+=2;
            }
            else if(i>0 && h[i-1]=='.') c++;
            else return -1;
        }
    }
    return c;
}
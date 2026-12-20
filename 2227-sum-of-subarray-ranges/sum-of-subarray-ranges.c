long long subArrayRanges(int* nums, int n) {
    long long c=0;
    int a[1005],t=0;
    for(int i=0;i<=n;i++){
        while(t && (i==n || nums[a[t-1]]<=nums[i])){
            int m=a[--t],l=t? a[t-1]:-1;
            c+=(long long)nums[m]*(m-l)*(i-m);
        }
        a[t++]=i;
    }
    t=0;
    for(int i=0;i<=n;i++){
        while(t && (i==n || nums[a[t-1]]>=nums[i])){
            int m=a[--t], l=t? a[t-1]:-1;
            c-=(long long)nums[m]*(m-l)*(i-m);
        }
        a[t++]=i;
    }
    return c;
}
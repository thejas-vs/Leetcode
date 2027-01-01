int maxLevel(int x, int fastRate, int slowRate, int t) {
    int p=x;
    while(t>0 && p<70 && t>=fastRate && p<100){
        t-=fastRate;
        p++;
    }while(t>0 && p>=70 && t>=slowRate && p<100){
        t-=slowRate;
        p++;
        }
    return p;
}

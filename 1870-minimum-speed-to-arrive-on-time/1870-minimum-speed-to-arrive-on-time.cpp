class Solution {
public:
double DivBy(vector<int>& dist,int mid){
    long double sum=(double)dist[dist.size()-1]/(double)mid;
    for(int i=0;i<dist.size()-1;i++){
        sum+=ceil((double)(dist[i])/(double)(mid));
    }
    return sum;
}
    int minSpeedOnTime(vector<int>& dist, double hour) {
        int low=1,high=10000000;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(DivBy(dist,mid)<=hour)
             high=mid-1;
            else
            low=mid+1;
        }
        if(low > 10000000) return -1;
        return low;
    }
};
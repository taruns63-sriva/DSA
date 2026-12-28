class Solution {
public:
    double slope(int x1,int x2,int y1,int y2)
    {
        return (double)(y2-y1)/(x2-x1);
    }
public:
    int maxPoints(vector<vector<int>>& points) {
        int maxi = 0;
        int n = points.size();
        
        for(int i=0;i<n;i++)
        {
            int count = 0;
            map<double,int> mpp;
            for(int j=0;j<n;j++)
            {
                if(i == j) continue;
                double s = slope(points[i][0],points[j][0],points[i][1],points[j][1]);
                mpp[s]++;
                count = max(count,mpp[s]);
            }
            maxi = max(maxi,count+1);
        }
        return maxi;
    }
};
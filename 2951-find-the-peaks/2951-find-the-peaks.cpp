class Solution {
public:
    vector<int> findPeaks(vector<int>& mountain) {
        int n=mountain.size();
        int i,a=0;
        vector<int> A;
        for(i=1;i<n-1;i++)
            {
            //int k=i+1;
            if(mountain[i]>mountain[a++]&&mountain[i]>mountain[i+1])
                A.push_back(i);
        }
        return A;
    }
};
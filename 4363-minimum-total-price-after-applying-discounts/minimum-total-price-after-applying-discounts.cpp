class Solution {
public:
    double minPrice(vector<int>& p, vector<int>& d) {
        double sum=0;
        sort(p.begin(),p.end());
        sort(d.begin(),d.end());
        int a = p.size()-1;
        int b = d.size()-1;
        while(b>=0 && a >= 0) {
            sum = sum + (p[a] * (100.0 - d[b]))/100.0;
            a--;
            b--;

        }
        while(a>=0) {
            sum = sum + p[a];
            a--;
        }

    return sum;
    }
};
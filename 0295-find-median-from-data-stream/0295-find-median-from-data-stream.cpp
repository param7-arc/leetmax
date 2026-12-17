class MedianFinder {
public:
 priority_queue<int>lmx;
        priority_queue<int,vector<int>,greater<int>>rmn;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        
        if(lmx.size()==0 || num<lmx.top()){
            lmx.push(num);
        }
        else{
            rmn.push(num);
        }
        if(lmx.size()>rmn.size()+1){
            rmn.push(lmx.top());
            lmx.pop();
        }
        else if(rmn.size()>lmx.size()){
            lmx.push(rmn.top());
            rmn.pop();
        }
    }
    
    double findMedian() {
        
        if(lmx.size()==rmn.size()){
           return (lmx.top()+rmn.top())/2.0;
        }
        else{
            return lmx.top();

        }
        
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */
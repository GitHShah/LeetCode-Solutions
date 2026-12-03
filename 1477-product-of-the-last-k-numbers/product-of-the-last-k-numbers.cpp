class ProductOfNumbers {
public:
    vector<int>nums;
    vector<long long>pref;
    vector<int>last0;

    long long prod = 1;
    int last = -1;

    ProductOfNumbers() {
        
    }
    
    void add(int num) {
        nums.push_back(num);
        if(num==0){
            last=nums.size()-1;
            prod = 1;
        }

        if(num!=0){
            prod = prod*(long long)num;
        }

        pref.push_back(prod);
        last0.push_back(last);
    }
    
    int getProduct(int k) {
        int last_zero_pos = last0[nums.size()-1];
        int end = nums.size()-1;
        int start  = nums.size()-k-1;

        if(last_zero_pos > start){
            return 0;
        }

        if(start<0){
            return pref[end];
        }

        return pref[end]/pref[start];

    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */
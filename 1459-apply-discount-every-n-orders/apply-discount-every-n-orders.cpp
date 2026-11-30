class Cashier {
public:
    int n , dis, cnt;
    unordered_map<int,int>mapp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->dis = discount;
        cnt = 0;

        for(int i=0; i < products.size();i++){
            mapp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double ans = 0;
        for(int i =0 ; i < product.size() ; i++){
            ans += (double)amount[i] * mapp[product[i]];
        }

        if(cnt % n == 0){
            ans = ans * (100-dis) / 100;
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
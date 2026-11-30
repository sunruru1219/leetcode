class Cashier {
public:
    int n_;
    int discount_;
    unordered_map<int, int> mp;

    int customer;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        n_ = n;
        discount_ = discount;
        
        int m = products.size();
        for (int i = 0; i < m; ++i) {
            mp[products[i]] = prices[i];
        }

        customer = 1;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;
        int n = product.size();
        for (int i = 0; i < n; ++i) {
            bill += mp[product[i]] * amount[i]; 
        }
        if (customer == n_) {
            bill *= (100.0 - discount_) / 100;
            customer = 1;
        }
        else customer++;

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
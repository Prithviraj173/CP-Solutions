class Cashier {
private:
    int freq, percent, count = 0;
    unordered_map<int, int> price;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        freq = n;
        percent = discount;
        for(int i = 0; i < products.size(); i++) price[products[i]] = prices[i];    
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double res = 0;
        for(int i = 0; i < product.size(); i++) {
            int id = product[i], qty = amount[i];
            res += price[id] * qty;
        }
        if(!(count % freq)) res = res * (100 - percent) / 100.0;
        return res;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
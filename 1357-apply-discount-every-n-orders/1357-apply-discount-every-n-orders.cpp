class Cashier {
public:
    int n;
    int discount;
    unordered_map<int,int> mpp;
    int cust_cnt = 0;


    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for(int i = 0;i<products.size();i++){
            int id = products[i];
            int price = prices[i];
            mpp[id] = price;
        }

    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cust_cnt++;
        double bill = 0.0;

        for(int i = 0;i<product.size();i++){
            int id = product[i];
            int count = amount[i];

            bill += mpp[id]*count;
        }

        if(cust_cnt % n == 0){
            return bill * ((100-discount)/100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
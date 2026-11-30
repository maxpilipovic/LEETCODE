class Cashier {
public:
    int n;
    int discount;
    int customerCount;
    vector<int> products;
    vector<int> prices;
    unordered_map<int, int> priceOf;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount), customerCount(0), products(products), prices(prices) 
    {
        
        for (int i{}; i < prices.size(); i++)
        {
            priceOf[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) 
    {
        //Increase Customer Count
        customerCount += 1;
        double finalPrice = 0;

        for (int i{}; i < product.size(); i++)
        {
            finalPrice += priceOf[product[i]] * amount[i];
        }

        if (customerCount % n == 0)
        {
            finalPrice = finalPrice * (100 - discount) / 100.0;
        }

        return finalPrice;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
// Last updated: 11/30/2026, 6:11:13 PM
1class Cashier {
2public:
3    int n, discount, count = 0;
4    unordered_map<int, int> mp;
5
6    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
7        this->n = n;
8        this->discount = discount;
9
10        for (int i = 0; i < products.size(); i++) {
11            mp[products[i]] = prices[i];
12        }
13    }
14
15    double getBill(vector<int> product, vector<int> amount) {
16        count++;
17        double total = 0;
18
19        for (int i = 0; i < product.size(); i++) {
20            total += 1LL * mp[product[i]] * amount[i];
21        }
22
23        if (count % n == 0) {
24            total = total * (100 - discount) / 100.0;
25        }
26
27        return total;
28    }
29};
30
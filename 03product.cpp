#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
int priceCheck(vector<string> products, vector<float> productPrices, vector<string> productSold, vector<float> soldPrice)
{
    unordered_map<string, float> priceMap;
    for (int i = 0; i < products.size(); i++)
    {
        priceMap[products[i]] = productPrices[i];
    }
    int errorCount = 0;
    for (int i = 0; i < productSold.size(); i++)
    {
        if (priceMap.find(productSold[i]) != priceMap.end())
        {
            if (priceMap[productSold[i]] != soldPrice[i])
            {
                errorCount++;
            }
        }
    }
    return errorCount;
}
int main()
{
    vector<string> products = {"eggs", "milk", "cheese"};
    vector<float> productPrices = {2.89, 3.29, 5.79};
    vector<string> productSold = {"eggs", "eggs", "cheese", "milk"};
    vector<float> soldPrice = {2.89, 2.99, 5.97, 3.29};
    int errors = priceCheck(products, productPrices, productSold, soldPrice);
    cout << errors << endl;
    return 0;
}

// input productPrices = {2.89, 3.29, 5.79}; output: 2
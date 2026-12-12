#include <iostream>
#include <include/vector.h>

int main()
{
    vector<int> v;

    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.insert(3, 8);

    for (auto& number : v)
    {
        std::cout << number << std::endl;
    }
}
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> vec;
    // int counter = 0;

    //while (counter < 5) {
    //    int n;

    //    std::cin >> n;

    //    vec.push_back(n);

    //    counter++;
    //}

    int n;
    int input;

    std::cin >> n;

    for (int i = 0; i < n; i++) {
        std::cin >> input;

        vec.push_back(input);
    }
    
    for (int i = 0; i < vec.size(); i++) {
        std::cout << "ID: " << i << " Value: " << vec[i] << '\n';
    }
    
    std::cout << "\n";

    return 0;
}

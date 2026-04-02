#include <iostream>

class DivBy3Counter {
public:
    DivBy3Counter() : sum_(0), count_(0) {}

    void operator()(int x) {
        if (x % 3 == 0) {
            sum_ += x;
            ++count_;
        }
    }

    int get_sum() const {
        return sum_;
    }

    int get_count() const {
        return count_;
    }

private:
    int sum_;
    int count_;
};

int main() {
    DivBy3Counter counter;

    int arr[] = { 4, 1, 3, 6, 25, 54 };
    for (int x : arr) {
        counter(x);
    }

    std::cout << "get_sum() = " << counter.get_sum() << std::endl; 
    std::cout << "get_count() = " << counter.get_count() << std::endl; 
    return 0;
}
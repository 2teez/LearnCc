// reversal.cpp

// A complete C++ Program
import std;

template <typename T>
auto reverse(const std::vector<T>&) -> std::vector<T>;

template <typename T>
void reversed(std::vector<T>&);

template <typename T>
void swap(T&, T&);

template <typename T>
auto prints(const std::vector<T>&, const std::string&) -> void;

int main(int argc, char** argv)
{

    std::vector<int> nums{1, 3, 5, 7, 9};
    prints(nums, "Original vector: ");
    auto returned_reversed_nums = reverse(nums);
    prints(returned_reversed_nums, "Returned Reversed vector: ");
    prints(nums, "Original vector after reverse function: ");
    // use reversed function
    reversed(nums);
    prints(nums, "Original vector after reversed function: ");
    //
    // using strings
    std::vector<std::string> langs = {"clojure", "java", "odin", "cpp"};
    prints(langs, "Originals Strings: ");
    reversed(langs);
    prints(langs, "Originals are now reversed! ");

    return 0;
}

template <typename T>
auto prints(const std::vector<T>& vec, const std::string& msg) -> void
{
    std::cout << msg << " {";
    for (auto i = 0; i < vec.size(); ++i)
    {
        std::cout << vec[i];
        if (i != vec.size() - 1)
        {
            std::cout << ", ";
        }
    }
    std::cout << "}\n";
    return;
}

template <typename T>
void swap(T& first_val, T& second_val)
// pass two reference values and change them
{
    auto temp = first_val;
    first_val = second_val;
    second_val = temp;
}

template <typename T>
void reversed(std::vector<T>& vec)
// reversed a vector of ints; pass a reference but change the original ds
{
    if (vec.size() == 0)
    {
        return;
    }
    for (auto i = 0; i < vec.size(); ++i)
    {
        for (auto j = 0; j < vec.size(); ++j)
        {
            if (vec[i] > vec[j])
            {
                swap(vec[i], vec[j]);
            }
        }
    }
}

template <typename T>
auto reverse(const std::vector<T>& vec) -> std::vector<T>
// reverse a vector of ints and unaffect the original vector
// return a new local vector
{
    std::vector<T> n_vec;
    if (vec.size() == 0)
    {
        return n_vec;
    }
    for (auto i = vec.size() - 1; i > 0; --i)
    {
        n_vec.push_back(vec[i]);
    }
    n_vec.push_back(vec[0]);
    return n_vec;
}

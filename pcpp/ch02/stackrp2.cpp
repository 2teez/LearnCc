// stackrp.cpp

// A complete C++ Program
#include <cstddef>
#include <stdexcept>
import std;

namespace pointer
{
template <typename T, std::size_t N>
class Stack
{
  public:
    explicit Stack();
    Stack(const Stack&) = delete;
    Stack& operator=(const Stack&) = delete;
    Stack(Stack&&) = delete;
    Stack& operator=(Stack&&) = delete;
    ~Stack();
    void push(T);
    T pop();
    const T& peek() const;
    bool is_empty() const;
    bool is_full() const;

  private:
    std::size_t size{0};
    T* data{nullptr};
};

template <typename T, std::size_t N>
Stack<T, N>::Stack() : data{new T[N]}
{
}

template <typename T, std::size_t N>
void Stack<T, N>::push(T value)
{
    if (is_full())
    {
        throw std::out_of_range{"Can't add to full stack. Use a bigger one"};
    }
    data[size++] = value;
}

template <typename T, std::size_t N>
T Stack<T, N>::pop()
{
    if (is_empty())
    {
        throw std::runtime_error{"Can't delete from an empty stack."};
    }
    return data[--size];
}

template <typename T, std::size_t N>
const T& Stack<T, N>::peek() const
{
    if (size <= 0)
    {
        throw std::runtime_error{"Empty stack"};
    }
    return data[size - 1];
}

template <typename T, std::size_t N>
bool Stack<T, N>::is_empty() const
{
    return size == 0;
}

template <typename T, std::size_t N>
bool Stack<T, N>::is_full() const
{
    return size >= N;
}

template <typename T, std::size_t N>
Stack<T, N>::~Stack()
{
    delete[] data;
    data = nullptr;
}
} // namespace pointer

int main()
{
    pointer::Stack<std::string, 3> names{};
    names.push("java");
    names.push("python");
    names.push("goose");
    std::cout << names.pop() << '\n';
    std::cout << names.peek() << '\n';
    std::cout << names.pop() << '\n';
    std::cout << names.peek() << '\n';
    std::cout << names.pop() << '\n';
    std::cout << names.peek() << '\n';
}

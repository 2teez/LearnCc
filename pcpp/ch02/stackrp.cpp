// stackrp.cpp

// A complete C++ Program
#include <cstddef>
#include <stdexcept>
import std;

namespace pointer
{
template <typename T>
class Stack
{
  public:
    explicit Stack(std::size_t);
    Stack(const Stack&) = delete;
    Stack& operator=(const Stack&) = delete;
    Stack(Stack&&) = delete;
    Stack& operator=(Stack&&) = delete;
    Stack() = delete;
    ~Stack();
    void push(T);
    T pop();
    const T& peek() const;
    bool is_empty() const;
    bool is_full() const;

  private:
    std::size_t size{0};
    std::size_t capacity{0};
    T* data{nullptr};
};

template <typename T>
Stack<T>::Stack(std::size_t n_size)
    : size{0}, capacity{n_size == 0 ? 5 : n_size}, data{new T[capacity]}
{
}

template <typename T>
void Stack<T>::push(T value)
{
    if (is_full())
    {
        throw std::out_of_range{"Can't add to full stack. Use a bigger one"};
    }
    data[size++] = value;
}

template <typename T>
T Stack<T>::pop()
{
    if (is_empty())
    {
        throw std::runtime_error{"Can't delete from an empty stack."};
    }
    return data[--size];
}

template <typename T>
const T& Stack<T>::peek() const
{
    if (size <= 0)
    {
        throw std::runtime_error{"Empty stack"};
    }
    return data[size - 1];
}

template <typename T>
bool Stack<T>::is_empty() const
{
    return size == 0;
}

template <typename T>
bool Stack<T>::is_full() const
{
    return size >= capacity;
}

template <typename T>
Stack<T>::~Stack()
{
    delete[] data;
    data = nullptr;
}
} // namespace pointer

int main(int argc, char** argv)
{
    pointer::Stack<int> stack{3};
    stack.push(2);
    stack.push(4);
    stack.push(6);
    std::cout << stack.pop() << '\n';
    std::cout << stack.peek() << '\n';
    std::cout << stack.pop() << '\n';
    std::cout << stack.peek() << '\n';
    std::cout << stack.pop() << '\n';
    std::cout << stack.peek() << '\n';
}

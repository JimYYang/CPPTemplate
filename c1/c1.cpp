//
// Created by JimYY on 2025/10/30.
//

#include "c1.h"
#include <iostream>
#include <cstdint>

// using namespace std;

namespace my
{

} // namespace my

template <int N>
constexpr int64_t Fib = Fib<N - 1> + Fib<N - 2>;

template <>
constexpr int64_t Fib<0> = 0;

template <>
constexpr int64_t Fib<1> = 1;


template <typename T>
struct ArgType
{
    using type = const T &;
};

template <>
struct ArgType<int>
{
    using type = int;
};

template <typename T>
struct ArgType<T *>
{
    using type = T *;
};

// 这是取类型, 还可以取变量
template <typename T>
using ArgType_t = typename ArgType<T>::type;

template <typename T>
void show(typename ArgType<T>::type t)
{
    std::cout << t << std::endl;
}

template <bool Cond, typename T>
struct enabale_if
{
};

template <typename T>
struct enabale_if<true, T>
{
    using type = T;
};

template <bool Cond, typename T>
using enable_if_t = typename enabale_if<Cond, T>::type;

template <typename T>
struct IsLessThanPtr
{
    static constexpr bool value = (sizeof(T) <= sizeof(void *));
};

template <typename T>
constexpr bool IsLessThanPtr_v = IsLessThanPtr<T>::value;

template <typename T>
struct Not
{
    static constexpr bool value = !T::value;
};

template <typename T>
constexpr bool Not_v = Not<T>::value;

template <typename T>
void f(enable_if_t<IsLessThanPtr_v<T>, T> t)
{
    std::cout << 1 << std::endl;
}

template <typename T>
void f(enable_if_t<!IsLessThanPtr_v<T>, T> const &t)
{
    std::cout << 2 << std::endl;
}

struct Test
{
    int a[100];
};


int main()
{
    std::cout << Fib<10> << std::endl;
    int a = 10;
    f<int>(a);

    f<Test>(Test{});
}
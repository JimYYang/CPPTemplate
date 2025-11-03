//
// Created by JimYY on 2025/11/2.
//

#include "c2.h"

#include <iostream>

// 变参的三种展开方式
// 1. 直接展开（用逗号）
// 2. 嵌套展开（先嵌套，再用逗号展开）

// 模板实例化的递归方式
template <typename T>
T sum(const T &a)
{
    return a;
}

template <typename T, typename... Args>
void sum(const T &t, const Args &... args)
{
    // return t + sum<Args...>(args...);
    // return abs(t) + sum<Args...>(abs(args)...);
    T total = t;
    // 1. 直接展开
    // (void)std::initializer_list<T>{ (total += args, 0)... };

    // 2. 嵌套展开
    // auto l = { (total += args)... };
    // (void)l;

    // 3. 按照自定义运算符展开（折叠表达式）
    (total += ... += args);

    std::cout << "Sum: " << total << std::endl;
}

// 3. 按照自定义运算符展开（折叠表达式, C++17）一元展开  二元展开
// 只能用二元运算符进行展开  一元二元指的是只有自己还是有额外的东西参与展开
// 可以简化变参转化 递归的处理方式
// 一元展开
template <typename... Args>
auto Sum(Args... args)
{
    // ((a1 + a2) + a3) + a4
    return (... + args);
    // a1 + (a2 + (a3 + a4))
    // return (args + ...);
}

// 二元展开
template <typename... Args>
void print(const Args &... args)
{
    // (std::cout << ... << args) << std::endl;
    // (args + ... + xxx)
}

int main()
{

}
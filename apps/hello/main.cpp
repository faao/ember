#include <iostream>

int main(){
    std::cout << "hello from ember\n" << "C++ standard:" << __cplusplus << "\n";
#if defined(__clang__)
    std::cout << "Compiler: clang " << __clang_major__ << '\n';
#elif defined(__GNUC__)
    std::cout << "Compiler: g++ " << __GNUC__ << '\n';
#endif
    return 0;
}
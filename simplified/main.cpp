#include "408_2009/algo.hpp"
#include "408_2010/algo.hpp"
#include "408_2015/algo.hpp"
#include "408_2016/algo.hpp"

#include <exception>

class ExtraException : public std::exception {
    const char* reason() const throw()
    {
        return "arguments not supported";
    }
};

int main(int argc, char* argv[]){
    // _2009_408_algo_test();
    _408_2016_entrance(argc, argv);
    return 0;
}

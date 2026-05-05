#include "forward_multiplication.hh"

outer_lambda_type mult_by = [](int first) -> inner_lambda_type {
    return [first](int second) { return first * second; };
};
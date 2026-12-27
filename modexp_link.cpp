// The vendored code uses clang:: attributes, which GCC warns about.
#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC diagnostic ignored "-Wattributes"
#endif
#include "modexp.cpp"

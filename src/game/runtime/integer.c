#include "game/core/memory.h"
#include "game/runtime/integer_internal.h"

FumuDivision fumu_private_integer_divide_unsigned(FumuWord dividend, FumuWord divisor)
{
    FumuDivision result = {0, 0};
    for (int bit = 31; bit >= 0; --bit)
    {
        unsigned int carry = result.remainder >> 31;
        result.remainder = (result.remainder << 1) | ((dividend >> bit) & 1);
        if (carry || result.remainder >= divisor)
        {
            result.remainder -= divisor;
            result.quotient |= 1u << bit;
        }
    }
    /* Divisor zero intentionally produces UINT32_MAX and the dividend,
     * matching the original routines rather than invoking C undefined behavior. */
    return result;
}
/* The bare S1C33 toolchain lowers variable C division/remainder to these
 * compiler-runtime symbols. Reuse the already verified unsigned algorithm. */
FumuWord __udivsi3(FumuWord dividend, FumuWord divisor)
{
    return fumu_private_integer_divide_unsigned(dividend, divisor).quotient;
}
FumuWord __umodsi3(FumuWord dividend, FumuWord divisor)
{
    return fumu_private_integer_divide_unsigned(dividend, divisor).remainder;
}
FumuWord fumu_signed_quotient(FumuWord dividend, FumuWord divisor)
{
    FumuWord magnitude_a = dividend >> 31 ? 0u - dividend : dividend;
    FumuWord magnitude_b = divisor >> 31 ? 0u - divisor : divisor;
    FumuWord quotient = fumu_private_integer_divide_unsigned(magnitude_a, magnitude_b).quotient;
    return (dividend ^ divisor) >> 31 ? 0u - quotient : quotient;
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101921d0 */
#define XI_TYPED
#include "FsCSKSelect_bit_math_small_101921d0.h"

uint32_t FsCSKSelect_bit_math_small(uint32_t arg1, uint32_t in_eax)
{
    if (((int8_t)arg1) < (-127))
    {
        goto L_101921dc;
    }
    if (((int8_t)arg1) < (-97))
    {
        goto L_101921e4;
    }
L_101921dc:;
    if (((int8_t)arg1) <= (-32))
    {
        goto L_101921e9;
    }
    if (((int8_t)arg1) >= (-17))
    {
        goto L_101921e9;
    }
L_101921e4:;
    return (in_eax & 0xffffff00u) | 1u;
L_101921e9:;
    return in_eax & 0xffffff00u;
    return 0u;
}

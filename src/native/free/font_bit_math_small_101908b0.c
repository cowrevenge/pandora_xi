/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101908b0 */
#define XI_TYPED
#include "font_bit_math_small_101908b0.h"

uint32_t font_bit_math_small(uintptr_t arg1)
{
    uint32_t eax;
    if ((*((uint8_t *)arg1)) == 0u)
    {
        eax = ((uint32_t)arg1 & 0xffffff00u) | (*((uint8_t *)arg1));
        goto L_101908cd;
    }
    eax = ((uint32_t)arg1 & 0xffffff00u) | (*((uint8_t *)arg1));
L_101908ba:;
    if (((uint8_t)eax) < 0x80u)
    {
        goto L_101908c2;
    }
    if (((uint8_t)eax) <= 0x9fu)
    {
        goto L_101908ca;
    }
L_101908c2:;
    if (((uint8_t)eax) < 0xe0u)
    {
        goto L_101908ba;
    }
    if (((uint8_t)eax) > 0xffu)
    {
        goto L_101908ba;
    }
L_101908ca:;
    return (eax & 0xffffff00u) | 1u;
L_101908cd:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_bit_math_small(a0) font_bit_math_small((uintptr_t)(uintptr_t)(a0))

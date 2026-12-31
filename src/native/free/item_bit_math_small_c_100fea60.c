/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fea60 */
#define XI_TYPED
#include "item_bit_math_small_c_100fea60.h"

uint32_t item_bit_math_small_c(uintptr_t self, uint32_t arg1, uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    eax = in_eax & 0xffffff00u;
    loc_4 = (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
L_100fea6b:;
    if (((uint8_t)arg1) == ((struct o_103624f4 *)&g_103624f0.a_0[0].p_4)->a_0[(uint8_t)loc_4].f_0)
    {
        edx = (uint8_t)loc_4;
        goto L_100fea8a;
    }
    edx = (uint8_t)loc_4;
    if (((uint8_t)(((uint8_t)eax) + 1u)) < 8u)
    {
        loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
        eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
        goto L_100fea6b;
    }
    loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
    eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
    eax = (eax & 0xffffff00u) | 8u;
L_100fea8a:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_bit_math_small_c(a0, a1, a2, a3) item_bit_math_small_c((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))

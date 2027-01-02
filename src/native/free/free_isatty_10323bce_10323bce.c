/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323bce */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_isatty_10323bce_10323bce.h"

void free_isatty_10323bce(uintptr_t param_1, uintptr_t *out_eax)
{
    if ((uint32_t)param_1 < (uint32_t)g_109f83e0)
    {
        goto L_10323bdd;
    }
    {
        *out_eax = 0u;
        return;
    }
L_10323bdd:;
    {
        *out_eax = (*(struct o_n22899 **)(r_109f82e0 + ((int32_t)((uint32_t)(((int32_t)param_1) >> 5u))) * XI_BY(4, 8)))->a_0[(int32_t)((uint32_t)param_1 & 0x1fu)].a_0[0].f_4_1 & 0x40u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_isatty_10323bce(a0, a1) free_isatty_10323bce((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

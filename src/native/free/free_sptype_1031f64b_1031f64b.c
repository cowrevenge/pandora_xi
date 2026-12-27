/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031f64b */
#define XI_TYPED
#include "free_sptype_1031f64b_1031f64b.h"

uint32_t free_sptype_1031f64b(uint32_t arg1, uint32_t arg2, uint32_t arg_0xa, uintptr_t *out_edx)
{
    uint32_t ecx;
    uint32_t loc_8;
    if (arg2 != 0x7ff00000u)
    {
        goto L_1031f662;
    }
    if (arg1 != 0u)
    {
        goto L_1031f674;
    }
    loc_8 = 1u;
L_1031f69e:;
    *out_edx = 0u;
    return loc_8;
L_1031f662:;
    if (arg2 != 0xfff00000u)
    {
        goto L_1031f674;
    }
    if (arg1 != 0u)
    {
        goto L_1031f674;
    }
    loc_8 = 2u;
    goto L_1031f69e;
L_1031f674:;
    if ((arg_0xa & 0x7ff8u) != 0x7ff8u)
    {
        ecx = arg_0xa & 0x7ff8u;
        goto L_1031f687;
    }
    loc_8 = 3u;
    goto L_1031f69e;
L_1031f687:;
    if (((uint16_t)ecx) != 0x7ff0u)
    {
        goto L_1031f6a1;
    }
    if ((arg2 & 0x7ffffu) != 0u)
    {
        goto L_1031f69c;
    }
    if (arg1 == 0u)
    {
        goto L_1031f6a1;
    }
L_1031f69c:;
    loc_8 = 4u;
    goto L_1031f69e;
L_1031f6a1:;
    *out_edx = 0u;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_sptype_1031f64b(a0, a1, a2, a3, a4) free_sptype_1031f64b((a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4))

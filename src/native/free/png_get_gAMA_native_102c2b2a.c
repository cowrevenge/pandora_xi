/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2b2a */
#define XI_TYPED
#include "png_get_gAMA_native_102c2b2a.h"

uint32_t png_get_gAMA_native(uint32_t pnx_entry, uint32_t arg1, struct o_102c2b2a_2 *arg2, double *arg3)
{
    double d2;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            goto E_102c2b31;
        case 2:
            goto E_102c2b39;
        case 3:
            goto E_102c2b3f;
        case 4:
            goto E_102c2b47;
        case 5:
            goto E_102c2b50;
        default:
            break;
    }
E_102c2b2a:;
    if (arg1 == 0u)
    {
        goto L_102c2b50;
    }
E_102c2b31:;
    if (arg2 == 0)
    {
        goto L_102c2b50;
    }
E_102c2b39:;
    t1 = arg2->f_8;
    if (!(t1 & 1u))
    {
        goto L_102c2b50;
    }
E_102c2b3f:;
    if (arg3 == 0)
    {
        goto L_102c2b50;
    }
E_102c2b47:;
    d2 = (double)arg2->f_28;
    *arg3 = (double)d2;
    return 1u;
L_102c2b50:;
E_102c2b50:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_gAMA_native(a0, a1, a2, a3) png_get_gAMA_native(((a0) == 0x102c2b31u ? 1u : (a0) == 0x102c2b39u ? 2u : (a0) == 0x102c2b3fu ? 3u : (a0) == 0x102c2b47u ? 4u : (a0) == 0x102c2b50u ? 5u : 0u), (a1), (struct o_102c2b2a_2 *)(uintptr_t)(a2), (double *)(uintptr_t)(a3))

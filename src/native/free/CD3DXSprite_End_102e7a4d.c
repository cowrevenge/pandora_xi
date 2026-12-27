/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7a4d */
#define XI_TYPED
#include "CD3DXSprite_End_102e7a4d.h"

uint32_t CD3DXSprite_End(struct o_102e7a4d_0 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg1->f_c != 0u)
    {
        t1 = arg1->f_10;
        t2 = (uintptr_t)arg1->f_8;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)(*arg1->f_8)->f_d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*arg1->f_8), (uintptr_t)t2, (uintptr_t)t1);
        t3 = (uint32_t)(*out_edx);
        arg1->f_c = 0u;
        eax = 0u;
        edx = t3;
    }
    else
    {
        eax = 0x80004005u;
        edx = in_edx;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSprite_End(a0, a1, a2, a3) (XI_SP(a2) CD3DXSprite_End((struct o_102e7a4d_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))

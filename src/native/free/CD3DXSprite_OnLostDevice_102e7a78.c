/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7a78 */
#define XI_TYPED
#include "CD3DXSprite_OnLostDevice_102e7a78.h"

uint32_t CD3DXSprite_OnLostDevice(struct o_102e7a78_0 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_102e7a78_v8 **eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_102e7a78_v8 *t1;
    uintptr_t t2;
    struct o_102e7a78_v8 **t3;
    struct o_102e7a78_v8 *t4;
    uintptr_t t5;
    if (arg1->f_8 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_8;
        if (arg1->f_14 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = arg1->f_14;
            *out_edx = (uintptr_t)(*eax);
            t1 = *eax;
            XI_CALL_AT(0, (uintptr_t)t1->f_e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)eax, (uintptr_t)ecx);
            t2 = (*out_edx);
            arg1->f_14 = 0u;
            edx = t2;
        }
        if (arg1->f_10 != 0u)
        {
            ecx = arg1->f_10;
            t3 = arg1->f_8;
            *out_edx = (uintptr_t)(*arg1->f_8);
            t4 = *arg1->f_8;
            XI_CALL_AT(-4, (uintptr_t)t4->f_e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)t3, (uintptr_t)ecx);
            t5 = (*out_edx);
            arg1->f_10 = 0u;
            edx = t5;
        }
    }
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSprite_OnLostDevice(a0, a1, a2, a3) (XI_SP(a2) CD3DXSprite_OnLostDevice((struct o_102e7a78_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))

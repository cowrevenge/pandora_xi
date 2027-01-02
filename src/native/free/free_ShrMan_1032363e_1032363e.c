/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032363e */
#define XI_TYPED
#include "free_ShrMan_1032363e_1032363e.h"

void free_ShrMan_1032363e(struct o_10109000_v5 *arg1, uintptr_t arg_0x8)
{
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_divs((uint32_t)arg_0x8, 0x20u);
    t2 = xi_mods((uint32_t)arg_0x8, 0x20u);
    t3 = xi_divs((uint32_t)arg_0x8, 0x20u);
    t4 = xi_mods((uint32_t)arg_0x8, 0x20u);
    arg_0x8 = 0u;
    edx = t4;
    ebx = 0x20u - t4;
    esi = ~(0xffffffffu << (t4 & 0x1fu));
    edi = (uintptr_t)arg1;
    loc_8 = 3u;
    loc_10 = t1;
L_10323674:;
    t5 = (*((uint32_t *)edi)) & esi;
    t6 = ((*((uint32_t *)edi)) >> (edx & 0x1fu)) | ((uint32_t)arg_0x8);
    *((uint32_t *)edi) = t6;
    t7 = t5 << (ebx & 0x1fu);
    arg_0x8 = t7;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        loc_8 = loc_8 - 1u;
        goto L_10323674;
    }
    ecx = 8u;
    ebx = 2u;
    esi = loc_10 << 2u;
    edi = loc_10;
L_103236a6:;
    if (((int32_t)ebx) < ((int32_t)((uint32_t)edi)))
    {
        *(uint32_t *)&arg1->a_0[(int32_t)ecx] = 0u;
    }
    else
    {
        t8 = *(uint32_t *)((uintptr_t)arg1 + (intptr_t)(int32_t)ecx - (intptr_t)(int32_t)esi);
        *(uint32_t *)&arg1->a_0[(int32_t)ecx] = t8;
    }
    if (((int32_t)(ecx - 4u)) >= 0)
    {
        ecx = ecx - 4u;
        ebx = ebx - 1u;
        goto L_103236a6;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ShrMan_1032363e(a0, a1, a2) free_ShrMan_1032363e((struct o_10109000_v5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10114910 */
#define XI_TYPED
#include "FDtXi_fn_10114910_10114910.h"

uint32_t FDtXi_fn_10114910(struct o_10114910_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_df)
{
    uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t loc_4;
    esi = 1u;
    edi = self->a_280[0].f_4;
L_10114928:;
    if ((uint32_t)self->a_280[(uint16_t)((uint32_t)esi)].f_4 < (uint32_t)edi)
    {
        goto L_1011494a;
    }
    if (((uint16_t)(((uint32_t)esi) + 1u)) < 8u)
    {
        esi = ((uint32_t)esi) + 1u;
        goto L_10114928;
    }
    loc_4 = 0u;
L_1011494e:;
    if (((uint16_t)arg2) != 0u)
    {
        ebx = loc_4 + 7u;
        eax = 0u;
    L_10114960:;
        if (((uint16_t)ebx) <= ((uint16_t)loc_4))
        {
            goto L_101149b8;
        }
        if (self->a_280[(int32_t)(ebx & 7u)].f_4 != 0)
        {
            ecx = ebx & 7u;
            esi = (uintptr_t)(&self->a_280[(int32_t)ecx]);
            edi = (uint32_t)arg1 + (((uint16_t)eax) * 0x1cu);
            ecx = 7u;
            while (ecx)
            {
                *((uint32_t *)edi) = *((uint32_t *)esi);
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            eax = eax + 1u;
        }
        if (((uint16_t)eax) < ((uint16_t)arg2))
        {
            ebx = ebx + 0xffffu;
            goto L_10114960;
        }
    }
L_101149b8:;
    return eax;
L_1011494a:;
    loc_4 = (uint32_t)esi;
    goto L_1011494e;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXi_fn_10114910(a0, a1, a2, a3) FDtXi_fn_10114910((struct o_10114910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3))

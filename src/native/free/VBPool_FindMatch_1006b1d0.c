/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b1d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VBPool_FindMatch_1006b1d0.h"

void VBPool_FindMatch(struct o_1006b1d0_0 *param_1, void *param_2, uintptr_t *out_eax, uintptr_t in_ebx, struct o_1006b1d0_4 *in_ecx)
{
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    eax = 0u;
    ebx = in_ebx;
    ebp = (uintptr_t)(&in_ecx->p_428);
    esi = 0xffffffffu;
    edi = (uintptr_t)(&in_ecx->a_0[16]);
    loc_4 = 0xffffffffu;
L_1006b1e7:;
    if ((*(uint8_t *)((unsigned char *)in_ecx + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) == 0u)
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)in_ecx + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
    }
    else
    {
        if (((uintptr_t *)edi)[-1] != param_1->f_14)
        {
            ebx = ((uintptr_t *)edi)[-1];
        }
        else
        {
            if (*((uintptr_t *)edi) != param_1->f_18)
            {
                ebx = *((uintptr_t *)edi);
            }
            else
            {
                if ((uint32_t)(*((uintptr_t *)ebp)) > (uint32_t)loc_4)
                {
                    ebx = loc_4;
                }
                else
                {
                    edx = *((uintptr_t *)ebp);
                    ebx = loc_4;
                    esi = eax;
                    loc_4 = edx;
                }
            }
        }
    }
    if (((int32_t)((uint32_t)eax + 1u)) < 32)
    {
        eax = (uint32_t)eax + 1u;
        ebp = (uintptr_t)(((uintptr_t *)ebp) + (1));
        edi = (uintptr_t)(((uintptr_t *)edi) + (8));
        goto L_1006b1e7;
    }
    if (esi == 0xffffffffu)
    {
        goto L_1006b23e;
    }
    *(uint8_t *)((unsigned char *)in_ecx + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)) = (uint8_t)0u;
    *(uintptr_t *)((unsigned char *)in_ecx + XI_BY(0x2c, 0x58) + ((int32_t)((uint32_t)esi)) * XI_BY(32, 64)) = 0u;
    {
        *out_eax = (uintptr_t)(((unsigned char *)in_ecx + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)esi)) * XI_BY(32, 64)));
        return;
    }
L_1006b23e:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VBPool_FindMatch(a0, a1, a2, a3, a4) VBPool_FindMatch((struct o_1006b1d0_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1006b1d0_4 *)(uintptr_t)(a4))

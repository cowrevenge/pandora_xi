/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028ba0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmMcb_YmMcb_free_block_10028ba0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

uintptr_t YmMcb_YmMcb_free_block(uintptr_t param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t reg_eax = in_eax;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = ((struct o_10028ba0_0 *)param_1)[-6].f_0;
    if (((int32_t)((uint32_t)t1 - ((uint32_t)param_1 << 5u))) < ((int32_t)param_2))
    {
        eax = param_2;
        edx = t1;
    }
    else
    {
        edx = t1;
        if (edx == (uintptr_t)(((unsigned char *)param_1 + ((int32_t)param_2) * XI_BY(1, 5))))
        {
            eax = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)param_2) * XI_BY(1, 5)));
        }
        else
        {
            if (((uint32_t)((edx - (uintptr_t)(((unsigned char *)param_1 + ((int32_t)param_2) * XI_BY(1, 5)))) / XI_BY(1, 8) * XI_BY(1, 4))) < 0x20u)
            {
                eax = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)param_2) * XI_BY(1, 5)));
            }
            else
            {
                t2 = ((struct o_10028ba0_0 *)param_1)[-7].f_0;
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)param_1 + XI_BY(0x4, 0x8) + ((int32_t)param_2))) = (uint32_t)t2;
                t3 = ((struct o_10028ba0_0 *)param_1)[-6].f_0;
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)param_1 + XI_BY(0x8, 0x10) + ((int32_t)param_2))) = (uint32_t)t3;
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)param_1 + XI_BY(0xc, 0x18) + ((int32_t)param_2))) = (uint32_t)(param_1 - 0x20u);
                ((struct o_1000aea0_v353 *)edx)->f_c = (uint32_t)(uintptr_t)(((unsigned char *)param_1 + ((int32_t)param_2) * XI_BY(1, 5)));
                ((struct o_10028ba0_0 *)param_1)[-6].f_0 = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)param_2) * XI_BY(1, 5)));
                t4 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x20, 0x40) + ((int32_t)param_2)));
                reg_eax = t4;
                *out_edx = edx;
                t5 = Mem_FreeBlockMergeNeighbours((*out_edx), t4, out_edx);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        }
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_YmMcb_free_block(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YmMcb_YmMcb_free_block((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

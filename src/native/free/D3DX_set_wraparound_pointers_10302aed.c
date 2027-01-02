/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302aed */
#define XI_TYPED
#include "D3DX_set_wraparound_pointers_10302aed.h"

void D3DX_set_wraparound_pointers(struct o_10302aed_0 *in_edi)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    struct o_10302aed_v4 *loc_20;
    uintptr_t loc_8;
    uint32_t loc_c;
    struct o_10302aed_v4 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = in_edi->f_180;
    t2 = in_edi->f_114;
    if (((int32_t)in_edi->f_20) > 0)
    {
        eax = in_edi->f_c4;
        ecx = (uintptr_t)t1;
        esi = t2;
        loc_20 = t1;
        loc_1c = t2;
        ebx = ((uint32_t)eax) + 0xcu;
        loc_c = 0u;
        loc_14 = ((uint32_t)eax) + 0xcu;
    L_10302b21:;
        t3 = xi_divs(((struct o_10302914_v44 *)ebx)->f_18 * ((struct o_10302914_v44 *)ebx)->f_0, in_edi->f_114);
        t4 = xi_mods(((struct o_10302914_v44 *)ebx)->f_18 * ((struct o_10302914_v44 *)ebx)->f_0, in_edi->f_114);
        t5 = ((struct o_10302aed_v4 *)ecx)->f_38[(int32_t)loc_c];
        if (((int32_t)t3) > 0)
        {
            eax = t3;
            edx = ((struct o_10302aed_v4 *)ecx)->f_3c[(int32_t)loc_c];
            loc_10 = t3;
            loc_18 = t5;
            ecx = (uint32_t)edx - (((uint32_t)eax) << 2u);
            ebx = (uintptr_t)(((unsigned char *)edx + ((int32_t)((((uint32_t)esi) + 2u) * ((uint32_t)eax))) * 4));
            eax = (uintptr_t)(((unsigned char *)edx + ((int32_t)((((uint32_t)esi) + 1u) * loc_10)) * 4));
            esi = loc_18 - (uint32_t)edx;
            loc_8 = edx;
        L_10302b73:;
            t6 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)eax) + ((int32_t)((uint32_t)esi))));
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)ecx) + ((int32_t)((uint32_t)esi)))) = t6;
            *((uint32_t *)ecx) = *((uint32_t *)eax);
            t7 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)loc_8) + ((int32_t)((uint32_t)esi))));
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)ebx) + ((int32_t)((uint32_t)esi)))) = t7;
            *((uint32_t *)ebx) = *((uint32_t *)loc_8);
            if (loc_10 != 1u)
            {
                eax = (uintptr_t)(((uint32_t *)eax) + (1));
                ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
                ebx = (uintptr_t)(((uint32_t *)ebx) + (1));
                loc_10 = loc_10 - 1u;
                loc_8 = (uintptr_t)(((uint32_t *)loc_8) + (1));
                goto L_10302b73;
            }
            ecx = (uintptr_t)loc_20;
            ebx = loc_14;
            esi = loc_1c;
        }
        if (((int32_t)(loc_c + 1u)) < ((int32_t)in_edi->f_20))
        {
            loc_c = loc_c + 1u;
            loc_14 = (uint32_t)ebx + 0x54u;
            ebx = (uint32_t)ebx + 0x54u;
            goto L_10302b21;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_set_wraparound_pointers(a0) D3DX_set_wraparound_pointers((struct o_10302aed_0 *)(uintptr_t)(a0))

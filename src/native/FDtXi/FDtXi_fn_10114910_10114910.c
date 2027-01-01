/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXi_fn_10114910_10114910.h"

uint32_t FDtXi_fn_10114910(struct FDtXi *self, uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_4;

    esi = 1u;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x284u));
L_10114928: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)esi * 0x1cu + 0x284u)) < edi) goto L_1011494a;
    if ((uint16_t)(esi + 1u) < 8u)
    {
        esi = esi + 1u;
        goto L_10114928;
    }
    loc_4 = 0u;
L_1011494e: ;
    if ((uint16_t)arg2 != 0u)
    {
        ebx = loc_4 + 7u;
        eax = 0u;
L_10114960: ;
        if ((uint16_t)ebx <= (uint16_t)loc_4) goto L_101149b8;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (ebx & 7u) * 0x1cu + 0x284u)) != 0u)
        {
            ecx = ebx & 7u;
            esi = ecx * 0x1cu + (uint32_t)(uintptr_t)(self) + 0x280u;
            edi = arg1 + (uint16_t)eax * 0x1cu;
            ecx = 7u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            eax = eax + 1u;
        }
        if ((uint16_t)eax < (uint16_t)arg2)
        {
            ebx = ebx + 0xffffu;
            goto L_10114960;
        }
    }
L_101149b8: ;
    return reg_eax;
L_1011494a: ;
    loc_4 = esi;
    goto L_1011494e;
    return 0u;
}

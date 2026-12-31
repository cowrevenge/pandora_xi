/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015afa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_ResetState_1015afa0.h"

uint32_t TargetMenu_ResetState(unsigned char *self, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    if (xi_ld32(self + (5324)) != 0u)
    {
        ecx = xi_ld32(self + (5324));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb0u);
    eax = 0u;
    ecx = 0x500u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(self + (5296), (uint32_t)(0u));
    xi_st32(self + (5300), (uint32_t)(0u));
    xi_st32(self + (5304), (uint32_t)(0u));
    xi_st32(self + (5308), (uint32_t)(0u));
    xi_st32(self + (5312), (uint32_t)(0u));
    xi_st32(self + (5316), (uint32_t)(0u));
    xi_st32(self + (5328), (uint32_t)(0u));
    xi_st32(self + (5332), (uint32_t)(0u));
    xi_st32(self + (5336), (uint32_t)(0u));
    xi_st32(self + (5340), (uint32_t)(0u));
    xi_st32(self + (5344), (uint32_t)(0u));
    xi_st32(self + (5348), (uint32_t)(0u));
    xi_st32(self + (5352), (uint32_t)(0u));
    xi_st32(self + (5356), (uint32_t)(0u));
    xi_st32(self + (5360), (uint32_t)(0u));
    xi_st32(self + (5364), (uint32_t)(0u));
    xi_st32(self + (5368), (uint32_t)(0u));
    xi_st32(self + (5372), (uint32_t)(0u));
    xi_st32(self + (5376), (uint32_t)(0u));
    xi_st32(self + (5380), (uint32_t)(0u));
    xi_st32(self + (5384), (uint32_t)(0u));
    xi_st32(self + (5388), (uint32_t)(0u));
    xi_st32(self + (5392), (uint32_t)(0u));
    xi_st32(self + (5396), (uint32_t)(0u));
    xi_st32(self + (5400), (uint32_t)(0u));
    xi_st32(self + (5404), (uint32_t)(0u));
    xi_st32(self + (5408), (uint32_t)(0u));
    xi_st32(self + (5416), (uint32_t)(0u));
    xi_st32(self + (5412), (uint32_t)(0u));
    xi_st32(self + (5420), (uint32_t)(0u));
    xi_st32(self + (5424), (uint32_t)(0u));
    xi_st32(self + (5504), (uint32_t)(0u));
    xi_st32(self + (5428), (uint32_t)(0u));
    xi_st32(self + (5432), (uint32_t)(0u));
    xi_st32(self + (5436), (uint32_t)(0u));
    xi_st32(self + (5440), (uint32_t)(0u));
    xi_st32(self + (5444), (uint32_t)(0u));
    xi_st32(self + (5448), (uint32_t)(0u));
    xi_st32(self + (5452), (uint32_t)(0u));
    xi_st32(self + (5508), (uint32_t)(0u));
    xi_st32(self + (5456), (uint32_t)(0u));
    xi_st32(self + (5460), (uint32_t)(0u));
    xi_st32(self + (5464), (uint32_t)(0u));
    xi_st32(self + (5468), (uint32_t)(0u));
    xi_st32(self + (5472), (uint32_t)(0u));
    xi_st32(self + (5476), (uint32_t)(0u));
    xi_st32(self + (5480), (uint32_t)(0u));
    xi_st32(self + (5484), (uint32_t)(0u));
    xi_st32(self + (5488), (uint32_t)(0u));
    xi_st32(self + (5492), (uint32_t)(0u));
    xi_st32(self + (5496), (uint32_t)(0u));
    xi_st32(self + (5500), (uint32_t)(0u));
    xi_st32(self + (5512), (uint32_t)(0u));
    xi_st32(self + (5516), (uint32_t)(0u));
    xi_st32(self + (5520), (uint32_t)(0u));
    xi_st32(self + (5524), (uint32_t)(0u));
    xi_st32(self + (5528), (uint32_t)(0u));
    xi_st32(self + (5532), (uint32_t)(0u));
    xi_st32(self + (5536), (uint32_t)(0u));
    xi_st32(self + (5540), (uint32_t)(0u));
    edx = 0u;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u);
L_1015b13c: ;
    xi_st8(XI_PTRP(unsigned char *, edx + (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    edi = loc_4;
    eax = 0u;
    ecx = 0x14u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)(edx + 1u) < 2)
    {
        edx = edx + 1u;
        ebp = ebp + 4u;
        loc_4 = loc_4 + 0x50u;
        goto L_1015b13c;
    }
    edx = edx + 1u;
    loc_4 = loc_4 + 0x50u;
    xi_st32(self + (5320), (uint32_t)(0u));
    xi_st32(self + (5324), (uint32_t)(0u));
    xi_st8(self + (5544), (uint8_t)(0u));
    xi_st8(self + (5545), (uint8_t)(0u));
    *out_edx = edx;
    return (uint32_t)(eax);
}

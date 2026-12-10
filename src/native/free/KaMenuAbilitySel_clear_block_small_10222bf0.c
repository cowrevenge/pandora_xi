/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_clear_block_small_10222bf0.h"

void KaMenuAbilitySel_clear_block_small(uint32_t in_df, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;

    edi = 0x10666ec0u;
    eax = 0u;
    ecx = 0x3eu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
L_102250cf: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10666ec0u + eax * 8u)) | 0xff000000u;
    xi_st32(XI_PTR(unsigned char *, 0x10666ec0u + eax * 8u), (uint32_t)(t1));
    if ((int32_t)(eax + 1u) < 31)
    {
        eax = eax + 1u;
        goto L_102250cf;
    }
    eax = eax + 1u;
    *out_edx = 0x10666ec0u;
    return;
}

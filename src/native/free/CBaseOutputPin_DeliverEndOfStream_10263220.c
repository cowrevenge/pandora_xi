/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseOutputPin_DeliverEndOfStream_10263220.h"

uint32_t CBaseOutputPin_DeliverEndOfStream(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (24)) != 0u)
    {
        eax = xi_ld32(self + (24));
        goto L_1026322d;
    }
    return 0x80040209u;
L_1026322d: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (56))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return eax;
}

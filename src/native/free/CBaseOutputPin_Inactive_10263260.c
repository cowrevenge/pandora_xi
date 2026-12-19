/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseOutputPin_Inactive_10263260.h"

uint32_t CBaseOutputPin_Inactive(uint32_t pnx_entry, unsigned char *self, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1026326eu: ecx = (*out_ecx); goto E_1026326e;
    case 0x10263274u: ecx = (*out_ecx); goto E_10263274;
    default: break;
    }
E_10263260:
    xi_st8(self + (36), (uint8_t)(0u));
    if (xi_ld32(self + (152)) != 0u)
    {
        ecx = xi_ld32(self + (152));
        goto L_10263274;
    }
E_1026326e:
    return 0x8004020au;
L_10263274: ;
E_10263274:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ecx));
    return t2;
    return 0u;
}

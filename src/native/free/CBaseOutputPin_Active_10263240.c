/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseOutputPin_Active_10263240.h"

uint32_t CBaseOutputPin_Active(uint32_t pnx_entry, unsigned char *self, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1026324au: eax = (*out_eax); goto E_1026324a;
    case 0x10263250u: eax = (*out_eax); goto E_10263250;
    default: break;
    }
E_10263240:
    if (xi_ld32(self + (152)) != 0u)
    {
        eax = xi_ld32(self + (152));
        goto L_10263250;
    }
E_1026324a:
    return 0x8004020au;
L_10263250: ;
E_10263250:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
    return t1;
    return eax;
}

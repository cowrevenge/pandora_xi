/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102632b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseOutputPin_DeliverBeginFlush_102632b0.h"

uint32_t CBaseOutputPin_DeliverBeginFlush(uint32_t pnx_entry, unsigned char *self, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102632b7u: eax = (*out_eax); goto E_102632b7;
    case 0x102632bdu: eax = (*out_eax); goto E_102632bd;
    default: break;
    }
E_102632b0:
    if (xi_ld32(self + (24)) != 0u)
    {
        eax = xi_ld32(self + (24));
        goto L_102632bd;
    }
E_102632b7:
    return 0x80040209u;
L_102632bd: ;
E_102632bd:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
    return t1;
    return eax;
}

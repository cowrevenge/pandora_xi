/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_ConnectedTo_10262ca0.h"

uint32_t CBasePin_ConnectedTo(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg2 != 0u) goto L_10262cb0;
    return 0x80004003u;
L_10262cb0: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    if (t2 == 0u) goto L_10262cc8;
    eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
    t3 = (*out_edx);
    *out_edx = t3;
    return 0u;
L_10262cc8: ;
    return 0x80040209u;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MemBlock_CallEnabledEntries_10028bf0.h"

void MemBlock_CallEnabledEntries(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t esi;
    esi = arg2;
L_10028bff: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 1u)
    {
        if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 1u & 1u))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 1u;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (32))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi + 0x20u), (uint32_t)(uintptr_t)(arg1));
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != arg3)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        goto L_10028bff;
    }
    return;
}

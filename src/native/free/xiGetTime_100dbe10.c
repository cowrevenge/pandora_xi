/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbe10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "xiGetTime_100dbe10.h"

uint32_t xiGetTime(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t edx;
    uint32_t t1;
    ;
;
    switch (pnx_entry)
    {
    case 0x100dbe1bu: edx = machine_edx; self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_100dbe1b;
    default: break;
    }
E_100dbe10:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x10310b18u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t1 = machine_edx;
    edx = t1;
E_100dbe1b:
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}

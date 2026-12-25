/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dbe10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "xiGetTime_100dbe10.h"
#include "sqGetCalendarTime_10310b18.h"

uint32_t xiGetTime(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t edx;
    uint32_t t1;
    ;
;
    switch (pnx_entry)
    {
    case 0x100dbe1bu: edx = (*out_edx); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_100dbe1b;
    default: break;
    }
E_100dbe10:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (sqGetCalendarTime(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t1 = (*out_edx);
    edx = t1;
E_100dbe1b:
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_fn_10195780_10195780.h"

void FsConfig_fn_10195780(uint32_t pnx_entry, uint32_t arg1)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t t1;
    ;
;
    switch (pnx_entry)
    {
    case 0x1019579eu:  goto E_1019579e;
    default: break;
    }
E_10195780:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x10310e67u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(t1));
E_1019579e:
    return;
}

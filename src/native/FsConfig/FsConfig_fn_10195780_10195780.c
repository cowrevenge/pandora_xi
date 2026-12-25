/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_fn_10195780_10195780.h"
#include "pol_viewer_api_slot_e40_10310e67.h"

void FsConfig_fn_10195780(uint32_t pnx_entry, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t t1;
    ;
;
    switch (pnx_entry)
    {
    case 0x1019579eu:  goto E_1019579e;
    default: break;
    }
E_10195780:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (pol_viewer_api_slot_e40(XI_CAST(unsigned char *, (*out_ecx)), 0u), 0u);
E_1019579e:
    return;
}

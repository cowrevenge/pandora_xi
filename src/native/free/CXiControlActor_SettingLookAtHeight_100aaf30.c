/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aaf30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_SettingLookAtHeight_100aaf30.h"

void CXiControlActor_SettingLookAtHeight(uint32_t pnx_entry, unsigned char *self, uint32_t *out_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
;
    switch (pnx_entry)
    {
    case 0x100aaf42u: edx = (*out_edx); goto E_100aaf42;
    default: break;
    }
E_100aaf30:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-16))));
    t1 = (*out_edx);
    edx = t1;
E_100aaf42:
    t2 = xi_ld32(pnx_sp0 + (-12));
    XI_GLOBAL(uint32_t, 0x10456da8u) = (uint32_t)(t2);
;
    *out_edx = edx;
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032325a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetLcidFromDefault_1032325a.h"

void GetLcidFromDefault()
{
const uint32_t flag_addr = 0x109b2a34u;
    xi_st16(XI_PTR(unsigned char *, flag_addr) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, flag_addr) + (0)) | 0x104u)));

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x1032917cu));
    const uint32_t eax = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);

    XI_GLOBAL(uint32_t, 0x109b2a38u) = (uint32_t)(eax);
;
    XI_GLOBAL(uint32_t, 0x109b2a1cu) = (uint32_t)(eax);
;
}

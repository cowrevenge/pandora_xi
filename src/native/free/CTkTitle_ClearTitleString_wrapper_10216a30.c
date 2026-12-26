/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTitle_ClearTitleString_wrapper_10216a30.h"
#include "CTkTitle_ClearTitleString_10150d40.h"

void CTkTitle_ClearTitleString_wrapper(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
xi_st16(self + (48), (uint16_t)(0xFFFFu));

    uint32_t ecx = (XI_GLOBAL(uint32_t, 0x1057847Cu));
    *out_ecx = ecx;

    if (ecx != 0u)
    {
        (CTkTitle_ClearTitleString(2u, 2u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    }
}

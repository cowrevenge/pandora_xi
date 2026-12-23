/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_ResetState_10210d60.h"
#include "TargetMenu_SetText_10150ce0.h"

void YkWindows_ResetState(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    if (xi_ld32(self + (52)) != 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (1)) != 0u)
        {
            eax = xi_ld32(self + (28));
            if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), 0u, 2u, eax, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_edx), 0u);
            }
        }
    }
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (64), (uint32_t)(0u));
    return;
}

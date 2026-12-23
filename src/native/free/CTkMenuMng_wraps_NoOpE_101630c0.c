/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101630c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_wraps_NoOpE_101630c0.h"
#include "CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped_1019ead0.h"
#include "TargetMenu_NoOpE_10163380.h"

void CTkMenuMng_wraps_NoOpE(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
if (xi_ld32(self + (12)) == 0u)
    {
        return;
    }

    (TargetMenu_NoOpE(), 0u);

    const uint32_t arg = xi_ld32(self + (12));
    CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped(XI_CAST(unsigned char *, arg), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102169e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_SetText_wrapper_102169e0.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "TargetMenu_SetText_10150ce0.h"

void TargetMenu_SetText_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if (xi_ld16(self + (48)) != (uint32_t)(int16_t)arg1)
    {
        if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0u)
        {
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (uint32_t)(int16_t)arg1), (uint32_t)(int16_t)arg1, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0xcu;
            (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t1, 2u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
        xi_st16(self + (48), (uint16_t)((uint16_t)arg1));
    }
    return;
}

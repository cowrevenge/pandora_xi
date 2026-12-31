/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_SetHelpString_wrapper_10216970.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"

void CTkHelp_SetHelpString_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    if (xi_ld16(self + (46)) != (uint32_t)(int16_t)arg1)
    {
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
        {
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(int16_t)arg1, (*out_edx), (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_edx);
            pnx_esp = pnx_sp0_src - 0xcu;
            (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t1, t1, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
        xi_st16(self + (46), (uint16_t)((uint16_t)arg1));
    }
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_SetHelpString_wrapper_10216970.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"

void CTkHelp_SetHelpString_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    if (xi_ld16(self + (46)) != (uint32_t)(int16_t)arg1)
    {
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
        {
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
            t1 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (uint32_t)(int16_t)arg1), (uint32_t)(int16_t)arg1, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_edx);
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
            (CTkHelp_SetHelpString(0u, (XI_GLOBAL(uint32_t, 0x105781f8u)), 0u), 0u);
        }
        xi_st16(self + (46), (uint16_t)((uint16_t)arg1));
    }
    return;
}

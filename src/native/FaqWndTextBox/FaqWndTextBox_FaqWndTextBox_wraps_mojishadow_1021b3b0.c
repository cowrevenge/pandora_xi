/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021b3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndTextBox_FaqWndTextBox_wraps_mojishadow_1021b3b0.h"
#include "mojishadow_10129f00.h"

void FaqWndTextBox_FaqWndTextBox_wraps_mojishadow(uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    if ((int32_t)arg3 >= (int16_t)xi_ld16(XI_PTR(unsigned char *, arg5) + (2)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, arg5) + (2));
        if ((int32_t)(arg3 + 0xeu) < (int32_t)(eax + xi_ld16(XI_PTR(unsigned char *, arg5) + (10))))
        {
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            (mojishadow(arg2, arg3, arg4, 0u, 0x80808080u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
    }
    return;
}

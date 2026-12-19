/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_SetGammaB_10002cd0.h"
#include "GammaRamp_GetRGB_100170d0.h"
#include "Gfx_SetGammaRGB_10002c00.h"

void Gfx_SetGammaB(uint32_t arg1)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
;
    if ((XI_GLOBAL(uint32_t, 0x1045666cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
        (GammaRamp_GetRGB(XI_CAST(uint32_t *, eax + 0x1f4u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
        t1 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
        t2 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
        (Gfx_SetGammaRGB(t2, t1, arg1, eax, &pnx_callee_edx), 0u);
    }
    return;
}

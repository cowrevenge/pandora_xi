/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_SetGammaG_10002c80.h"
#include "GammaRamp_GetRGB_100170d0.h"
#include "Gfx_SetGammaRGB_10002c00.h"

void Gfx_SetGammaG(uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
;
    if ((XI_GLOBAL(uint32_t, 0x1045666cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
        (GammaRamp_GetRGB(XI_CAST(uint32_t *, eax + 0x1f4u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)))), 0u);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
        t1 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
        t2 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
        (Gfx_SetGammaRGB(t2, arg1, t1, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    }
    return;
}

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002cd0 */
#define XI_TYPED
#include "Gfx_SetGammaB_10002cd0.h"
#include "GammaRamp_GetRGB_100170d0.h"
#include "Gfx_SetGammaRGB_10002c00.h"

void Gfx_SetGammaB(uintptr_t arg1)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (g_1045666c != 0)
    {
        eax = g_1045666c;
        l_10.f_0 = (uintptr_t)(&l_c);
        l_14.f_0 = (uintptr_t)(&l_8);
        l_18.f_0 = (uintptr_t)(&l_4);
        GammaRamp_GetRGB((struct o_100170a0_0 *)(eax + 0x1f4u), &l_4, &l_8, &l_c);
        l_c = arg1;
        l_10.f_0 = arg1;
        t1 = l_8;
        l_14.f_0 = t1;
        t2 = l_4;
        l_18.f_0 = t2;
        {
            pnx_callee_eax = reg_eax;
            (Gfx_SetGammaRGB(t2, t1, arg1, &pnx_callee_eax, &reg_edx), (uint32_t)pnx_callee_eax);
        }
    }
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_SetGammaB(a0, a1) (XI_SP(a1) Gfx_SetGammaB((uintptr_t)(uintptr_t)(a0)))

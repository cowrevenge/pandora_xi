/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2a60 */
#define XI_TYPED
#include "XiEvent_XiEvent_close_map_window_100b2a60.h"
#include "YkWndMapMain_Close_101fa420.h"

uintptr_t XiEvent_XiEvent_close_map_window(uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uintptr_t t2;
    t1 = g_104896e6;
    if (((uint16_t)t1) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        if (g_10663888 == 0)
        {
            eax = in_eax;
        }
        else
        {
            ecx = g_10663888;
            t2 = ((XI_AT(-8) YkWndMapMain_Close((struct o_101fa420_0 *)ecx, in_eax, (*out_edx), 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
            eax = t2;
        }
        g_104882b4 = (uint8_t)8u;
        g_104896e6 = (uint16_t)0u;
        g_104897f6 = (uint16_t)0u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_close_map_window(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) XiEvent_XiEvent_close_map_window((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))

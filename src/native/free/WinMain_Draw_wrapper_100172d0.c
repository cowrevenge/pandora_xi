/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100172d0 */
#define XI_TYPED
#include "WinMain_Draw_wrapper_100172d0.h"
#include "WinMain_Draw_10017310.h"

void WinMain_Draw_wrapper(uint32_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_eax = param_1 + 4u;
    t1 = ((XI_AT(-64) WinMain_Draw(param_1 + 4u, 0x80800000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    t3 = ((XI_AT(-64) WinMain_Draw(param_1 + 0x204u, 0x80008000u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    eax = t3;
    *out_eax = eax;
    t4 = ((XI_AT(-64) WinMain_Draw(param_1 + 0x404u, 0x80000080u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WinMain_Draw_wrapper(a0, a1, a2, a3, a4, a5) WinMain_Draw_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))

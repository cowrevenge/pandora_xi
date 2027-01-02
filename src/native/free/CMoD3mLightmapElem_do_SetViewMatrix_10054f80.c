/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054f80 */
#define XI_TYPED
#include "CMoD3mLightmapElem_do_SetViewMatrix_10054f80.h"
#include "CMoDX_SetViewMatrix_1006a520.h"
#include "VCalibrate2_fn_10182700_10182700.h"

uintptr_t CMoD3mLightmapElem_do_SetViewMatrix(struct o_10054f80_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = in_ecx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uintptr_t t2;
    t1 = g_1047bfa8 + 0xb50u;
    (CMoDX_SetViewMatrix((struct o_1006a150_1 *)g_1047bfa8, t1, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    t2 = *(uint32_t *)&g_1047bb88->f_4;
    {
        pnx_callee_eax = param_2;
        ((XI_AT(-64) VCalibrate2_fn_10182700(0u, (struct o_10182700_1 *)g_10631f24, (struct o_10052820_2 *)param_1, t2, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebp, reg_ebx, (struct o_10182700_1 *)reg_edi, reg_esi, xi_as_f32(0x41200000u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mLightmapElem_do_SetViewMatrix(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoD3mLightmapElem_do_SetViewMatrix((struct o_10054f80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))

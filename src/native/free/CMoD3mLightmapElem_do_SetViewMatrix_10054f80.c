/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054f80 */
#define XI_TYPED
#include "CMoD3mLightmapElem_do_SetViewMatrix_10054f80.h"
#include "CMoDX_SetViewMatrix_1006a520.h"

/* not converted yet: VCalibrate2_fn_10182700 */
#ifdef XI_JUDGE32
#include "VCalibrate2_fn_10182700_10182700.h"
#ifdef XI_STACK
#define VCalibrate2_fn_10182700(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (VCalibrate2_fn_10182700)((a0), (struct VCalibrate2 *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (a14), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
#define VCalibrate2_fn_10182700(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (VCalibrate2_fn_10182700)((a0), (struct VCalibrate2 *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a14), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#endif
#else
extern void VCalibrate2_fn_10182700(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define VCalibrate2_fn_10182700(sp, ...) (VCalibrate2_fn_10182700)(__VA_ARGS__)
#endif
uintptr_t CMoD3mLightmapElem_do_SetViewMatrix(struct x_menu_lnowin *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx)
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
    (CMoDX_SetViewMatrix((struct o_1006a480_0 *)g_1047bfa8, t1, &pnx_callee_eax, &reg_ecx, &reg_edx), (uint32_t)pnx_callee_eax);
    t2 = g_1047bb88->f_4;
    {
        pnx_callee_eax = param_2;
        (VCalibrate2_fn_10182700(-64, 0x0u, g_10631f24, (uintptr_t)param_1, t2, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x41200000u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    return reg_eax;
}

#undef VCalibrate2_fn_10182700

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mLightmapElem_do_SetViewMatrix(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoD3mLightmapElem_do_SetViewMatrix((struct x_menu_lnowin *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))

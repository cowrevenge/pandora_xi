/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119f80 */
#define XI_TYPED
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"

/* not converted yet: CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient_10119fb0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, ...) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (a19), (a20), (a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, ...) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (a19), (a20), (a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient(sp, ...) (CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient)(__VA_ARGS__)
#endif
void CTkMenuCtrlData_Blur4Draw(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uint32_t param_4, uintptr_t param_5, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_5;
    *out_edx = param_4;
    CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient(-32, 0x0u, (uintptr_t)((struct o_10119f80_8 *)(*out_ecx)), (uintptr_t)((struct o_10119f80_8 *)(*out_ecx)), param_1, param_2, in_esi, 0x3f800000, 0x3f800000, param_4, param_5, in_esi, param_1, param_2, param_3, 0x3f800000, 0x3f800000, param_4, param_5, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, param_1, param_2, param_3, 0x3f800000, 0x3f800000, param_4, param_5);
    return;
}

#undef CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_Blur4Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CTkMenuCtrlData_Blur4Draw((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

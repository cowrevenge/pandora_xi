/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181590 */
#define XI_TYPED
#include "KO_LineCollision_PfPfiii_10181590_10181590.h"
#include "KO_LineCollision_PfPfiii_101693b0_101693b0.h"

void KO_LineCollision_PfPfiii_10181590(struct x_menu_lnowin *in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    (XI_AT(0) KO_LineCollision_PfPfiii_101693b0(0u, (uintptr_t)((struct o_10168ff0_1 *)(*out_ecx)), (struct o_101693b0_2 *)((struct o_10168ff0_1 *)(*out_ecx)), (struct o_101693b0_3 *)((struct o_100ab0f0_2 *)(*out_edx)), (struct o_1000d950_0 *)in_eax, (uintptr_t)in_eax, in_ebp, in_ebx, in_edi, (uintptr_t)((struct o_100ab0f0_2 *)(*out_edx)), in_esi, in_fswx, in_ebp, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_LineCollision_PfPfiii_10181590(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) KO_LineCollision_PfPfiii_10181590((struct x_menu_lnowin *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

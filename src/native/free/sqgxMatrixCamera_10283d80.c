/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283d80 */
#define XI_TYPED
#include "sqgxMatrixCamera_10283d80.h"
#include "M4fInverse_1027f100.h"
#include "M4fTranspose_1027f090.h"

void sqgxMatrixCamera(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = g_1099d200 + 0x188u;
    *out_ecx = t1;
    M4fTranspose((struct o_10003890_v407 *)t1, (struct o_10003890_v407 *)param_1);
    t2 = (*out_ecx);
    ecx = t2;
    t3 = g_1099d200 + 0x188u;
    t4 = g_1099d200 + 0x208u;
    (XI_AT(-20) M4fInverse((void *)(*out_ecx), (struct o_10027e90_1 *)t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, t3, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    g_109a2730.a_0[0].f_0_4 = 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxMatrixCamera(a0, a1, a2, a3, a4) (XI_SP(a1) sqgxMatrixCamera((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

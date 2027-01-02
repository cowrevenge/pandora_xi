/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123040 */
#define XI_TYPED
#include "call_getKeyboard_stub_b_10123040.h"
#include "getKeyboard_10122e30.h"

uintptr_t call_getKeyboard_stub_b(struct o_10122e20_0 *param_1, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_edx, double *pnx_st, unsigned *pnx_top)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    double d3;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    double x0;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-8) getKeyboard(0u, ((struct o_10122e20_0 *)reg_ecx), reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, 7u, pnx_st, pnx_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    edx = t2;
    x0 = d3;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_getKeyboard_stub_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) call_getKeyboard_stub_b((struct o_10122e20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (a8), (a9))))

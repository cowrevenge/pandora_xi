/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115520 */
#define XI_TYPED
#include "ntTcpDLLRequestConnection_step_nt_resolve_host_10115520.h"
#include "nt_resolve_host_1026ce14.h"

void ntTcpDLLRequestConnection_step_nt_resolve_host(struct o_10115520_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    void *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (param_1->f_4f1a8 == 0u)
    {
        goto L_10115533;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_10115533:;
    t1 = param_1->f_4f1ac->f_120;
    t2 = (uintptr_t)(&param_1->f_4f1ac->f_20);
    *out_eax = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-20) nt_resolve_host(0u, t1, (uintptr_t)(&param_1->a_2f0d4[0]), t2, (uintptr_t)t1, reg_ebp, (uintptr_t)(&param_1->a_2f0d4[0]), reg_esi, reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    eax = t3;
    if (((int32_t)eax) >= 0)
    {
        goto L_1011555b;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_1011555b:;
    param_1->f_4f1a8 = 2u;
    reg_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestConnection_step_nt_resolve_host(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntTcpDLLRequestConnection_step_nt_resolve_host((struct o_10115520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054840 */
#define XI_TYPED
#include "YmGetMem_or_error_wrapper_10054840.h"
#include "YmGetMem_or_error_100286b0.h"

void YmGetMem_or_error_wrapper(uintptr_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = param_1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-12) YmGetMem_or_error(0u, ((void *)(*out_ecx)), param_1, 1u, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    g_1047d12c = (uint8_t)1u;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGetMem_or_error_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmGetMem_or_error_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

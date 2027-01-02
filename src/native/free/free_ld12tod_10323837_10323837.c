/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323837 */
#define XI_TYPED
#include "free_ld12tod_10323837_10323837.h"
#include "free_ld12cvt_103236cb_103236cb.h"

void free_ld12tod_10323837(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    (XI_AT(-16) free_ld12cvt_103236cb((struct o_100033c0_v18 *)param_2, (struct o_103236cb_1 *)(&g_103d3778), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, param_1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ld12tod_10323837(a0, a1, a2, a3, a4, a5) (XI_SP(a2) free_ld12tod_10323837((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c7c0 */
#define XI_TYPED
#include "KmItem_fn_1021c7c0_1021c7c0.h"
#include "FaqHelp_Rebuild_1021c7e0.h"

uintptr_t KmItem_fn_1021c7c0(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    t1 = (in_eax & 0xffffff00u) | g_10666e74;
    return (XI_AT(-20) FaqHelp_Rebuild(0u, (uintptr_t)self, t1, arg1, arg2, arg3, in_df, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_fn_1021c7c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a10) KmItem_fn_1021c7c0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9))))

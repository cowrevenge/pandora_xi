/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014c90 */
#define XI_TYPED
#include "WinMain_ShutdownActorsAndTables_10014c90.h"
#include "Acter_ShutdownGlobals_10093b70.h"
#include "CAtelIdleTask_class_name_10014cb0.h"

void WinMain_ShutdownActorsAndTables(uintptr_t param_1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (XI_AT(-8) Acter_ShutdownGlobals(0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), in_fswx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_10014c9e;
    }
    *out_esi = in_esi;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_10014c9e:;
    *out_eax = (uint32_t)eax;
    t3 = ((XI_AT(-8) CAtelIdleTask_class_name((*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    eax = t3;
    *out_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WinMain_ShutdownActorsAndTables(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) WinMain_ShutdownActorsAndTables((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb050 */
#define XI_TYPED
#include "FsWordCompletion_setLanguage_101bb050.h"
#include "FsWordCompletion_load_101bb7a0.h"

void FsWordCompletion_setLanguage(struct o_101bb050_0 *param_1, uintptr_t param_2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    param_1->f_4 = param_2;
    if (param_1->f_0_1 != '\0')
    {
        (XI_AT(-4) FsWordCompletion_load(0u, (uintptr_t)param_1, (uintptr_t)param_1, param_2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_setLanguage(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) FsWordCompletion_setLanguage((struct o_101bb050_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289bc0 */
#define XI_TYPED
#include "SqopTrack_Free_10289bc0.h"
#include "SqopTrack_Reset_10289b60.h"
#include "sqMemFree_10276110.h"

void SqopTrack_Free(struct o_10289bc0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_c != 0)
    {
        *out_eax = (XI_AT(-20) sqMemFree((*out_eax), (uintptr_t)(&g_103b9618), 105u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    *out_eax = (SqopTrack_Reset((struct o_10289b60_0 *)param_1, out_eax, &pnx_callee_ecx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqopTrack_Free(a0, a1, a2, a3, a4) (XI_SP(a1) SqopTrack_Free((struct o_10289bc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

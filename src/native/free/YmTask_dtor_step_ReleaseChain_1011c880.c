/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c880 */
#define XI_TYPED
#include "YmTask_dtor_step_ReleaseChain_1011c880.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"

void YmTask_dtor_step_ReleaseChain(struct o_10028930_v116 **param_1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    if ((*param_1) != 0)
    {
        *out_eax = (XI_AT(-8) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)(*out_ecx), (*out_ecx), (*out_edx), in_esi, (struct o_10071ec0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        *out_eax = (XI_AT(-12) YmResourceFile_fn_10073b20(0u, *(uintptr_t *)((unsigned char *)(*param_1) + 20), in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_step_ReleaseChain(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmTask_dtor_step_ReleaseChain((struct o_10028930_v116 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

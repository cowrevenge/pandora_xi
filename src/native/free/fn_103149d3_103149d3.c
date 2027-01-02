/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103149d3 */
#define XI_TYPED
#include "fn_103149d3_103149d3.h"
#include "free_getptd_1031a04d_1031a04d.h"

void fn_103149d3(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10028930_v116 *iVar1;
    iVar1 = ((struct o_10028930_v116 *)(XI_AT(-4) free_getptd_1031a04d((void *)(*out_ecx), 0u, 0u, 0u, (*out_edx), 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)));
    *(uintptr_t *)((unsigned char *)iVar1 + 20) = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103149d3(a0, a1, a2, a3, a4) (XI_SP(a2) fn_103149d3((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

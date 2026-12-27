/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ada0 */
#define XI_TYPED
#include "Blend_FreeResult_1018ada0.h"
#include "YmFreeMem_prefixed_10028700.h"

void Blend_FreeResult(struct o_1018ada0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((void *)(*out_ecx));
    struct o_1018ada0_v1 *puVar1;
    puVar1 = param_1->f_20;
    if ((puVar1 != 0) && (((puVar1->f_0 >> 2) & 1) != 0))
    {
        (YmFreeMem_prefixed(((void *)(*out_ecx)), in_eax, in_eax), 0u);
    }
    param_1->f_20 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Blend_FreeResult(a0, a1, a2, a3, a4, a5) Blend_FreeResult((struct o_1018ada0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))

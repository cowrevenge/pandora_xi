/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a190 */
#define XI_TYPED
#include "CMediaType_ctor_copy_from_am_type_1026a190.h"
#include "CopyMediaType_1026a6a0.h"

void CMediaType_ctor_copy_from_am_type(struct o_10263de0_v13 *param_1, struct o_1026a190_1 *param_2, uint32_t *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_2;
    *out_esi = (uint32_t)(*out_ecx);
    uint32_t iVar1;
    iVar1 = (XI_AT(-12) CopyMediaType((struct o_1026a6a0_0 *)param_1, (uintptr_t)param_2, 0u, (uint32_t)(*out_edx), out_eax, out_edx));
    if ((iVar1 < 0) && (param_3 != 0))
    {
        *param_3 = iVar1;
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_ctor_copy_from_am_type(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CMediaType_ctor_copy_from_am_type((struct o_10263de0_v13 *)(uintptr_t)(a0), (struct o_1026a190_1 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

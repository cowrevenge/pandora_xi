/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112530 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10112530_10112530.h"
#include "FDtObject_dtor_10112520.h"

void FDtSelectionNode_fn_10112530(struct o_10109c60_1 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FDtObject_dtor((struct o_1010b200_v69 *)param_1), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_101086b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10112530(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FDtSelectionNode_fn_10112530((struct o_10109c60_1 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

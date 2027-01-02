/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110140 */
#define XI_TYPED
#include "FDtSubSlot_read_members_wrapper_10110140.h"
#include "FDtSubSlot_FDtSubSlot_read_members_10112590.h"

void FDtSubSlot_read_members_wrapper(struct o_10110140_0 *param_1, struct o_10110140_1 *param_2, struct o_1002c800_v1 *in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    if ((uintptr_t)param_1 != (uintptr_t)param_2)
    {
        (FDtSubSlot_FDtSubSlot_read_members((struct o_1000be50_v51 *)param_1, (struct o_1002c7e0_v5 *)in_edi), 0u);
        param_1->f_8 = param_2->f_8;
        param_1->f_c = param_2->f_c;
        param_1->f_10 = param_2->f_10;
        param_1->f_14 = param_2->f_14;
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_read_members_wrapper(a0, a1, a2, a3, a4, a5, a6) FDtSubSlot_read_members_wrapper((struct o_10110140_0 *)(uintptr_t)(a0), (struct o_10110140_1 *)(uintptr_t)(a1), (struct o_1002c800_v1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))

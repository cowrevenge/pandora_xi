/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113000 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10113000_10113000.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FDtDataSet_FDtDataSet_wraps_dtor */
#ifdef XI_JUDGE32
#include "FDtDataSet_FDtDataSet_wraps_dtor_10112fe0.h"
#ifdef XI_STACK
#define FDtDataSet_FDtDataSet_wraps_dtor(sp, a0) (FDtDataSet_FDtDataSet_wraps_dtor)((struct FDtDataSet *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define FDtDataSet_FDtDataSet_wraps_dtor(sp, a0) (FDtDataSet_FDtDataSet_wraps_dtor)((struct FDtDataSet *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void FDtDataSet_FDtDataSet_wraps_dtor(uintptr_t);
#define FDtDataSet_FDtDataSet_wraps_dtor(sp, ...) (FDtDataSet_FDtDataSet_wraps_dtor)(__VA_ARGS__)
#endif
void FDtSelectionNode_fn_10113000(struct o_10113000_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FDtDataSet_FDtDataSet_wraps_dtor(-8, (uintptr_t)param_1), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef FDtDataSet_FDtDataSet_wraps_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10113000(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FDtSelectionNode_fn_10113000((struct o_10113000_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

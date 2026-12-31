/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112bb0 */
#define XI_TYPED
#include "FDtSelectionNode_fn_10112bb0_10112bb0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FDtDataSet_FDtDataSet_dtor_wrapper */
#ifdef XI_JUDGE32
#include "FDtDataSet_FDtDataSet_dtor_wrapper_10112b90.h"
#ifdef XI_STACK
#define FDtDataSet_FDtDataSet_dtor_wrapper(sp, a0, a1) ((uintptr_t)(uint32_t)(FDtDataSet_FDtDataSet_dtor_wrapper)((struct FDtDataSet *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define FDtDataSet_FDtDataSet_dtor_wrapper(sp, a0, a1) ((uintptr_t)(uint32_t)(FDtDataSet_FDtDataSet_dtor_wrapper)((struct FDtDataSet *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t FDtDataSet_FDtDataSet_dtor_wrapper(uintptr_t, uintptr_t);
#define FDtDataSet_FDtDataSet_dtor_wrapper(sp, ...) (FDtDataSet_FDtDataSet_dtor_wrapper)(__VA_ARGS__)
#endif
void FDtSelectionNode_fn_10112bb0(struct o_10112b90_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = FDtDataSet_FDtDataSet_dtor_wrapper(-8, (uintptr_t)param_1, (uint32_t)(*out_edx));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef FDtDataSet_FDtDataSet_dtor_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_fn_10112bb0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FDtSelectionNode_fn_10112bb0((struct o_10112b90_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

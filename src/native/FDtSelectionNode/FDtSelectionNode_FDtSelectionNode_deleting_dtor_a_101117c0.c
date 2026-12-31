/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101117c0 */
#define XI_TYPED
#include "FDtSelectionNode_FDtSelectionNode_deleting_dtor_a_101117c0.h"

/* not converted yet: FDtDataSet_FDtDataSet_wraps_dtor_a */
#ifdef XI_JUDGE32
#include "FDtDataSet_FDtDataSet_wraps_dtor_a_101117a0.h"
#ifdef XI_STACK
#define FDtDataSet_FDtDataSet_wraps_dtor_a(sp, a0, a1, a2, a3, a4, a5, a7) (FDtDataSet_FDtDataSet_wraps_dtor_a)((struct FDtDataSet *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define FDtDataSet_FDtDataSet_wraps_dtor_a(sp, a0, a1, a2, a3, a4, a5, a7) (FDtDataSet_FDtDataSet_wraps_dtor_a)((struct FDtDataSet *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void FDtDataSet_FDtDataSet_wraps_dtor_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FDtDataSet_FDtDataSet_wraps_dtor_a(sp, ...) (FDtDataSet_FDtDataSet_wraps_dtor_a)(__VA_ARGS__)
#endif
void FDtSelectionNode_FDtSelectionNode_deleting_dtor_a(struct o_101117a0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FDtDataSet_FDtDataSet_wraps_dtor_a(-8, (uintptr_t)param_1, 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_101086b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef FDtDataSet_FDtDataSet_wraps_dtor_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_FDtSelectionNode_deleting_dtor_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FDtSelectionNode_FDtSelectionNode_deleting_dtor_a((struct o_101117a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1b30 */
#define XI_TYPED
#include "FsMacroContainer_FsMacroContainer_deleting_dtor_101a1b30.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FsMacroContainer_cureCallback */
#ifdef XI_JUDGE32
#include "FsMacroContainer_cureCallback_101a1b50.h"
#ifdef XI_STACK
#define FsMacroContainer_cureCallback(sp, a0, a1, a3, a4, a5) (FsMacroContainer_cureCallback)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define FsMacroContainer_cureCallback(sp, a0, a1, a3, a4, a5) (FsMacroContainer_cureCallback)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void FsMacroContainer_cureCallback(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsMacroContainer_cureCallback(sp, ...) (FsMacroContainer_cureCallback)(__VA_ARGS__)
#endif
void FsMacroContainer_FsMacroContainer_deleting_dtor(struct o_101a1b30_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FsMacroContainer_cureCallback(-4, (uintptr_t)param_1, (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef FsMacroContainer_cureCallback

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_FsMacroContainer_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsMacroContainer_FsMacroContainer_deleting_dtor((struct o_101a1b30_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

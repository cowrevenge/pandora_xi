/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4760 */
#define XI_TYPED
#include "FsCandidateMenuSubA_deleting_dtor_101b4760.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: FsCandidateMenu_dtor_items */
#ifdef XI_JUDGE32
#include "FsCandidateMenu_dtor_items_101b4780.h"
#define FsCandidateMenu_dtor_items(a0, a1, a2, a4, a5, a6) (FsCandidateMenu_dtor_items)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void FsCandidateMenu_dtor_items(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsCandidateMenuSubA_deleting_dtor(struct o_101b4760_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FsCandidateMenu_dtor_items((uintptr_t)param_1, (*out_eax), (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete(in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenuSubA_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) FsCandidateMenuSubA_deleting_dtor((struct o_101b4760_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))

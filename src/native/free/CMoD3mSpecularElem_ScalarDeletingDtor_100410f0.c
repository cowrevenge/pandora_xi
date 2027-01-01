/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100410f0 */
#define XI_TYPED
#include "CMoD3mSpecularElem_ScalarDeletingDtor_100410f0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: CMoD3mElem_Dtor */
#ifdef XI_JUDGE32
#include "CMoD3mElem_Dtor_10041110.h"
#ifdef XI_STACK
#define CMoD3mElem_Dtor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(CMoD3mElem_Dtor)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define CMoD3mElem_Dtor(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(CMoD3mElem_Dtor)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t CMoD3mElem_Dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CMoD3mElem_Dtor(sp, ...) (CMoD3mElem_Dtor)(__VA_ARGS__)
#endif
void CMoD3mSpecularElem_ScalarDeletingDtor(struct o_100410f0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = CMoD3mElem_Dtor(-8, (uintptr_t)param_1, (*out_eax), 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, out_edx);
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CMoD3mElem_Dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mSpecularElem_ScalarDeletingDtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CMoD3mSpecularElem_ScalarDeletingDtor((struct o_100410f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

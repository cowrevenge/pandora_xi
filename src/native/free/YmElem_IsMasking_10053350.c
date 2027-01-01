/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053350 */
#define XI_TYPED
#include "YmElem_IsMasking_10053350.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: YmElem_YmElem_IsMasking_inner_step */
#ifdef XI_JUDGE32
#include "YmElem_YmElem_IsMasking_inner_step_100541c0.h"
#ifdef XI_STACK
#define YmElem_YmElem_IsMasking_inner_step(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YmElem_YmElem_IsMasking_inner_step)((a0), (struct YmElem *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YmElem_YmElem_IsMasking_inner_step(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YmElem_YmElem_IsMasking_inner_step)((a0), (struct YmElem *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YmElem_YmElem_IsMasking_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmElem_YmElem_IsMasking_inner_step(sp, ...) (YmElem_YmElem_IsMasking_inner_step)(__VA_ARGS__)
#endif
void YmElem_IsMasking(struct o_100531d0_10 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = YmElem_YmElem_IsMasking_inner_step(-8, 0x0u, (uintptr_t)param_1, (*out_eax), &pnx_callee_ecx, out_edx);
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef YmElem_YmElem_IsMasking_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_IsMasking(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmElem_IsMasking((struct o_100531d0_10 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

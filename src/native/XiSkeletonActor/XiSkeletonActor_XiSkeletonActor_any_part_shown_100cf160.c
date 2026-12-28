/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf160 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_any_part_shown_100cf160.h"
#include "XiSkeletonActor_XiSkeletonActor_part_is_shown_100d6180.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_any_part_shown(struct o_100cf160_0 *self, uint32_t eax, uintptr_t edi, uintptr_t edx, uint32_t esi, uintptr_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_8;
    uint32_t l_4;
#endif
    l_4 = saved_esi;
    l_8 = saved_edi;
    for (uintptr_t i = 0u; (uint32_t)i < 10u; ++i)
    {
        *out_eax = (XI_AT(-16) XiSkeletonActor_XiSkeletonActor_part_is_shown((struct o_100d6180_0 *)self, i, (*out_edx), out_edx));
    }
    *out_edi = l_8;
    *out_esi = l_4;
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_any_part_shown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) XiSkeletonActor_XiSkeletonActor_any_part_shown((struct o_100cf160_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

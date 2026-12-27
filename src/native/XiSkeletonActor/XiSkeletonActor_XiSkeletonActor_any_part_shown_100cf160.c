/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf160 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_any_part_shown_100cf160.h"

/* not converted yet: XiSkeletonActor_XiSkeletonActor_part_is_shown */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_part_is_shown_100d6180.h"
#define XiSkeletonActor_XiSkeletonActor_part_is_shown(a0, a1, a2, a4) (XiSkeletonActor_XiSkeletonActor_part_is_shown)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiSkeletonActor_XiSkeletonActor_part_is_shown(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t XiSkeletonActor_XiSkeletonActor_any_part_shown(void *self, uint32_t eax, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t l_8;
    uint32_t l_4;
    l_4 = saved_esi;
    l_8 = saved_edi;
    for (uintptr_t i = 0u; (uint32_t)i < 10u; ++i)
    {
        *out_eax = (XiSkeletonActor_XiSkeletonActor_part_is_shown((uintptr_t)self, i, (*out_edx), out_edx), 0u);
    }
    *out_edi = l_8;
    *out_esi = l_4;
    *out_edx = (*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_any_part_shown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) XiSkeletonActor_XiSkeletonActor_any_part_shown((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))

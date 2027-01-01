/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf160 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_any_part_shown_100cf160.h"
#include "XiSkeletonActor_XiSkeletonActor_part_is_shown_100d6180.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_any_part_shown(void *self, uintptr_t eax, uintptr_t edi, uintptr_t edx, uintptr_t esi, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t v_eax;
    uintptr_t v_edx;
    uintptr_t v_esi;
    uintptr_t t1;
    uintptr_t t2;
    v_eax = eax;
    v_edx = edx;
    v_esi = 0u;
L_100cf166:;
    *out_eax = v_eax;
    *out_edx = v_edx;
    t1 = (XI_AT(-16) XiSkeletonActor_XiSkeletonActor_part_is_shown((struct o_100d6180_0 *)self, v_esi, (*out_edx), out_edx));
    t2 = (*out_edx);
    v_eax = t1;
    v_edx = t2;
    if (((int32_t)((uint32_t)v_esi + 1u)) < 10)
    {
        v_esi = (uint32_t)v_esi + 1u;
        goto L_100cf166;
    }
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = v_edx;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_any_part_shown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) XiSkeletonActor_XiSkeletonActor_any_part_shown((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))

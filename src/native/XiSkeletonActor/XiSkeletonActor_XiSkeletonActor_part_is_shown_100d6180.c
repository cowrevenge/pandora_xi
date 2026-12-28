/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6180 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_part_is_shown_100d6180.h"

/* not converted yet: XiSkeletonActor_XiSkeletonActor_release_status_by_tag */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"
#ifdef XI_STACK
#define XiSkeletonActor_XiSkeletonActor_release_status_by_tag(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_release_status_by_tag)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define XiSkeletonActor_XiSkeletonActor_release_status_by_tag(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(XiSkeletonActor_XiSkeletonActor_release_status_by_tag)((struct XiSkeletonActor *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t XiSkeletonActor_XiSkeletonActor_release_status_by_tag(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiSkeletonActor_XiSkeletonActor_release_status_by_tag(sp, ...) (XiSkeletonActor_XiSkeletonActor_release_status_by_tag)(__VA_ARGS__)
#endif
uintptr_t XiSkeletonActor_XiSkeletonActor_part_is_shown(struct o_100d6180_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((((uint32_t)self->f_840 >> 8u) & (1u << ((uint32_t)arg1 & 0x1fu))) & 0x3ffu) != 0u)
    {
        eax = ((uint32_t)self->f_840 >> 8u) & (1u << ((uint32_t)arg1 & 0x1fu));
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)self->f_840 >> 8u) & (1u << ((uint32_t)arg1 & 0x1fu));
        if (arg1 != 0)
        {
            goto L_100d61ac;
        }
        eax = 0x32307721u;
    L_100d61b6:;
        *out_edx = in_edx;
        t1 = XiSkeletonActor_XiSkeletonActor_release_status_by_tag(-16, (uintptr_t)self, (uint32_t)eax, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uint32_t)eax, 0u, 0u);
        t2 = (*out_edx);
        if (((uint8_t)t1) == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            t3 = (uint32_t)self->f_840 | (((1u << ((uint32_t)arg1 & 0x1fu)) & 0x3ffu) << 8u);
            self->f_840 = t3;
            eax = t3;
        }
    }
L_100d61dd:;
    *out_edx = edx;
    return eax;
L_100d61ac:;
    if (arg1 != 1u)
    {
        edx = in_edx;
        goto L_100d61dd;
    }
    eax = 0x32317721u;
    goto L_100d61b6;
}

#undef XiSkeletonActor_XiSkeletonActor_release_status_by_tag

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_part_is_shown(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) XiSkeletonActor_XiSkeletonActor_part_is_shown((struct o_100d6180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))

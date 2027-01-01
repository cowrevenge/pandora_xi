/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf0b0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_refresh_part_visibility_100cf0b0.h"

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
uint32_t XiSkeletonActor_XiSkeletonActor_refresh_part_visibility(struct o_100cf0b0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int8_t)self->f_840) >= 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = self->f_840;
        t1 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0x7fu);
        self->f_840 = t1;
        *out_edx = in_edx;
        XiSkeletonActor_XiSkeletonActor_release_status_by_tag(-24, (uintptr_t)self, 0x316c6b21u, arg1, 0u, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0x316c6b21u, arg1, 0u);
        t2 = (*out_edx);
        *out_edx = t2;
        XiSkeletonActor_XiSkeletonActor_release_status_by_tag(-24, (uintptr_t)self, 0x326c6b21u, arg1, 0u, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0x326c6b21u, arg1, 0u);
        t3 = (*out_edx);
        *out_edx = t3;
        XiSkeletonActor_XiSkeletonActor_release_status_by_tag(-24, (uintptr_t)self, 0x336c6b21u, arg1, 0u, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 0x336c6b21u, arg1, 0u);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return reg_eax;
}

#undef XiSkeletonActor_XiSkeletonActor_release_status_by_tag

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_refresh_part_visibility(a0, a1, a2, a3, a4) (XI_SP(a3) XiSkeletonActor_XiSkeletonActor_refresh_part_visibility((struct o_100cf0b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))

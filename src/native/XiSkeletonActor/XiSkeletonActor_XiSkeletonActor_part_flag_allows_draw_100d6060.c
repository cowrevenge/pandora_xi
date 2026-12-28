/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6060 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw_100d6060.h"
#include "config_get_value_10193850.h"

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
void XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw(struct o_1005e7e0_0 *param_1, uint32_t param_2, struct x_XiDateTime *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = 1u;
    char cVar1;
    uintptr_t iVar2;
    if (((((1 << (((uint8_t)param_2) & 0x1f)) & (param_1->f_840 >> 0x12)) & 1) != 0) && (param_2 == 0))
    {
        iVar2 = (config_get_value(190u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        if ((iVar2 != 1) && (cVar1 = ((uint32_t)XiSkeletonActor_XiSkeletonActor_release_status_by_tag(-16, (uintptr_t)in_esi, 825255457u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, 825255457u, 0u, 0u)), cVar1 == '\0'))
        {
            return;
        }
        param_1->f_840 = (uint32_t)((uint32_t)(param_1->f_840 & 0xfffbffff));
    }
    return;
}

#undef XiSkeletonActor_XiSkeletonActor_release_status_by_tag

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw((struct o_1005e7e0_0 *)(uintptr_t)(a0), (a1), (struct x_XiDateTime *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

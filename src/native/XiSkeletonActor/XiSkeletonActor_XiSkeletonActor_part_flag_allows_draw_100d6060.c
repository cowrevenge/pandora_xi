/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6060 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw_100d6060.h"
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"
#include "config_get_value_10193850.h"

void XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw(struct o_100d5430_0 *param_1, uint32_t param_2, struct o_100d6060_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    *out_eax = 1u;
    char cVar1;
    uintptr_t iVar2;
    if (((((1 << (((uint8_t)param_2) & 0x1f)) & ((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x840, 0x1074))) >> 0x12)) & 1) != 0) && (param_2 == 0))
    {
        iVar2 = (config_get_value(190u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        if ((iVar2 != 1) && (cVar1 = (XI_AT(-20) XiSkeletonActor_XiSkeletonActor_release_status_by_tag((struct o_100cef00_0 *)in_esi, 825255457u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), cVar1 == '\0'))
        {
            return;
        }
        *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x840, 0x1074)) = (uint32_t)((uint32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x840, 0x1074))) & 0xfffbffff));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiSkeletonActor_XiSkeletonActor_part_flag_allows_draw((struct o_100d5430_0 *)(uintptr_t)(a0), (a1), (struct o_100d6060_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

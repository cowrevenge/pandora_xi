/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf0b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_refresh_part_visibility_100cf0b0.h"
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"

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
    if (((int8_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074)))) >= 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074));
        t1 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0x7fu);
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x840, 0x1074)) = t1;
        *out_edx = in_edx;
        (XI_AT(-24) XiSkeletonActor_XiSkeletonActor_release_status_by_tag((struct o_100cef00_0 *)self, 0x316c6b21u, arg1, 0u, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        *out_edx = t2;
        (XI_AT(-24) XiSkeletonActor_XiSkeletonActor_release_status_by_tag((struct o_100cef00_0 *)self, 0x326c6b21u, arg1, 0u, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        *out_edx = t3;
        (XI_AT(-24) XiSkeletonActor_XiSkeletonActor_release_status_by_tag((struct o_100cef00_0 *)self, 0x336c6b21u, arg1, 0u, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_refresh_part_visibility(a0, a1, a2, a3, a4) (XI_SP(a3) XiSkeletonActor_XiSkeletonActor_refresh_part_visibility((struct o_100cf0b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d61f0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_part_flag_is_set_100d61f0.h"
#include "XiSkeletonActor_XiSkeletonActor_release_status_by_tag_100cef00.h"

void XiSkeletonActor_XiSkeletonActor_part_flag_is_set(struct o_100d61f0_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (!(((1u << ((uint32_t)param_2 & 0x1fu)) & (param_1->f_840 >> 0x12u)) & 1u))
    {
        eax = (1u << ((uint32_t)param_2 & 0x1fu)) & (param_1->f_840 >> 0x12u);
        edx = param_1->f_840 >> 0x12u;
        if (param_2 == 0)
        {
            *out_eax = eax;
            t1 = (uint32_t)(XI_AT(-20) XiSkeletonActor_XiSkeletonActor_release_status_by_tag((struct o_100cef00_0 *)param_1, 0x32306621u, param_2, param_2, reg_edi, (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            eax = t1;
            if (((uint8_t)eax) != 0u)
            {
                t2 = param_1->f_840;
                param_1->f_840 = (uint32_t)(t2 | 0x40000u);
            }
        }
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_part_flag_is_set(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiSkeletonActor_XiSkeletonActor_part_flag_is_set((struct o_100d61f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))

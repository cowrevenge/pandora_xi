/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf1c0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_forward_100cf1c0.h"
#include "XiSkeletonActor_XiSkeletonActor_part_flag_is_set_100d61f0.h"

void XiSkeletonActor_XiSkeletonActor_forward(struct o_1008c480_6 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    arg_0x4 = 0u;
    {
        pnx_callee_eax = in_eax;
        reg_edx = in_edx;
        reg_eax = ((XI_AT(0) XiSkeletonActor_XiSkeletonActor_part_flag_is_set((struct o_100cf0b0_0 *)self, arg_0x4, reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_forward(a0, a1, a2, a3, a4) (XI_SP(a3) XiSkeletonActor_XiSkeletonActor_forward((struct o_1008c480_6 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4)))

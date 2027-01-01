/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4bf0 */
#define XI_TYPED
#include "XiSkeletonActor_dtor_thunk_thunk_100a4bf0.h"
#include "XiSkeletonActor_dtor_thunk_100d73d0.h"

void XiSkeletonActor_dtor_thunk_thunk(struct o_100a4bd0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (struct o_100d4560_v312 *)c_1032d710;
    {
        *out_edx = in_edx;
        reg_eax = (XI_AT(0) XiSkeletonActor_dtor_thunk((struct o_100ab290_0 *)param_1, (struct o_10054360_0 **)in_eax, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_dtor_thunk_thunk(a0, a1, a2, a3, a4) (XI_SP(a2) XiSkeletonActor_dtor_thunk_thunk((struct o_100a4bd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

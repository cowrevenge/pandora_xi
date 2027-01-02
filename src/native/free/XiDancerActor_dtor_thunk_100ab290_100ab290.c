/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab290 */
#define XI_TYPED
#include "XiDancerActor_dtor_thunk_100ab290_100ab290.h"
#include "OnMove_dtor_100ab810.h"

void XiDancerActor_dtor_thunk_100ab290(struct o_100ab270_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (struct o_100d4560_v312 *)c_1032e890;
    (XI_AT(0) OnMove_dtor((struct o_100ab6c0_0 *)param_1, (uintptr_t)param_1, reg_esi, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_dtor_thunk_100ab290(a0, a1, a2, a3, a4) (XI_SP(a2) XiDancerActor_dtor_thunk_100ab290((struct o_100ab270_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

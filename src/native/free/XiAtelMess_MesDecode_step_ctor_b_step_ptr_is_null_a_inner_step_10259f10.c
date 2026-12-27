/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259f10 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a_inner_step_10259f10.h"

void XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a_inner_step(uintptr_t param_1, uintptr_t *out_eax)
{
    if (param_1 != 0)
    {
        while (1)
        {
            param_1 = (uintptr_t)((struct o_10259170_0 *)param_1)->f_4;
            if (((struct o_10259170_v2 *)param_1) == 0)
            {
                break;
            }
            if ((((struct o_10259170_v2 *)param_1)->f_8 != 0) && (((struct o_10259170_v2 *)param_1)->f_8 != 5))
            {
                *out_eax = (uintptr_t)((struct o_10259170_v2 *)param_1);
                return;
            }
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a_inner_step(a0, a1) XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_a_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

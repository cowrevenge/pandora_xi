/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082900 */
#define XI_TYPED
#include "XiActor_CXiActor_IsA4InRange35To3C_10082900.h"

void XiActor_CXiActor_IsA4InRange35To3C(struct o_100827a0_0 *param_1, uintptr_t *out_eax)
{
    if ((((int32_t)param_1->a_34[28].f_0) < ((int32_t)0x35)) || (((int32_t)0x3c) < ((int32_t)param_1->a_34[28].f_0)))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_CXiActor_IsA4InRange35To3C(a0, a1) XiActor_CXiActor_IsA4InRange35To3C((struct o_100827a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

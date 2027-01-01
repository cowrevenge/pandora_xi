/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e150 */
#define XI_TYPED
#include "XiActor_CXiActor_IsFlag1d0Clear_1008e150.h"

void XiActor_CXiActor_IsFlag1d0Clear(struct o_1008e150_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    uint32_t t1;
    if ((uint32_t)param_1->f_1d0 & 1u)
    {
        goto L_1008e16e;
    }
    eax = param_1->f_1d0;
    if (((uint32_t)eax >> 8u) & 1u)
    {
        goto L_1008e16e;
    }
    t1 = param_1->f_1ff;
    if (((uint8_t)t1) != 1u)
    {
        goto L_1008e16e;
    }
    {
        *out_eax = 1u;
        return;
    }
L_1008e16e:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_CXiActor_IsFlag1d0Clear(a0, a1) XiActor_CXiActor_IsFlag1d0Clear((struct o_1008e150_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

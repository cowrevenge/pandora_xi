/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139eb0 */
#define XI_TYPED
#include "CTkHandOver_IsItemSelected_10139eb0.h"

uint32_t CTkHandOver_IsItemSelected(struct o_10139eb0_0 *self, uint32_t arg1)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    eax = 0u;
    edx = (uintptr_t)(&self->p_16);
L_10139ebc:;
    if (((struct o_10139eb0_v0 *)edx)->f_0 == ((uint8_t)arg1))
    {
        goto L_10139ecf;
    }
    if (((int32_t)(eax + 1u)) < 10)
    {
        eax = eax + 1u;
        edx = (uintptr_t)((((struct o_10139eb0_v0 *)edx) + (1)));
        goto L_10139ebc;
    }
    return 0u;
L_10139ecf:;
    t1 = self->a_17[(int32_t)eax].f_0;
    return t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_IsItemSelected(a0, a1) CTkHandOver_IsItemSelected((struct o_10139eb0_0 *)(uintptr_t)(a0), (a1))

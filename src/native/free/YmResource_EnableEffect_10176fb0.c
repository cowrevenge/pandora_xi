/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10176fb0 */
#define XI_TYPED
#include "YmResource_EnableEffect_10176fb0.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"

uintptr_t YmResource_EnableEffect(struct o_10176fb0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = (YmResource_YmResource_GetRootParent((struct o_10072240_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    g_10621b38 = t1;
    if (self->f_20 == 0x656e7566u)
    {
        eax = self->f_20;
        edx = t2;
    }
    else
    {
        edx = t2;
        *out_edx = edx;
        t3 = (YmResource_YmResource_GetRootParent((struct o_10072240_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        t4 = (uint32_t)(*out_edx);
        *out_edx = t4;
        t5 = XI_CALL_AT(-4, (uintptr_t)c_10179430, 0x2u, (uintptr_t)0u, (uintptr_t)g_10631f24, (uintptr_t)0u, 2u, (uintptr_t)(&self->p_30), (uintptr_t)t3);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_EnableEffect(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmResource_EnableEffect((struct o_10176fb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))

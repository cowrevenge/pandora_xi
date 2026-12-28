/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1c30 */
#define XI_TYPED
#include "FsMacroContainer_getName_101a1c30.h"
#include "FsMacro_getName_101a19a0.h"

struct o_10065250_v113 *FsMacroContainer_getName(struct o_101a1b90_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint8_t *t1;
    uint32_t t2;
    if (((int32_t)arg1) < 0)
    {
        edx = in_edx;
        goto L_101a1c57;
    }
    if (((int32_t)arg1) >= 20)
    {
        edx = in_edx;
        goto L_101a1c57;
    }
    *out_edx = ((uint32_t)arg1 * 0x60u) - (uint32_t)arg1;
    FsMacro_getName((uintptr_t)(&self->a_4[(int32_t)((uint32_t)arg1)]), &pnx_callee_eax);
    t1 = ((uint8_t *)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
        goto L_101a1c59;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    if ((*((uint8_t *)eax)) != 0u)
    {
        goto L_101a1c59;
    }
L_101a1c57:;
    eax = 0u;
L_101a1c59:;
    *out_edx = edx;
    return (struct o_10065250_v113 *)eax;
    return ((struct o_10065250_v113 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_getName(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FsMacroContainer_getName((struct o_101a1b90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))

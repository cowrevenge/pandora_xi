/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b500 */
#define XI_TYPED
#include "fn_1006b500_1006b500.h"
#include "fn_1006b630_1006b630.h"

uint32_t fn_1006b500(struct o_1006b500_0 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    self->f_0_1 = (uint8_t)0u;
    eax = arg1;
    edx = in_edx;
L_1006b50c:;
    t1 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)self - arg1) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (edx & 0xffffff00u) | t1;
        goto L_1006b50c;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    edx = (edx & 0xffffff00u) | t1;
    *out_edx = edx;
    t2 = fn_1006b630((struct o_1006b630_0 *)self);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1006b500(a0, a1, a2, a3, a4) fn_1006b500((struct o_1006b500_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))

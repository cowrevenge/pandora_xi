/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b540 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "script_bit_math_routine_c_1006b540.h"

uintptr_t script_bit_math_routine_c(struct o_1006b540_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    eax = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
L_1006b54d:;
    if ((*((uint8_t *)eax)) != 0x5cu)
    {
        edx = (edx & 0xffffff00u) | (*((uint8_t *)eax));
    }
    else
    {
        edx = (edx & 0xffffff00u) | (*((uint8_t *)eax));
        esi = ((uint32_t)(((uintptr_t)((uint8_t *)eax) - (uintptr_t)self) / XI_BY(1, 1) * XI_BY(1, 1))) + 1u;
    }
    if (((uint8_t)edx) == 0u)
    {
        goto L_1006b55e;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    goto L_1006b54d;
L_1006b55e:;
    if (arg1 == 0u)
    {
        goto L_1006b57b;
    }
    ecx = (uintptr_t)(&self->a_0[(int32_t)esi]);
    esi = (uint32_t)(arg1 - (uintptr_t)(&self->a_0[(int32_t)esi]));
L_1006b56c:;
    t1 = *((uint8_t *)ecx);
    ((uint8_t *)ecx)[(int32_t)esi] = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        edx = (edx & 0xffffff00u) | t1;
        goto L_1006b56c;
    }
    edx = (edx & 0xffffff00u) | t1;
    *out_edx = edx;
    return arg1;
L_1006b57b:;
    *out_edx = edx;
    return (uintptr_t)(&self->a_0[(int32_t)esi]);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_bit_math_routine_c(a0, a1, a2, a3) ((uint32_t)(uintptr_t)script_bit_math_routine_c((struct o_1006b540_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3)))

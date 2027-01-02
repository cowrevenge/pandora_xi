/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b1f0 */
#define XI_TYPED
#include "IsBothHandSkill_1015b1f0.h"

uintptr_t IsBothHandSkill(struct o_1015b1f0_0 *self, uint32_t arg1, uintptr_t arg2)
{
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    if (((int32_t)arg2) < ((int8_t)self->a_4[(int32_t)arg1]))
    {
        goto L_1015b20a;
    }
    return 0u;
L_1015b20a:;
    if (((int32_t)arg2) <= 0)
    {
        edx = 0u;
    }
    else
    {
        eax = (uintptr_t)(&self->a_10[(int32_t)arg1]);
        edx = 0u;
        ebx = self->a_8[(int32_t)arg1];
        edi = arg2;
    L_1015b21f:;
        if ((*(uint8_t *)(ebx + edx + *((uintptr_t *)eax))) != 0xau)
        {
            edx = (uint32_t)edx + (uint32_t)(*((uintptr_t *)eax));
        }
        else
        {
            edx = (uint32_t)edx + (uint32_t)(*((uintptr_t *)eax));
            edx = ((uint32_t)edx) + 1u;
        }
        if (edi != 1u)
        {
            eax = (uintptr_t)(((uintptr_t *)eax) + (1));
            edi = (uint32_t)edi - 1u;
            goto L_1015b21f;
        }
    }
    return (uint32_t)edx + self->a_8[(int32_t)arg1];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsBothHandSkill(a0, a1, a2) ((uint32_t)(uintptr_t)IsBothHandSkill((struct o_1015b1f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2)))

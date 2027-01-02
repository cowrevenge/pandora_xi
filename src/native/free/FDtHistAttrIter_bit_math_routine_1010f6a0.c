/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f6a0 */
#define XI_TYPED
#include "FDtHistAttrIter_bit_math_routine_1010f6a0.h"

uint32_t FDtHistAttrIter_bit_math_routine(struct o_1010f6a0_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    if (self->f_8->f_4 == 0)
    {
        goto L_1010f779;
    }
    eax = (uintptr_t)self->f_8->f_4;
    edx = (uintptr_t)self->f_8;
    if (((struct o_1010f6a0_v0 *)edx)->f_8 == 0)
    {
        goto L_1010f779;
    }
    self->f_8 = (struct o_1010f6a0_v0 *)((struct o_1010f6a0_v1 *)eax);
    if (((struct o_1010f6a0_v1 *)eax)->f_4 == 0)
    {
        goto L_1010f779;
    }
    if (((struct o_1010f6a0_v1 *)eax)->f_8 == 0)
    {
        goto L_1010f779;
    }
    if ((uintptr_t)(&self->f_c) != ((struct o_1010f6a0_v1 *)eax)->f_0)
    {
        edx = ((struct o_1010f6a0_v1 *)eax)->f_0;
        eax = (uintptr_t)(&self->f_c);
        edx = (uint32_t)(edx - (uintptr_t)(&self->f_c));
        esi = 3u;
    L_1010f6e8:;
        t1 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)eax) + ((int32_t)((uint32_t)edx))));
        *((uint32_t *)eax) = t1;
        if (((uint32_t)esi) != 1u)
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (1));
            esi = ((uint32_t)esi) - 1u;
            goto L_1010f6e8;
        }
    }
    if ((uintptr_t)(&self->f_18) != self->f_8->f_0 + 0xcu)
    {
        edx = self->f_8->f_0 + 0xcu;
        eax = (uintptr_t)(&self->f_18);
        edx = ((uint32_t)edx - (uintptr_t)(&self->f_18));
        esi = 3u;
    L_1010f70b:;
        t2 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)eax) + ((int32_t)((uint32_t)edx))));
        *((uint32_t *)eax) = t2;
        if (((uint32_t)esi) != 1u)
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (1));
            esi = ((uint32_t)esi) - 1u;
            goto L_1010f70b;
        }
    }
L_1010f716:;
    if (self->f_8->f_4 != 0)
    {
        eax = (uintptr_t)self->f_8->f_4;
        self->f_8 = (struct o_1010f6a0_v0 *)((struct o_1010f6a0_v1 *)eax);
    }
    if (self->f_8->f_4 == 0)
    {
        edx = (uintptr_t)self->f_8->f_4;
        goto L_1010f765;
    }
    eax = (uintptr_t)self->f_8;
    if (((struct o_1010f6a0_v0 *)eax)->f_8 == 0)
    {
        edx = ((struct o_1010f6a0_v0 *)eax)->f_8;
        goto L_1010f765;
    }
    edx = (uintptr_t)(&self->f_c);
    edi = ((struct o_1010f6a0_v0 *)eax)->f_0;
    eax = 0u;
L_1010f73a:;
    if ((*((uint32_t *)edx)) != ((struct o_1010f6a0_v6 *)edi)->a_0[(int32_t)((uint32_t)eax)])
    {
        goto L_1010f765;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
    {
        eax = ((uint32_t)eax) + 1u;
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_1010f73a;
    }
    eax = 0u;
    edx = edi + 0xcu;
    esi = (uintptr_t)(&self->f_18);
L_1010f751:;
    if ((*((uint32_t *)esi)) != (*((uint32_t *)edx)))
    {
        goto L_1010f765;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 3)
    {
        eax = ((uint32_t)eax) + 1u;
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_1010f751;
    }
    goto L_1010f716;
L_1010f765:;
    if (self->f_8->f_8 == 0)
    {
        eax = self->f_8->f_8;
    }
    else
    {
        eax = self->f_8->f_8;
        self->f_8 = (struct o_1010f6a0_v0 *)eax;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1010f779:;
    self->f_c = 0u;
    self->f_10 = 0u;
    self->f_14 = 0u;
    self->f_18 = 0u;
    self->f_1c = 0u;
    self->f_20 = 0u;
    *out_edx = 0u;
    return (uint32_t)((uintptr_t)(&self->f_18) & 0xffffff00u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistAttrIter_bit_math_routine(a0, a1) FDtHistAttrIter_bit_math_routine((struct o_1010f6a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))

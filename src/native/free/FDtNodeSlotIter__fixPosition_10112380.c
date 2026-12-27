/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112380 */
#define XI_TYPED
#include "FDtNodeSlotIter__fixPosition_10112380.h"
#include "FDtSubSlot_fn_10110b20_10110b20.h"

uint32_t FDtNodeSlotIter__fixPosition(struct o_10112380_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    if (self->f_5 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_5;
        goto L_1011240e;
    }
L_1011238e:;
    if (((struct o_101122c0_v6 *)self->f_10)->f_4 == 0)
    {
        eax = self->f_10;
        goto L_1011240e;
    }
    eax = self->f_10;
    if (((struct o_101122c0_v6 *)eax)->f_8 == 0)
    {
        goto L_1011240e;
    }
    if (self->f_0 == 0)
    {
        eax = self->f_0;
        goto L_10112408;
    }
    eax = self->f_0;
    if (eax != 2u)
    {
        goto L_101123b6;
    }
    if (((struct o_10112380_v4 *)((struct o_101122c0_v6 *)self->f_10)->f_0)->f_8 != 0u)
    {
        eax = ((uint32_t)self->f_10 & 0xffffff00u) | ((struct o_10112380_v4 *)((struct o_101122c0_v6 *)self->f_10)->f_0)->f_8;
        goto L_10112408;
    }
    eax = ((uint32_t)self->f_10 & 0xffffff00u) | ((struct o_10112380_v4 *)((struct o_101122c0_v6 *)self->f_10)->f_0)->f_8;
L_101123b6:;
    *out_eax = eax;
    t1 = ((struct o_101122c0_v6 *)self->f_10)->f_0;
    t2 = FDtSubSlot_fn_10110b20((struct o_10110b20_0 *)t1);
    t3 = (uint32_t)(*out_ecx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_101123e2;
    }
    ecx = t3;
    if (self->f_0 == 1u)
    {
        eax = self->f_0;
        goto L_10112408;
    }
    eax = self->f_0;
    if (eax != 2u)
    {
        goto L_101123e2;
    }
    if (((struct o_10112380_v4 *)((struct o_101122c0_v6 *)self->f_10)->f_0)->f_8 != 0u)
    {
        eax = ((struct o_101122c0_v6 *)self->f_10)->f_0;
        goto L_10112408;
    }
    eax = ((struct o_101122c0_v6 *)self->f_10)->f_0;
    if (((struct o_10112380_v4 *)eax)->f_50 == 1u)
    {
        goto L_10112408;
    }
L_101123e2:;
    if (((uint8_t)arg1) == 0u)
    {
        if (((struct o_101122c0_v6 *)self->f_10)->f_8 != 0)
        {
            eax = (uintptr_t)((struct o_101122c0_v6 *)self->f_10)->f_8;
            self->f_10 = (uintptr_t)((struct o_101122c0_v6 *)eax);
        }
    }
    else
    {
        if (((struct o_101122c0_v6 *)self->f_10)->f_4 != 0)
        {
            eax = (uintptr_t)((struct o_101122c0_v6 *)self->f_10)->f_4;
            self->f_10 = (uintptr_t)((struct o_101122c0_v6 *)eax);
        }
    }
    goto L_1011238e;
L_10112408:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1011240e:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNodeSlotIter__fixPosition(a0, a1, a2, a3, a4, a5) FDtNodeSlotIter__fixPosition((struct o_10112380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))

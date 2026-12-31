/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2f00 */
#define XI_TYPED
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_100a2f00.h"

uintptr_t recv_0x04D_fragments_step_getMOTDSigForLang_inner_step(struct o_100a2f00_0 *self, uintptr_t in_df)
{
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
L_100a2f0c:;
    if ((uintptr_t)(&self->a_70[0]) >= (uintptr_t)(&self->p_f0))
    {
        goto L_100a2f51;
    }
    edx = (uintptr_t)(&self->a_70[0]);
    ebx = 0u;
L_100a2f15:;
    if (((struct o_100a2f00_v0 *)edx)->f_0_1 != 0u)
    {
        if (((struct o_100a2f00_v0 *)edx)->f_8 != 0u)
        {
            if (((struct o_100a2f00_v0 *)edx)->f_c != 0u)
            {
                if (((struct o_100a2f00_v0 *)edx)->f_18 == self->f_68)
                {
                    eax = self->f_68;
                    t1 = ((uint32_t)eax) + (uint32_t)((struct o_100a2f00_v0 *)edx)->f_1c;
                    self->f_68 = t1;
                    edi = (uintptr_t)((struct o_100a2f00_v0 *)edx);
                    eax = 0u;
                    ecx = 8u;
                    while (ecx)
                    {
                        *((uintptr_t *)edi) = eax;
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ebx = ebx + 1u;
                }
            }
        }
    }
    if ((uintptr_t)((((struct o_100a2f00_v0 *)edx) + (1))) < (uintptr_t)(&self->p_f0))
    {
        edx = (uintptr_t)((((struct o_100a2f00_v0 *)edx) + (1)));
        goto L_100a2f15;
    }
    if (((int32_t)ebx) > 0)
    {
        goto L_100a2f0c;
    }
L_100a2f51:;
    if (self->f_48 != 0)
    {
        eax = (uintptr_t)self->f_48;
        t2 = self->f_68;
        ((struct o_100a2f00_v18 *)eax)->f_c = t2;
    }
    return ((uint32_t)self->f_60 & 0xffffff00u) | (((int32_t)self->f_60) <= ((int32_t)self->f_68));
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x04D_fragments_step_getMOTDSigForLang_inner_step(a0, a1) ((uint32_t)(uintptr_t)recv_0x04D_fragments_step_getMOTDSigForLang_inner_step((struct o_100a2f00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))

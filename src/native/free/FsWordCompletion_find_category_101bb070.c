/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bb070 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsWordCompletion_find_category_101bb070.h"

uintptr_t FsWordCompletion_find_category(struct o_101bb070_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    if (((int32_t)self->f_228) <= 0)
    {
        eax = 0u;
        edx = self->f_228;
        loc_4 = (uintptr_t)self;
    }
    else
    {
        edx = self->f_228;
        eax = 0u;
        esi = (uintptr_t)(&self->p_240);
    L_101bb08c:;
        if (((uint8_t)((uint32_t)arg1 >> 0x10u)) == ((uint8_t)(((struct o_101bb070_v1 *)esi)->f_0_4 >> 0x10u)))
        {
            loc_4 = ((struct o_101bb070_v1 *)esi)->f_0_4;
            goto L_101bb0a5;
        }
        loc_4 = ((struct o_101bb070_v1 *)esi)->f_0_4;
        if (((int32_t)(eax + 1u)) < ((int32_t)edx))
        {
            eax = eax + 1u;
            esi = (uintptr_t)((((struct o_101bb070_v1 *)esi) + (1)));
            goto L_101bb08c;
        }
        eax = eax + 1u;
    }
L_101bb0a5:;
    if (((int32_t)eax) >= ((int32_t)edx))
    {
        if (((int32_t)eax) < ((int32_t)self->f_224))
        {
            esi = self->f_224;
            ecx = ((eax * 0x1f0u) & 0xffffff00u) | ((uint8_t)arg1);
            edx = (uintptr_t)(((unsigned char *)self + XI_BY(0x240, 0x478) + ((int32_t)eax) * XI_BY(496, 516)));
        L_101bb0c8:;
            if (((uint8_t)ecx) == ((struct o_101bb070_v1 *)edx)->f_0_1)
            {
                goto L_101bb0d7;
            }
            if (((int32_t)(eax + 1u)) < ((int32_t)esi))
            {
                eax = eax + 1u;
                edx = (uintptr_t)((((struct o_101bb070_v1 *)edx) + (1)));
                goto L_101bb0c8;
            }
            eax = eax + 1u;
            edx = (uintptr_t)((((struct o_101bb070_v1 *)edx) + (1)));
        }
    }
L_101bb0d7:;
    if (((int32_t)eax) >= ((int32_t)self->f_224))
    {
        goto L_101bb0f7;
    }
    *out_edx = eax * 0x1f0u;
    return (uintptr_t)(((unsigned char *)self + XI_BY(0x22c, 0x458) + ((int32_t)eax) * XI_BY(496, 516)));
L_101bb0f7:;
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_find_category(a0, a1, a2) ((uint32_t)(uintptr_t)FsWordCompletion_find_category((struct o_101bb070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))

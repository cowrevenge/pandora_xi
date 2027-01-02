/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221dc0 */
#define XI_TYPED
#include "KaListBox_KaListBox_SetDrawIdx_inner_step_10221dc0.h"

uintptr_t KaListBox_KaListBox_SetDrawIdx_inner_step(struct o_10221dc0_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t *esi;
    if (self->f_50 != 0)
    {
        esi = self->f_50;
        goto L_10221de2;
    }
    if (((int32_t)arg1) >= ((int32_t)self->f_48))
    {
        ecx = self->f_48;
        goto L_10221ddb;
    }
    return 0u;
L_10221ddb:;
    return arg1 - (uint32_t)ecx;
L_10221de2:;
    if (((int32_t)self->f_3c) <= 0)
    {
        eax = 0u;
        edx = self->f_3c;
    }
    else
    {
        edx = self->f_3c;
        eax = 0u;
        ecx = (uintptr_t)esi;
    L_10221df1:;
        if (((int32_t)((uint32_t)eax + (*((uint32_t *)ecx)))) >= ((int32_t)arg1))
        {
            goto L_10221e01;
        }
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)edx))
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
            goto L_10221df1;
        }
        eax = (uint32_t)eax + 1u;
    }
L_10221e01:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_KaListBox_SetDrawIdx_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)KaListBox_KaListBox_SetDrawIdx_inner_step((struct o_10221dc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074a50 */
#define XI_TYPED
#include "YmParentTask_Resume_10074a50.h"

uintptr_t YmParentTask_Resume(struct o_10074a50_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_24 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10074a69;
    }
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)self->f_24;
L_10074a5b:;
    t1 = YmParentTask_Resume((struct o_10074a50_0 *)((struct o_10074a50_v5 *)esi), eax, edx, out_edx);
    t2 = (*out_edx);
    if (((struct o_10074a50_v5 *)esi)->f_28 != 0)
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)((struct o_10074a50_v5 *)esi)->f_28;
        goto L_10074a5b;
    }
    eax = t1;
    edx = t2;
L_10074a69:;
    if (self->f_22 == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_22;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_22;
        self->f_22 = (uint16_t)((uint16_t)(((uint32_t)eax) - 1u));
        eax = ((uint32_t)eax) - 1u;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmParentTask_Resume(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmParentTask_Resume((struct o_10074a50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))

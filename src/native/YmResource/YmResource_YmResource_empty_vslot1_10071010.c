/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071010 */
#define XI_TYPED
#include "YmResource_YmResource_empty_vslot1_10071010.h"

uintptr_t YmResource_YmResource_empty_vslot1(struct o_10071010_0 *self, uint32_t *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10037730_v6 *t4;
    uintptr_t t5;
    uintptr_t t6;
    if ((*arg1) == 1u)
    {
        eax = (*arg1) - 1u;
        goto L_10071026;
    }
    eax = (*arg1) - 1u;
    if (((uint32_t)eax) == 3u)
    {
        eax = ((uint32_t)eax) - 3u;
        goto L_10071026;
    }
    eax = ((uint32_t)eax) - 3u;
    if (((uint32_t)eax) != 3u)
    {
        eax = ((uint32_t)eax) - 3u;
        edx = in_edx;
        goto L_1007104b;
    }
    eax = ((uint32_t)eax) - 3u;
L_10071026:;
    if (self->f_40_1 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_40_1;
        t1 = self->f_3c;
        t2 = self->f_34;
        *out_edx = t2;
        XI_CALL_AT(-4, (uintptr_t)self->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)t1);
        t3 = (*out_edx);
        edx = t3;
    }
    self->f_3c = 0u;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t4 = self->f_0;
    XI_CALL_AT(-4, (uintptr_t)t4->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t5 = (*out_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1007104b:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_empty_vslot1(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YmResource_YmResource_empty_vslot1((struct o_10071010_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

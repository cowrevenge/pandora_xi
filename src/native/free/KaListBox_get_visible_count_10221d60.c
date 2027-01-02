/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221d60 */
#define XI_TYPED
#include "KaListBox_get_visible_count_10221d60.h"

uintptr_t KaListBox_get_visible_count(struct o_10221d60_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t edi;
    uintptr_t edx;
    struct o_100224d0_v1167 *t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_38 != 0)
    {
        goto L_10221d6f;
    }
    return self->f_30;
L_10221d6f:;
    if (((int32_t)self->f_3c) <= 0)
    {
        edx = in_edx;
        edi = 0u;
        goto L_10221d92;
    }
    edx = in_edx;
    edi = 0u;
L_10221d79:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_44, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)edi);
    t3 = (*out_edx);
    if (((int32_t)(edi + (uint32_t)t2)) >= ((int32_t)self->f_38))
    {
        edx = t3;
        goto L_10221d92;
    }
    edx = t3;
    if (((int32_t)(edi + 1u)) < ((int32_t)self->f_3c))
    {
        edi = edi + 1u;
        goto L_10221d79;
    }
    edi = edi + 1u;
L_10221d92:;
    *out_edx = edx;
    return (uint32_t)self->f_38 - edi;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_get_visible_count(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) KaListBox_get_visible_count((struct o_10221d60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))

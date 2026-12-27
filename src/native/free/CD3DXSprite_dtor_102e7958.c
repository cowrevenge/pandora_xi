/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7958 */
#define XI_TYPED
#include "CD3DXSprite_dtor_102e7958.h"

void CD3DXSprite_dtor(struct o_102e7958_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_102e7958_v5 **eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_102e7958_v5 **t1;
    struct o_102e7958_v5 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_102e7958_v5 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = self->f_8;
    self->f_0 = (uintptr_t)c_10346494;
    if (t1 != 0)
    {
        eax = t1;
        if (self->f_14 == 0u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = self->f_14;
            *out_edx = (uintptr_t)(*eax);
            t2 = *eax;
            XI_CALL_AT(0, (uintptr_t)t2->f_e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)eax, (uintptr_t)ecx);
            t3 = (*out_edx);
            edx = t3;
        }
        if (self->f_10 == 0u)
        {
            ecx = self->f_10;
        }
        else
        {
            ecx = self->f_10;
            t4 = (uintptr_t)self->f_8;
            *out_edx = (uintptr_t)(*self->f_8);
            t5 = *self->f_8;
            XI_CALL_AT(-4, (uintptr_t)t5->f_e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)t4, (uintptr_t)ecx);
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            ecx = t6;
            edx = t7;
        }
        t8 = (uintptr_t)self->f_8;
        XI_CALL_AT(-4, (uintptr_t)(*self->f_8)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)t8);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSprite_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) CD3DXSprite_dtor((struct o_102e7958_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

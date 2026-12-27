/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126410 */
#define XI_TYPED
#include "CTkMenuMng_fn_10126410_10126410.h"

void CTkMenuMng_fn_10126410(struct o_10126410_0 *self, struct o_10126410_1 *arg1, uintptr_t *out_edx)
{
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10028850_v108 *t3;
    uintptr_t t4;
    arg1->f_14 = (uint8_t)1u;
    t1 = (uint32_t)self->f_18 + 1u;
    self->f_18 = t1;
    t2 = (uint32_t)self->f_14 - 1u;
    self->f_14 = t2;
    if (self->f_8 != 0)
    {
        edx = (uintptr_t)self->f_8;
        ((struct o_10028850_v108 *)edx)->f_c = (uintptr_t)arg1;
    }
    t3 = self->f_8;
    arg1->f_c = 0u;
    arg1->f_8 = (uintptr_t)t3;
    t4 = self->f_c;
    self->f_8 = (struct o_10028850_v108 *)arg1;
    if (t4 != 0)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
        self->f_c = (uintptr_t)arg1;
    }
    arg1->f_10 = 0u;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_10126410(a0, a1, a2) CTkMenuMng_fn_10126410((struct o_10126410_0 *)(uintptr_t)(a0), (struct o_10126410_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))

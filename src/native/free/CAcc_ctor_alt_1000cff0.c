/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000cff0 */
#define XI_TYPED
#include "CAcc_ctor_alt_1000cff0.h"

uintptr_t CAcc_ctor_alt(struct o_1000cff0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100030c0_v5 **t1;
    struct o_100030c0_v5 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_100030c0_v5 *t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = self->f_4;
    self->f_0 = (uintptr_t)c_10329a3c;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_edx = in_edx;
        t2 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-4, (uintptr_t)t2->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
        self->f_4 = 0;
    }
    if (self->f_c != 0)
    {
        eax = (uintptr_t)self->f_c;
        *out_edx = (uintptr_t)(*((struct o_100030c0_v5 **)eax));
        t5 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-4, (uintptr_t)t5->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t6 = (*out_edx);
        edx = t6;
        self->f_c = 0;
    }
    if (self->f_8 == 0)
    {
        eax = (uintptr_t)self->f_8;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
        reg_eax = (uintptr_t)((struct o_1000cff0_v18 *)eax);
        t7 = XI_CALL_AT(-4, (uintptr_t)((struct o_1000cff0_v18 *)eax)->f_0->a_0[0].f_8_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000cff0_v18 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000cff0_v18 *)eax));
        eax = t7;
        self->f_8 = 0;
    }
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAcc_ctor_alt(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CAcc_ctor_alt((struct o_1000cff0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))

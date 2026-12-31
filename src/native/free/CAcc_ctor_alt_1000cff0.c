/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000cff0 */
#define XI_TYPED
#include "CAcc_ctor_alt_1000cff0.h"

void CAcc_ctor_alt(struct o_1000cff0_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_100030c0_v14 **eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100030c0_v14 **t1;
    struct o_100030c0_v14 *t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_100030c0_v14 *t5;
    uintptr_t t6;
    t1 = self->f_4;
    self->f_0 = (uintptr_t)c_10329a3c;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_edx = in_edx;
        t2 = *eax;
        XI_CALL_AT(0, (uintptr_t)t2->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)eax);
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        self->f_4 = 0;
        ecx = t3;
        edx = t4;
    }
    if (self->f_c != 0)
    {
        eax = self->f_c;
        *out_edx = (uintptr_t)(*eax);
        t5 = *eax;
        XI_CALL_AT(-4, (uintptr_t)t5->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        t6 = (*out_edx);
        self->f_c = 0;
        edx = t6;
    }
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        XI_CALL_AT(-4, (uintptr_t)(*eax)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*eax), (uintptr_t)eax);
        self->f_8 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAcc_ctor_alt(a0, a1, a2, a3, a4) (XI_SP(a2) CAcc_ctor_alt((struct o_1000cff0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

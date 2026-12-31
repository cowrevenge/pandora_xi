/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d080 */
#define XI_TYPED
#include "CAcc_fn_1000d080_1000d080.h"

void CAcc_fn_1000d080(struct x_CAcc *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_100030c0_v14 **eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100030c0_v14 **t1;
    uintptr_t t10;
    struct o_100030c0_v14 *t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_100030c0_v14 *t14;
    uint32_t t15;
    struct o_100030c0_v14 *t2;
    uint32_t t3;
    uint32_t t4;
    struct o_100030c0_v14 *t5;
    uint32_t t6;
    uintptr_t t7;
    struct o_100030c0_v14 *t8;
    uint32_t t9;
    t1 = self->f_4;
    self->f_0 = (void *)c_10329a58;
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
        t4 = (uint32_t)(*out_edx);
        self->f_4 = 0;
        ecx = t3;
        edx = t4;
    }
    if (self->f_14 != 0)
    {
        eax = self->f_14;
        *out_edx = (uintptr_t)(*eax);
        t5 = *eax;
        XI_CALL_AT(-8, (uintptr_t)t5->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        self->f_14 = 0;
        ecx = t6;
        edx = t7;
    }
    if (self->f_c != 0)
    {
        eax = self->f_c;
        *out_edx = edx;
        t8 = *eax;
        XI_CALL_AT(-8, (uintptr_t)t8->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)eax);
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        self->f_c = 0;
        ecx = t9;
        edx = t10;
    }
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        *out_edx = (uintptr_t)(*eax);
        t11 = *eax;
        XI_CALL_AT(-8, (uintptr_t)t11->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        t12 = (uint32_t)(*out_ecx);
        t13 = (*out_edx);
        self->f_8 = 0;
        ecx = t12;
        edx = t13;
    }
    if (self->f_18 != 0)
    {
        eax = self->f_18;
        t14 = *eax;
        XI_CALL_AT(-8, (uintptr_t)t14->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t14, (uintptr_t)eax);
        t15 = (uint32_t)(*out_ecx);
        self->f_18 = 0;
        ecx = t15;
    }
    if (self->f_10 != 0)
    {
        eax = self->f_10;
        XI_CALL_AT(-8, (uintptr_t)(*eax)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)eax);
        self->f_10 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAcc_fn_1000d080(a0, a1, a2, a3, a4) (XI_SP(a2) CAcc_fn_1000d080((struct x_CAcc *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))

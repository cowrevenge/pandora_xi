/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000c7c0 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000c7c0_1000c7c0.h"

uintptr_t KO_MapLocation_fn_1000c7c0(struct o_1000c7c0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100030c0_v14 *t1;
    struct o_100030c0_v14 *t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_100030c0_v14 *t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t2;
    uintptr_t t3;
    struct o_100030c0_v14 *t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_100030c0_v14 *t7;
    uint32_t t8;
    uintptr_t t9;
    if (self->a_1ac[102].f_8 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->a_1ac[102].f_8;
        *out_edx = in_edx;
        t1 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(0, (uintptr_t)t1->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        self->a_1ac[102].f_8 = 0;
        ecx = t2;
        edx = t3;
    }
    if (self->a_1ac[102].f_c != 0)
    {
        eax = (uintptr_t)self->a_1ac[102].f_c;
        *out_edx = (uintptr_t)(*((struct o_100030c0_v14 **)eax));
        t4 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t4->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        self->a_1ac[102].f_c = 0;
        ecx = t5;
        edx = t6;
    }
    if (self->f_81c != 0)
    {
        eax = (uintptr_t)self->f_81c;
        *out_edx = edx;
        t7 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t7->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        self->f_81c = 0;
        ecx = t8;
        edx = t9;
    }
    if (self->f_820 != 0)
    {
        eax = (uintptr_t)self->f_820;
        *out_edx = (uintptr_t)(*((struct o_100030c0_v14 **)eax));
        t10 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t10->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t11 = (uint32_t)(*out_ecx);
        t12 = (*out_edx);
        self->f_820 = 0;
        ecx = t11;
        edx = t12;
    }
    if (self->f_824 != 0)
    {
        eax = (uintptr_t)self->f_824;
        t13 = *((struct o_100030c0_v14 **)eax);
        XI_CALL_AT(-8, (uintptr_t)t13->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t13, (uintptr_t)((struct o_100030c0_v14 **)eax));
        t14 = (uint32_t)(*out_ecx);
        self->f_824 = 0;
        ecx = t14;
    }
    if (self->f_82c == 0)
    {
        eax = (uintptr_t)self->f_82c;
    }
    else
    {
        eax = (uintptr_t)self->f_82c;
        *out_eax = (uintptr_t)((struct o_100030c0_v14 **)eax);
        t15 = XI_CALL_AT(-8, (uintptr_t)(*((struct o_100030c0_v14 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_100030c0_v14 **)eax));
        self->f_82c = 0;
        eax = t15;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000c7c0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) KO_MapLocation_fn_1000c7c0((struct o_1000c7c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))

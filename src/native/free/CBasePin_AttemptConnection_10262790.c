/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10262790 */
#define XI_TYPED
#include "CBasePin_AttemptConnection_10262790.h"

uintptr_t CBasePin_AttemptConnection(struct o_10262790_0 *self, struct o_10055240_0 **arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t sf;
    struct o_10262790_v1 *t1;
    uintptr_t t10;
    struct o_10055240_0 *t11;
    uintptr_t t12;
    struct o_10262790_v1 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_10055240_0 *t17;
    uintptr_t t18;
    struct o_10262790_v1 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    struct o_10262790_v1 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10262790_v1 *t8;
    uintptr_t t9;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_28, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    t3 = (*out_edx);
    if (((int32_t)t2) >= 0)
    {
        edx = t3;
        goto L_102627b6;
    }
    eax = t2;
    edi = t2;
    XI_CALL_AT(-16, (uintptr_t)self->f_0->f_2c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    return edi;
L_102627b6:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-16, (uintptr_t)t4->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg2);
    t6 = (*out_edx);
    if (t5 != 0)
    {
        eax = t5;
        edi = t5;
        sf = ((int32_t)t5) < 0;
        goto L_10262804;
    }
    eax = t5;
    edx = t6;
    self->f_18 = (struct o_100030c0_v14 **)arg1;
    *out_eax = eax;
    t7 = XI_CALL_AT(-16, (uintptr_t)(*arg1)->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*arg1), (uintptr_t)arg1);
    *out_edx = (uintptr_t)self->f_0;
    t8 = self->f_0;
    t9 = XI_CALL_AT(-16, (uintptr_t)t8->f_24, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg2);
    t10 = (*out_edx);
    if (((int32_t)t9) < 0)
    {
        eax = t9;
        edi = t9;
        goto L_1026281b;
    }
    edx = t10;
    *out_eax = (uintptr_t)(*arg1);
    t11 = *arg1;
    t12 = XI_CALL_AT(-16, (uintptr_t)t11->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&self->f_c), (uintptr_t)arg1, (uintptr_t)(&self->f_c), (uintptr_t)arg2);
    if (((int32_t)t12) < 0)
    {
        eax = t12;
        edi = t12;
        goto L_1026281b;
    }
    eax = t12;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t13 = self->f_0;
    t14 = XI_CALL_AT(-16, (uintptr_t)t13->f_30, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((int32_t)t14) >= 0)
    {
        edi = t14;
        goto L_10262836;
    }
    ecx = t15;
    edx = t16;
    edi = t14;
    *out_eax = (uintptr_t)(*arg1);
    t17 = *arg1;
    t18 = XI_CALL_AT(-16, (uintptr_t)t17->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)arg1);
    eax = t18;
L_1026281b:;
    *out_edx = (uintptr_t)self->f_0;
    t19 = self->f_0;
    XI_CALL_AT(-16, (uintptr_t)t19->f_2c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t20 = (*out_edx);
    if (self->f_18 != 0)
    {
        eax = (uintptr_t)self->f_18;
        edx = t20;
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_100030c0_v14 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v14 **)eax)), (uintptr_t)((struct o_100030c0_v14 **)eax));
        self->f_18 = 0;
    }
L_10262836:;
    return edi;
L_10262804:;
    if (!sf)
    {
        goto L_10262816;
    }
    if (edi == 0x80004005u)
    {
        goto L_10262816;
    }
    if (edi != 0x80070057u)
    {
        goto L_1026281b;
    }
L_10262816:;
    edi = 0x8004022au;
    goto L_1026281b;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBasePin_AttemptConnection(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CBasePin_AttemptConnection((struct o_10262790_0 *)(uintptr_t)(a0), (struct o_10055240_0 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a6e0 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"

uintptr_t KO_MapLocation_fn_1000a6e0(struct o_1000a6e0_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, struct o_100013c0_t3 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    uintptr_t l_20;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)(uintptr_t)arg3;
#endif
    uintptr_t edx;
    struct o_10005a40_v6463 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_1000a6e0_v76 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    if (arg3 != 0)
    {
        arg3->f_0 = 0u;
    }
    l_34.f_0 = (uintptr_t)(&l_20);
    t1 = self->f_90;
    l_38.f_0 = (uintptr_t)t1;
    XI_CALL_AT(-48, (uintptr_t)(*t1)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(*t1), (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&l_20));
    l_34.f_0 = (uintptr_t)(&arg_at_c);
    l_38.f_0 = arg5;
    l_3c.f_0 = 0x15u;
    l_40.f_0 = arg4;
    l_44.f_0 = 1u;
    l_48.f_0 = (uint32_t)((uint16_t)arg2);
    l_4c.f_0 = (uint32_t)((uint16_t)arg1);
    t2 = (uintptr_t)self->f_c;
    l_50.f_0 = t2;
    *out_eax = t2;
    *out_edx = arg4;
    t3 = XI_CALL_AT(-48, (uintptr_t)self->f_c->f_0->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_c->f_0, (uintptr_t)0u, 8u, (uintptr_t)t2, (uintptr_t)((uint16_t)arg1), (uintptr_t)((uint16_t)arg2), (uintptr_t)1u, (uintptr_t)arg4, (uintptr_t)0x15u, (uintptr_t)arg5, (uintptr_t)(&arg_at_c));
    t4 = (*out_edx);
    if (((int32_t)t3) >= 0)
    {
        edx = t4;
        goto L_1000a7b9;
    }
    l_34.f_0 = (uintptr_t)(&arg_at_c);
    l_38.f_0 = arg5;
    l_3c.f_0 = 0x19u;
    l_40.f_0 = arg4;
    l_44.f_0 = 1u;
    l_48.f_0 = (uint32_t)((uint16_t)arg2);
    l_4c.f_0 = (uint32_t)((uint16_t)arg1);
    t5 = (uintptr_t)self->f_c;
    l_50.f_0 = t5;
    *out_eax = t5;
    *out_edx = arg4;
    t6 = XI_CALL_AT(-48, (uintptr_t)self->f_c->f_0->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_c->f_0, (uintptr_t)0u, 8u, (uintptr_t)t5, (uintptr_t)((uint16_t)arg1), (uintptr_t)((uint16_t)arg2), (uintptr_t)1u, (uintptr_t)arg4, (uintptr_t)0x19u, (uintptr_t)arg5, (uintptr_t)(&arg_at_c));
    t7 = (*out_edx);
    if (((int32_t)t6) >= 0)
    {
        edx = t7;
        goto L_1000a7b9;
    }
    l_34.f_0 = (uintptr_t)(&arg_at_c);
    l_38.f_0 = arg5;
    l_3c.f_0 = 0x16u;
    l_40.f_0 = arg4;
    l_44.f_0 = 1u;
    l_48.f_0 = (uint32_t)((uint16_t)arg2);
    l_4c.f_0 = (uint32_t)((uint16_t)arg1);
    t8 = (uintptr_t)self->f_c;
    l_50.f_0 = t8;
    *out_eax = t8;
    *out_edx = arg4;
    t9 = XI_CALL_AT(-48, (uintptr_t)self->f_c->f_0->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_c->f_0, (uintptr_t)0u, 8u, (uintptr_t)t8, (uintptr_t)((uint16_t)arg1), (uintptr_t)((uint16_t)arg2), (uintptr_t)1u, (uintptr_t)arg4, (uintptr_t)0x16u, (uintptr_t)arg5, (uintptr_t)(&arg_at_c));
    t10 = (*out_edx);
    if (((int32_t)t9) >= 0)
    {
        edx = t10;
        goto L_1000a7b9;
    }
    l_34.f_0 = (uintptr_t)(&arg_at_c);
    l_38.f_0 = arg5;
    l_3c.f_0 = 0x18u;
    l_40.f_0 = arg4;
    l_44.f_0 = 1u;
    l_48.f_0 = (uint32_t)((uint16_t)arg2);
    l_4c.f_0 = (uint32_t)((uint16_t)arg1);
    t11 = (uintptr_t)self->f_c;
    l_50.f_0 = t11;
    *out_eax = t11;
    *out_edx = arg4;
    t12 = XI_CALL_AT(-48, (uintptr_t)self->f_c->f_0->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_c->f_0, (uintptr_t)0u, 8u, (uintptr_t)t11, (uintptr_t)((uint16_t)arg1), (uintptr_t)((uint16_t)arg2), (uintptr_t)1u, (uintptr_t)arg4, (uintptr_t)0x18u, (uintptr_t)arg5, (uintptr_t)(&arg_at_c));
    t13 = (*out_edx);
    if (((int32_t)t12) >= 0)
    {
        edx = t13;
        goto L_1000a7b9;
    }
    l_34.f_0 = (uintptr_t)(&arg_at_c);
    l_38.f_0 = arg5;
    t14 = l_20;
    l_3c.f_0 = t14;
    l_40.f_0 = arg4;
    l_44.f_0 = 1u;
    l_48.f_0 = (uint32_t)((uint16_t)arg2);
    l_4c.f_0 = (uint32_t)((uint16_t)arg1);
    t15 = (uintptr_t)self->f_c;
    l_50.f_0 = t15;
    *out_eax = (uintptr_t)self->f_c->f_0;
    *out_edx = t14;
    t16 = self->f_c->f_0;
    t17 = XI_CALL_AT(-48, (uintptr_t)t16->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)arg4, (uintptr_t)0u, 8u, (uintptr_t)t15, (uintptr_t)((uint16_t)arg1), (uintptr_t)((uint16_t)arg2), (uintptr_t)1u, (uintptr_t)arg4, (uintptr_t)t14, (uintptr_t)arg5, (uintptr_t)(&arg_at_c));
    t18 = (*out_edx);
    if (((int32_t)t17) < 0)
    {
        edx = t18;
        goto L_1000a7c7;
    }
    edx = t18;
L_1000a7b9:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    *out_edx = edx;
    return (uintptr_t)arg3;
L_1000a7c7:;
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    *out_edx = edx;
    return 0u;
}

#undef arg_at_c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a6e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100013c0_t3 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025330 */
#define XI_TYPED
#include "ProjTex_BeginPass_10025330.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"

uintptr_t ProjTex_BeginPass(struct o_10025330_0 *self, struct o_10025330_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_44.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    if (self->f_4 != 0)
    {
        goto L_10025358;
    }
    eax = self->f_4;
    edx = t1;
    *out_eax = eax;
    MathVector_Nop();
    t2 = 0u;
    return t2 & 0xffffff00u;
L_10025358:;
    g_10456e58 = arg1->f_0;
    t3 = arg1->f_4;
    t4 = g_1045666c;
    g_10456e5c = t3;
    g_10456e68 = arg2;
    t5 = self->f_4;
    l_48.f_0 = t5;
    l_4c.f_0 = 0u;
    t6 = ((struct o_10002040_t3 *)t4)->f_c;
    l_50.f_0 = t6;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)t4)->f_c)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)t5);
    l_48.f_0 = 8u;
    l_4c.f_0 = 0x19u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t7;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0x19u, (uintptr_t)8u);
    l_48.f_0 = 0u;
    l_4c.f_0 = 0xeu;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t8;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0xeu, (uintptr_t)0u);
    l_48.f_0 = 1u;
    l_4c.f_0 = 9u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t9;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)9u, (uintptr_t)1u);
    l_48.f_0 = 1u;
    l_4c.f_0 = 0xdu;
    l_50.f_0 = 0u;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t10;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)1u);
    l_48.f_0 = 1u;
    l_4c.f_0 = 0xeu;
    l_50.f_0 = 0u;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t11;
    *out_eax = t11;
    t12 = XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)1u);
    l_48.f_0 = arg3;
    Matrix_Copy((struct o_100279f0_0 *)(&l_40), (struct o_100279f0_1 *)arg3, out_edx);
    if (((uint32_t)g_10456e50 & 0xff000000u) != 0x80000000u)
    {
        l_48.f_0 = 1u;
        l_4c.f_0 = 0x1bu;
        t13 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_50.f_0 = t13;
        *out_edx = ((struct o_10003890_t3 *)t13)->f_0;
        t14 = ((struct o_10003890_t3 *)t13)->f_0;
        XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)t14)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)0x1bu, (uintptr_t)1u);
        t15 = (*out_edx);
        l_48.f_0 = 5u;
        l_4c.f_0 = 0x13u;
        t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_50.f_0 = t16;
        XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)0x13u, (uintptr_t)5u);
        l_48.f_0 = 2u;
        l_4c.f_0 = 0x14u;
        t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_50.f_0 = t17;
        XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)0x14u, (uintptr_t)2u);
    }
    l_48.f_0 = (uintptr_t)(&l_40);
    l_4c.f_0 = 0x10u;
    t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t18;
    *out_edx = (uintptr_t)(&l_40);
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)0x10u, (uintptr_t)(&l_40));
    t19 = (*out_edx);
    l_48.f_0 = 0x104u;
    l_4c.f_0 = 0x18u;
    l_50.f_0 = 0u;
    t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t20;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t20, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0x104u);
    l_48.f_0 = 0x20000u;
    l_4c.f_0 = 0xbu;
    l_50.f_0 = 0u;
    t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t21;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t21)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t21)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t21, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0x20000u);
    l_48.f_0 = 2u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 0u;
    t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t22;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t22)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t22)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    l_48.f_0 = 5u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 1u;
    t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t23;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t23)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t23)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t23, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)5u);
    l_48.f_0 = 1u;
    l_4c.f_0 = 2u;
    l_50.f_0 = 1u;
    t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t24;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)1u);
    l_48.f_0 = 3u;
    l_4c.f_0 = 3u;
    l_50.f_0 = 1u;
    t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t25;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)3u);
    l_48.f_0 = 6u;
    l_4c.f_0 = 4u;
    l_50.f_0 = 1u;
    t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t26;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t26, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)6u);
    l_48.f_0 = 1u;
    l_4c.f_0 = 5u;
    l_50.f_0 = 1u;
    t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t27;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t27)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t27, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)1u);
    l_48.f_0 = 3u;
    l_4c.f_0 = 6u;
    l_50.f_0 = 1u;
    t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t28;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t28, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)3u);
    l_48.f_0 = 1u;
    l_4c.f_0 = 1u;
    l_50.f_0 = 2u;
    t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t29;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t29, (uintptr_t)2u, (uintptr_t)1u, (uintptr_t)1u);
    l_48.f_0 = 1u;
    l_4c.f_0 = 4u;
    l_50.f_0 = 2u;
    t30 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_54.f_0 = t30;
    XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t30)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t30)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t30, (uintptr_t)2u, (uintptr_t)4u, (uintptr_t)1u);
    l_48.f_0 = g_10456e50;
    l_4c.f_0 = 0x3cu;
    t31 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_50.f_0 = t31;
    *out_eax = t31;
    *out_edx = g_10456e50;
    t32 = g_10456e50;
    t33 = XI_CALL_AT(-68, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t31, (uintptr_t)0x3cu, (uintptr_t)t32);
    t34 = (*out_edx);
    MathVector_Nop();
    t35 = 0u;
    *out_esi = l_44.f_0;
    return (t35 & 0xffffff00u) | 1u;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define ProjTex_BeginPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) ProjTex_BeginPass((struct o_10025330_0 *)(uintptr_t)(a0), (struct o_10025330_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))

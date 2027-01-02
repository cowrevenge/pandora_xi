/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da160 */
#define XI_TYPED
#include "YkWndAuctionMain_YkWndAuctionMain_dtor_101da160.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void YkWndAuctionMain_YkWndAuctionMain_dtor(struct o_1013aab0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100013c0_t3 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100013c0_t3 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_100013c0_t3 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_100013c0_t3 *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_100013c0_t3 *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_101da160_v76 *t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_101d1e90_v165 *t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_100013c0_t3 *t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_100013c0_t3 *t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_100013c0_t3 *t4;
    struct o_100013c0_t3 *t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    self->a_0[0].f_0_4 = (uintptr_t)c_10338ba0;
    if (g_10663404 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10663404;
        *out_eax = (uintptr_t)((struct o_100108b0_v517 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_100108b0_v517 *)ecx)->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100108b0_v517 *)ecx), (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_10663404 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_10663408 != 0)
    {
        ecx = (uintptr_t)g_10663408;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100108b0_v517 *)ecx)->f_0;
        t4 = ((struct o_100108b0_v517 *)ecx)->f_0;
        t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100108b0_v517 *)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        g_10663408 = 0;
        eax = t5;
        edx = t6;
    }
    if (g_1066340c != 0)
    {
        ecx = (uintptr_t)g_1066340c;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t8 = XI_CALL_AT(-8, (uintptr_t)t7->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t9 = (*out_edx);
        g_1066340c = 0;
        eax = t8;
        edx = t9;
    }
    if (g_10663410 != 0)
    {
        ecx = (uintptr_t)g_10663410;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t10 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t11 = XI_CALL_AT(-8, (uintptr_t)t10->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t12 = (*out_edx);
        g_10663410 = 0;
        eax = t11;
        edx = t12;
    }
    if (g_10663414 != 0)
    {
        ecx = (uintptr_t)g_10663414;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t13 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t14 = XI_CALL_AT(-8, (uintptr_t)t13->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t15 = (*out_edx);
        g_10663414 = 0;
        eax = t14;
        edx = t15;
    }
    if (g_10663418 != 0)
    {
        ecx = (uintptr_t)g_10663418;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t16 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t17 = XI_CALL_AT(-8, (uintptr_t)t16->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t18 = (*out_edx);
        g_10663418 = 0;
        eax = t17;
        edx = t18;
    }
    if (g_1066341c != 0)
    {
        ecx = (uintptr_t)g_1066341c;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t19 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t20 = XI_CALL_AT(-8, (uintptr_t)t19->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t21 = (*out_edx);
        g_1066341c = 0;
        eax = t20;
        edx = t21;
    }
    if (g_10663420 != 0)
    {
        ecx = (uintptr_t)g_10663420;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100108b0_v517 *)ecx)->f_0;
        t22 = ((struct o_100108b0_v517 *)ecx)->f_0;
        t23 = XI_CALL_AT(-8, (uintptr_t)t22->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100108b0_v517 *)ecx), (uintptr_t)1u);
        t24 = (*out_edx);
        g_10663420 = 0;
        eax = t23;
        edx = t24;
    }
    if (g_10663424 != 0)
    {
        ecx = (uintptr_t)g_10663424;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t25 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t26 = XI_CALL_AT(-8, (uintptr_t)t25->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t27 = (*out_edx);
        g_10663424 = 0;
        eax = t26;
        edx = t27;
    }
    if (g_10663428 != 0)
    {
        ecx = g_10663428;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101d9200_v1 *)ecx)->f_0;
        t28 = ((struct o_101d9200_v1 *)ecx)->f_0;
        t29 = XI_CALL_AT(-8, (uintptr_t)t28->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t30 = (*out_edx);
        g_10663428 = 0u;
        eax = t29;
        edx = t30;
    }
    if (g_1066342c != 0)
    {
        ecx = g_1066342c;
        *out_eax = (uintptr_t)((struct o_101da160_v81 *)ecx)->f_0;
        *out_edx = edx;
        t31 = ((struct o_101da160_v81 *)ecx)->f_0;
        t32 = XI_CALL_AT(-8, (uintptr_t)t31->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t33 = (*out_edx);
        g_1066342c = 0u;
        eax = t32;
        edx = t33;
    }
    if (g_10663430 != 0)
    {
        ecx = (uintptr_t)g_10663430;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100108b0_v517 *)ecx)->f_0;
        t34 = ((struct o_100108b0_v517 *)ecx)->f_0;
        t35 = XI_CALL_AT(-8, (uintptr_t)t34->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100108b0_v517 *)ecx), (uintptr_t)1u);
        t36 = (*out_edx);
        g_10663430 = 0;
        eax = t35;
        edx = t36;
    }
    if (g_10663434 != 0)
    {
        ecx = (uintptr_t)g_10663434;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t37 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t38 = XI_CALL_AT(-8, (uintptr_t)t37->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t39 = (*out_edx);
        g_10663434 = 0;
        eax = t38;
        edx = t39;
    }
    if (g_10663438 != 0)
    {
        ecx = (uintptr_t)g_10663438;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t40 = ((struct o_101450c0_v17 *)ecx)->f_0;
        *out_eax = XI_CALL_AT(-8, (uintptr_t)t40->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t41 = (*out_edx);
        g_10663438 = 0;
        edx = t41;
    }
    if (g_1066343c == 0)
    {
        ecx = (uintptr_t)g_1066343c;
    }
    else
    {
        ecx = (uintptr_t)g_1066343c;
        *out_edx = edx;
        *out_eax = XI_CALL_AT(-8, (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t42 = (uint32_t)(*out_ecx);
        t43 = (*out_edx);
        g_1066343c = 0;
        ecx = t42;
        edx = t43;
    }
    if (g_10663440 == 0)
    {
        eax = g_10663440;
    }
    else
    {
        eax = g_10663440;
        *out_eax = eax;
        t44 = (uint32_t)(XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        t45 = (*out_edx);
        g_10663440 = 0u;
        eax = t44;
        edx = t45;
    }
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_edx = edx;
    CTkObject_dtor();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_YkWndAuctionMain_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndAuctionMain_YkWndAuctionMain_dtor((struct o_1013aab0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

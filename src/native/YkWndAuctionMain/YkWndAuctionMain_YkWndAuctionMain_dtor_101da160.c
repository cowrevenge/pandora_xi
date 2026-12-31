/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101da160 */
#define XI_TYPED
#include "YkWndAuctionMain_YkWndAuctionMain_dtor_101da160.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void YkWndAuctionMain_YkWndAuctionMain_dtor(struct o_100398d0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t *t1;
    uint32_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t *t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t *t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_101d1e90_v166 *t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_101d1e90_v166 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t *t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t *t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t *t4;
    uint32_t *t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t *t7;
    uintptr_t t8;
    uintptr_t t9;
    self->a_0[0].f_0 = (uintptr_t)c_10338ba0;
    if ((*(&g_10662e98.f_56c)) == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_56c));
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = in_edx;
        t1 = *((uint32_t **)ecx);
        t2 = XI_CALL_AT(0, (uintptr_t)(*t1), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        *(&g_10662e98.f_56c) = 0;
        eax = t2;
        edx = t3;
    }
    if ((*(&g_10662e98.f_570)) != 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_570));
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((uint32_t **)ecx));
        t4 = *((uint32_t **)ecx);
        t5 = XI_CALL_AT(-8, (uintptr_t)(*t4), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        *(&g_10662e98.f_570) = 0;
        eax = t5;
        edx = t6;
    }
    if ((*(&g_10662e98.f_574)) != 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_574));
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t8 = XI_CALL_AT(-8, (uintptr_t)(*t7), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t9 = (*out_edx);
        *(&g_10662e98.f_574) = 0;
        eax = t8;
        edx = t9;
    }
    if ((*(&g_10662e98.f_578)) != 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_578));
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t10 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t11 = XI_CALL_AT(-8, (uintptr_t)(*t10), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t12 = (*out_edx);
        *(&g_10662e98.f_578) = 0;
        eax = t11;
        edx = t12;
    }
    if ((*(&g_10662e98.f_57c)) != 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_57c));
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t13 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t14 = XI_CALL_AT(-8, (uintptr_t)(*t13), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t15 = (*out_edx);
        *(&g_10662e98.f_57c) = 0;
        eax = t14;
        edx = t15;
    }
    if ((*(&g_10662e98.f_580)) != 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_580));
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t16 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t17 = XI_CALL_AT(-8, (uintptr_t)(*t16), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t18 = (*out_edx);
        *(&g_10662e98.f_580) = 0;
        eax = t17;
        edx = t18;
    }
    if ((*(&g_10662e98.f_584)) != 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_584));
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t19 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t20 = XI_CALL_AT(-8, (uintptr_t)(*t19), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t21 = (*out_edx);
        *(&g_10662e98.f_584) = 0;
        eax = t20;
        edx = t21;
    }
    if ((*(&g_10662e98.f_588)) != 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_588));
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((uint32_t **)ecx));
        t22 = *((uint32_t **)ecx);
        t23 = XI_CALL_AT(-8, (uintptr_t)(*t22), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t24 = (*out_edx);
        *(&g_10662e98.f_588) = 0;
        eax = t23;
        edx = t24;
    }
    if ((*(&g_10662e98.f_58c)) != 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_58c));
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t25 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t26 = XI_CALL_AT(-8, (uintptr_t)(*t25), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t27 = (*out_edx);
        *(&g_10662e98.f_58c) = 0;
        eax = t26;
        edx = t27;
    }
    if (((struct o_10663428 *)&g_10662e98.f_590)->f_0 != 0)
    {
        ecx = ((struct o_10663428 *)&g_10662e98.f_590)->f_0;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101d9200_v1 *)ecx)->f_0;
        t28 = ((struct o_101d9200_v1 *)ecx)->f_0;
        t29 = XI_CALL_AT(-8, (uintptr_t)t28->a_0[0].f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t30 = (*out_edx);
        ((struct o_10663428 *)&g_10662e98.f_590)->f_0 = 0u;
        eax = t29;
        edx = t30;
    }
    if ((*(&g_10662e98.f_594)) != 0)
    {
        ecx = *(&g_10662e98.f_594);
        *out_eax = (uintptr_t)((struct o_101d9b10_v216 *)ecx)->f_0;
        *out_edx = edx;
        t31 = ((struct o_101d9b10_v216 *)ecx)->f_0;
        t32 = XI_CALL_AT(-8, (uintptr_t)t31->a_0[0].f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t33 = (*out_edx);
        *(&g_10662e98.f_594) = 0u;
        eax = t32;
        edx = t33;
    }
    if ((*(&g_10662e98.f_598)) != 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_598));
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((uint32_t **)ecx));
        t34 = *((uint32_t **)ecx);
        t35 = XI_CALL_AT(-8, (uintptr_t)(*t34), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t36 = (*out_edx);
        *(&g_10662e98.f_598) = 0;
        eax = t35;
        edx = t36;
    }
    if ((*(&g_10662e98.f_59c)) != 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_59c));
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t37 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t38 = XI_CALL_AT(-8, (uintptr_t)(*t37), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t39 = (*out_edx);
        *(&g_10662e98.f_59c) = 0;
        eax = t38;
        edx = t39;
    }
    if ((*(&g_10662e98.f_5a0)) != 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_5a0));
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t40 = ((struct o_101450c0_v17 *)ecx)->f_0;
        *out_eax = XI_CALL_AT(-8, (uintptr_t)(*t40), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t41 = (*out_edx);
        *(&g_10662e98.f_5a0) = 0;
        edx = t41;
    }
    if ((*(&g_10662e98.f_5a4)) == 0)
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_5a4));
    }
    else
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_5a4));
        *out_edx = edx;
        *out_eax = XI_CALL_AT(-8, (uintptr_t)(*((struct o_101450c0_v17 *)ecx)->f_0), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t42 = (uint32_t)(*out_ecx);
        t43 = (*out_edx);
        *(&g_10662e98.f_5a4) = 0;
        ecx = t42;
        edx = t43;
    }
    if ((*(&g_10662e98.f_5a8)) == 0)
    {
        eax = (uintptr_t)(*(&g_10662e98.f_5a8));
    }
    else
    {
        eax = (uintptr_t)(*(&g_10662e98.f_5a8));
        *out_eax = eax;
        t44 = (uint32_t)(XI_AT(-16) operator_delete(eax, out_eax, out_ecx));
        t45 = (*out_edx);
        *(&g_10662e98.f_5a8) = 0;
        eax = t44;
        edx = t45;
    }
    self->a_0[0].f_0 = (uintptr_t)c_10333360;
    *out_edx = edx;
    CTkObject_dtor();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMain_YkWndAuctionMain_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndAuctionMain_YkWndAuctionMain_dtor((struct o_100398d0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

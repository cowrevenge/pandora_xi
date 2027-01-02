/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b9f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxDlistDraw_1029b9f0.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sqgxShapeBegin_1028b000.h"

void sqgxDlistDraw(uintptr_t self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (game_in_file_sqshDraw_shared_step_a(0u, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    ((XI_AT(-12) sqgxShapeBegin(0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (!(((struct o_1024d2e0_v104 *)g_1099d200)->f_a30_1 & 1u))
    {
        eax = g_1099d200;
        ecx = t4;
        edx = t5;
        esi = 0u;
        edi = (uintptr_t)((struct o_101fd100_v12 *)arg_0x4);
    }
    else
    {
        edi = (uintptr_t)((struct o_101fd100_v12 *)arg_0x4);
        *out_edx = ((struct o_101fd100_v12 *)edi)->f_0;
        t6 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t7 = ((struct o_101fd100_v12 *)edi)->f_0;
        XI_CALL_AT(-8, (uintptr_t)((struct o_102501e0_v26 *)t6)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0xcu);
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        eax = g_1099d200;
        ecx = t8;
        edx = t9;
        esi = 1u;
    }
    if ((((struct o_10281dd0_v170 *)eax)->f_a30 & 2u) != 0u)
    {
        t10 = ((struct o_1029b9f0_v41 *)edi)->f_4;
        *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t11 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        XI_CALL_AT(-12, (uintptr_t)((struct o_102501e0_v26 *)t11)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)t10, (uintptr_t)0xcu);
        t12 = (*out_edx);
        eax = g_1099d200;
        edx = t12;
        esi = esi + 1u;
    }
    t13 = ((struct o_10281dd0_v246 *)eax)->f_b18;
    arg_0x4 = 0u;
    if (((int32_t)(t13 + 1u)) <= 0)
    {
        ecx = t13 + 1u;
    }
    else
    {
        ebx = 0xa34u;
    L_1029ba77:;
        if (((*(uint8_t *)((unsigned char *)((struct o_1029b9f0_v51 *)eax) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5))) & 4u) != 0u)
        {
            t14 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_1029b9f0_v41 *)edi) - 2604 + ((int32_t)((uint32_t)ebx))));
            XI_CALL_AT(-16, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)t14, (uintptr_t)8u);
            eax = g_1099d200;
            esi = esi + 1u;
        }
        t15 = ((uint32_t)arg_0x4) + 1u;
        t16 = ((struct o_1029b9f0_v51 *)eax)->f_b18;
        arg_0x4 = t15;
        if (((int32_t)t15) < ((int32_t)(t16 + 1u)))
        {
            ebx = (uint32_t)ebx + 4u;
            goto L_1029ba77;
        }
        ecx = t15;
        edx = t16 + 1u;
    }
    if ((((struct o_1029b9f0_v51 *)eax)->a_a20[2].f_0_1 & 8u) != 0u)
    {
        t17 = ((struct o_1029b9f0_v41 *)edi)->f_10;
        *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t18 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        t19 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        XI_CALL_AT(-12, (uintptr_t)((struct o_102501e0_v26 *)t19)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 4u, (uintptr_t)t18, (uintptr_t)esi, (uintptr_t)t17, (uintptr_t)4u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = g_1099d200;
        ecx = t20;
        edx = t21;
        esi = esi + 1u;
    }
    if ((((struct o_10281dd0_v170 *)eax)->f_a30 & 0x10u) != 0u)
    {
        t22 = ((struct o_1029b9f0_v41 *)edi)->f_14;
        *out_edx = t22;
        XI_CALL_AT(-8, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)esi, (uintptr_t)t22, (uintptr_t)0xcu);
        t23 = (uint32_t)(*out_edx);
        edx = t23;
    }
    if (((struct o_1029b9f0_v41 *)edi)->f_1c == 0u)
    {
        eax = ((struct o_1029b9f0_v41 *)edi)->f_1c;
    }
    else
    {
        eax = ((struct o_1029b9f0_v41 *)edi)->f_1c;
        XI_CALL_AT(-8, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)((uint32_t)eax), (uintptr_t)0u);
        t24 = ((struct o_1029b9f0_v41 *)edi)->f_20;
        t25 = ((struct o_1029b9f0_v41 *)edi)->f_18;
        *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_edx = t25;
        t26 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        t27 = XI_CALL_AT(-8, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t26)))->f_11c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t26)), (uintptr_t)0u, 6u, (uintptr_t)t26, (uintptr_t)5u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)t24);
        t28 = (uint32_t)(*out_edx);
        eax = t27;
        edx = t28;
    }
    if (((struct o_1029b9f0_v41 *)edi)->f_24 == 0u)
    {
        ecx = ((struct o_1029b9f0_v41 *)edi)->f_24;
    }
    else
    {
        ecx = ((struct o_1029b9f0_v41 *)edi)->f_24;
        XI_CALL_AT(-8, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_154, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)((uint32_t)ecx), (uintptr_t)0u);
        t29 = ((struct o_1029b9f0_v41 *)edi)->f_28;
        t30 = ((struct o_1029b9f0_v41 *)edi)->f_18;
        *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        *out_edx = t30;
        t31 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        t32 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        t33 = XI_CALL_AT(-8, (uintptr_t)((struct o_102501e0_v26 *)t32)->f_11c, 0x12u, (uintptr_t)0u, (uintptr_t)t32, (uintptr_t)0u, 6u, (uintptr_t)t31, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)t30, (uintptr_t)0u, (uintptr_t)t29);
        t34 = (*out_ecx);
        t35 = (uint32_t)(*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        *out_eax = (XI_AT(0) game_in_file_sqshDraw_shared_step(reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxDlistDraw(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) sqgxDlistDraw((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))

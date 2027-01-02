/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011f300 */
#define XI_TYPED
#include "Cell_DrawQuadBlended_1011f300.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

void Cell_DrawQuadBlended(struct o_1011f300_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 ((uint32_t *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    uint32_t l_10[4];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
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
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (arg2 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        edx = in_edx;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1011f85e;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    l_20.f_0 = 1u;
    l_24.f_0 = 0x1bu;
    l_28.f_0 = eax;
    *out_edx = in_edx;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x1bu, (uintptr_t)1u);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (((struct o_10002040_t3 *)g_1045666c)->f_913_1 == 0u)
    {
        ecx = ((uint32_t)t1 & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_913_1;
        edx = t2;
    }
    else
    {
        eax = g_1045666c;
        ecx = ((uint32_t)t1 & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_913_1;
        l_20.f_0 = 1u;
        l_24.f_0 = 0xabu;
        t3 = ((struct o_10002040_t3 *)eax)->f_c;
        l_28.f_0 = t3;
        *out_edx = ((struct o_10003890_t3 *)t3)->f_0;
        t4 = ((struct o_10003890_t3 *)t3)->f_0;
        XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)t4)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0xabu, (uintptr_t)1u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    if (arg3 == 0)
    {
        goto L_1011f7df;
    }
    if (arg3 == 1u)
    {
        goto L_1011f5c5;
    }
    if (arg3 != 2u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_1011f869;
    }
    if (arg4 == 0)
    {
        goto L_1011f45f;
    }
    if (arg4 == 1u)
    {
        goto L_1011f3c8;
    }
    if (arg4 != 2u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        if (arg5 == 0)
        {
            l_20.f_0 = (uintptr_t)(&g_1036c3a4);
            ErrorReport_NoOpVarargsA();
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            if (arg5 == 1u)
            {
                l_20.f_0 = (uintptr_t)(&g_1036c3c0);
                ErrorReport_NoOpVarargsA();
                ebx = (uint32_t)in_ebx & 0xffffff00u;
            }
            else
            {
                if (arg5 != 2u)
                {
                    ebx = (uint32_t)in_ebx & 0xffffff00u;
                }
                else
                {
                    l_20.f_0 = (uintptr_t)(&g_1036c3dc);
                    ErrorReport_NoOpVarargsA();
                    ebx = (uint32_t)in_ebx & 0xffffff00u;
                }
            }
        }
    }
L_1011f869:;
    l_20.f_0 = 0x144u;
    t35 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_24.f_0 = t35;
    *out_eax = t35;
    t36 = XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t35)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t35)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t35, (uintptr_t)0x144u);
    l_20.f_0 = 0x1cu;
    l_24.f_0 = arg1;
    l_28.f_0 = 2u;
    l_2c.f_0 = 5u;
    *out_ebx = ebx;
    *out_edx = arg1;
    (XI_AT(-48) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, arg1, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t37 = (*out_edx);
    if (((uint8_t)ebx) == 1u)
    {
        edx = t37;
        l_20.f_0 = 2u;
        l_24.f_0 = 1u;
        l_28.f_0 = 0u;
        t38 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_2c.f_0 = t38;
        XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t38)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t38)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t38, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
        l_20.f_0 = 0xau;
        l_24.f_0 = 0x13u;
        t39 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_28.f_0 = t39;
        XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t39)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t39)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)0x13u, (uintptr_t)0xau);
        l_20.f_0 = 1u;
        l_24.f_0 = 0x14u;
        t40 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_28.f_0 = t40;
        XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t40)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t40)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t40, (uintptr_t)0x14u, (uintptr_t)1u);
        l_20.f_0 = 0u;
        l_24.f_0 = 0u;
        t41 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_28.f_0 = t41;
        XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t41)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t41)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t41, (uintptr_t)0u, (uintptr_t)0u);
        eax = 0u;
        ecx = (uintptr_t)(&self->p_60);
    L_1011f8ff:;
        t42 = ((struct o_1011f300_v76 *)ecx)->f_0;
        ((struct o_1011f300_v76 *)ecx)->f_0 = 0xffffffffu;
        l_10[(int32_t)((uint32_t)eax)] = t42;
        if (((int32_t)(((uint32_t)eax) + 1u)) < 4)
        {
            eax = ((uint32_t)eax) + 1u;
            ecx = (uintptr_t)(&((struct o_1011f300_v76 *)ecx)->p_1c);
            goto L_1011f8ff;
        }
        eax = ((uint32_t)eax) + 1u;
        edx = t42;
        l_20.f_0 = 0x1cu;
        l_24.f_0 = (uintptr_t)(&self->p_50);
        l_28.f_0 = 2u;
        l_2c.f_0 = 5u;
        *out_ebx = ebx;
        (XI_AT(-48) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&self->p_50), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        eax = 0u;
        esi = (uintptr_t)(&self->p_60);
    L_1011f92b:;
        t43 = l_10[(int32_t)((uint32_t)eax)];
        ((struct o_1011f300_v76 *)esi)->f_0 = t43;
        if (((int32_t)(((uint32_t)eax) + 1u)) < 4)
        {
            eax = ((uint32_t)eax) + 1u;
            esi = (uintptr_t)(&((struct o_1011f300_v76 *)esi)->p_1c);
            goto L_1011f92b;
        }
        l_20.f_0 = 5u;
        l_24.f_0 = 1u;
        l_28.f_0 = 0u;
        t44 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_2c.f_0 = t44;
        XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t44)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t44)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t44, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
    }
    l_20.f_0 = 0u;
    l_24.f_0 = 0x1bu;
    t45 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t45;
    *out_edx = g_1045666c;
    t46 = ((struct o_10003890_t3 *)t45)->f_0;
    t47 = g_1045666c;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)t46)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t46, (uintptr_t)0u, 3u, (uintptr_t)t45, (uintptr_t)0x1bu, (uintptr_t)0u);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (((struct o_10002040_t3 *)g_1045666c)->f_913_1 == 0u)
    {
        eax = g_1045666c;
        edx = t49;
        ebx = l_14.f_0;
        esi = l_18.f_0;
        edi = l_1c.f_0;
    }
    else
    {
        eax = g_1045666c;
        ecx = ((uint32_t)t48 & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_913_1;
        ebx = l_14.f_0;
        esi = l_18.f_0;
        edi = l_1c.f_0;
        l_14.f_0 = 1u;
        l_18.f_0 = 0xabu;
        t50 = ((struct o_10002040_t3 *)eax)->f_c;
        l_1c.f_0 = t50;
        *out_eax = t50;
        *out_edx = ((struct o_10003890_t3 *)t50)->f_0;
        t51 = ((struct o_10003890_t3 *)t50)->f_0;
        t52 = XI_CALL_AT(-16, (uintptr_t)((struct o_10003b60_v170 *)t51)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)t50, (uintptr_t)0xabu, (uintptr_t)1u);
        t53 = (*out_edx);
        eax = t52;
        edx = t53;
    }
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1011f3c8:;
    if (arg5 == 0)
    {
        goto L_1011f432;
    }
    if (arg5 == 1u)
    {
        goto L_1011f3ed;
    }
    if (arg5 != 2u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        l_20.f_0 = (uintptr_t)(&g_1036c388);
        ErrorReport_NoOpVarargsA();
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    goto L_1011f869;
L_1011f3ed:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_913_1 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_913_1;
        goto L_1011f420;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_20.f_0 = 1u;
    l_24.f_0 = 0x13u;
    l_28.f_0 = eax;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)eax)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)eax)->f_0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x13u, (uintptr_t)1u);
    l_20.f_0 = 6u;
    l_24.f_0 = 0x14u;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
    loc_20 = 6u;
    loc_24 = 0x14u;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_1011f862:;
    l_28.f_0 = eax;
    XI_CALL_AT(-28, (uintptr_t)((struct o_1000aea0_v231 *)ecx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000aea0_v231 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)loc_24, (uintptr_t)loc_20);
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    goto L_1011f869;
L_1011f420:;
    edx = ((struct o_100013c0_t3 *)eax)->f_0;
L_1011f422:;
    l_20.f_0 = 0u;
    l_24.f_0 = 0x1bu;
    l_28.f_0 = eax;
    XI_CALL_AT(-28, (uintptr_t)((struct o_1000aea0_v231 *)edx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x1bu, (uintptr_t)0u);
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    goto L_1011f869;
L_1011f432:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_913_1 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_913_1;
        goto L_1011f420;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_20.f_0 = 2u;
    l_24.f_0 = 0x13u;
    l_28.f_0 = eax;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)eax)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)eax)->f_0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x13u, (uintptr_t)2u);
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    edx = g_1045666c;
L_1011fa0d:;
    l_20.f_0 = 5u;
    l_24.f_0 = 0x14u;
    l_28.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
    XI_CALL_AT(-28, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x14u, (uintptr_t)5u);
    l_20.f_0 = 2u;
    l_24.f_0 = 0xabu;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
    loc_20 = 2u;
    loc_24 = 0xabu;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1011f862;
L_1011f45f:;
    if (arg5 == 0)
    {
        goto L_1011f5b3;
    }
    if (arg5 == 1u)
    {
        goto L_1011f488;
    }
    if (arg5 != 2u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        l_20.f_0 = (uintptr_t)(&g_1036c36c);
        ErrorReport_NoOpVarargsA();
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    goto L_1011f869;
L_1011f488:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_913_1 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_913_1;
        goto L_1011f4b5;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_20.f_0 = 5u;
    l_24.f_0 = 0x13u;
    l_28.f_0 = eax;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)eax)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)eax)->f_0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x13u, (uintptr_t)5u);
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    edx = g_1045666c;
L_1011f6fc:;
    l_20.f_0 = 2u;
    l_24.f_0 = 0x14u;
    l_28.f_0 = (uintptr_t)((struct o_1000aea0_v231 **)eax);
    XI_CALL_AT(-28, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x14u, (uintptr_t)2u);
    l_20.f_0 = 3u;
    l_24.f_0 = 0xabu;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
    loc_20 = 3u;
    loc_24 = 0xabu;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1011f862;
L_1011f4b5:;
    l_20.f_0 = 2u;
    l_24.f_0 = 1u;
    l_28.f_0 = 0u;
    l_2c.f_0 = eax;
    *out_edx = ((struct o_10003890_t3 *)eax)->f_0;
    t7 = ((struct o_10003890_t3 *)eax)->f_0;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)t7)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    t8 = (*out_edx);
    l_20.f_0 = 0xau;
    l_24.f_0 = 0x13u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t9;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)0x13u, (uintptr_t)0xau);
    l_20.f_0 = 1u;
    l_24.f_0 = 0x14u;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t10;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0x14u, (uintptr_t)1u);
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t11;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t11)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t11)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)0u);
    eax = 0u;
    ecx = (uintptr_t)(&self->p_60);
L_1011f50c:;
    t12 = ((struct o_1011f300_v76 *)ecx)->f_0;
    ((struct o_1011f300_v76 *)ecx)->f_0 = 0xffffffffu;
    l_10[(int32_t)((uint32_t)eax)] = t12;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 4)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)(&((struct o_1011f300_v76 *)ecx)->p_1c);
        goto L_1011f50c;
    }
    edx = t12;
    l_20.f_0 = 0x1cu;
    l_24.f_0 = (uintptr_t)(&self->p_50);
    l_28.f_0 = 2u;
    l_2c.f_0 = 5u;
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    (XI_AT(-48) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&self->p_50), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    eax = 0u;
    esi = (uintptr_t)(&self->p_60);
L_1011f538:;
    t13 = l_10[(int32_t)((uint32_t)eax)];
    ((struct o_1011f300_v76 *)esi)->f_0 = t13;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 4)
    {
        eax = ((uint32_t)eax) + 1u;
        esi = (uintptr_t)(&((struct o_1011f300_v76 *)esi)->p_1c);
        goto L_1011f538;
    }
L_1011f547:;
    l_20.f_0 = 5u;
    l_24.f_0 = 1u;
    l_28.f_0 = 0u;
    t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_2c.f_0 = t24;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
    if (self->f_4c->f_40 != 0)
    {
        ecx = self->f_4c->f_40;
    }
    else
    {
        eax = (uintptr_t)self->f_4c;
        ecx = ((struct o_1011e800_v88 *)eax)->f_44;
    }
    l_20.f_0 = ecx;
    l_24.f_0 = 0u;
    t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t25;
    *out_edx = ((struct o_10003890_t3 *)t25)->f_0;
    t26 = ((struct o_10003890_t3 *)t25)->f_0;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)t26)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)ecx);
    t27 = (*out_edx);
    l_20.f_0 = 5u;
    l_24.f_0 = 0x13u;
    t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t28;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t28, (uintptr_t)0x13u, (uintptr_t)5u);
    l_20.f_0 = 2u;
    l_24.f_0 = 0x14u;
    t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t29;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t29, (uintptr_t)0x14u, (uintptr_t)2u);
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    goto L_1011f869;
L_1011f5b3:;
    l_20.f_0 = (uintptr_t)(&g_1036c34c);
    ErrorReport_NoOpVarargsA();
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    goto L_1011f869;
L_1011f5c5:;
    if (arg4 == 0)
    {
        goto L_1011f6ac;
    }
    if (arg4 == 1u)
    {
        goto L_1011f671;
    }
    if (arg4 != 2u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_1011f869;
    }
    if (arg5 == 0)
    {
        goto L_1011f647;
    }
    if (arg5 == 1u)
    {
        goto L_1011f61d;
    }
    if (arg5 != 2u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_1011f869;
    }
    l_20.f_0 = 1u;
    l_24.f_0 = 0x13u;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t14;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)0x13u, (uintptr_t)1u);
    l_20.f_0 = 5u;
    l_24.f_0 = 0x14u;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
    loc_20 = 5u;
    loc_24 = 0x14u;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1011f862;
L_1011f61d:;
    l_20.f_0 = 9u;
    l_24.f_0 = 0x13u;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t15;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)0x13u, (uintptr_t)9u);
    l_20.f_0 = 5u;
    l_24.f_0 = 0x14u;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
    loc_20 = 5u;
    loc_24 = 0x14u;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1011f862;
L_1011f647:;
    l_20.f_0 = 2u;
    l_24.f_0 = 0x13u;
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t16;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t16, (uintptr_t)0x13u, (uintptr_t)2u);
    l_20.f_0 = 5u;
    l_24.f_0 = 0x14u;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
    loc_20 = 5u;
    loc_24 = 0x14u;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1011f862;
L_1011f671:;
    if (arg5 == 0)
    {
        goto L_1011f853;
    }
    if (arg5 == 1u)
    {
        l_20.f_0 = (uintptr_t)(&g_1036c314);
        ErrorReport_NoOpVarargsA();
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        if (arg5 != 2u)
        {
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            l_20.f_0 = (uintptr_t)(&g_1036c330);
            ErrorReport_NoOpVarargsA();
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
    }
    goto L_1011f869;
L_1011f6ac:;
    if (arg5 == 0)
    {
        goto L_1011f7b5;
    }
    if (arg5 == 1u)
    {
        goto L_1011f6d5;
    }
    if (arg5 != 2u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        l_20.f_0 = (uintptr_t)(&g_1036c2d8);
        ErrorReport_NoOpVarargsA();
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    goto L_1011f869;
L_1011f6d5:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_913_1 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_913_1;
        edx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        goto L_1011f720;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_913_1;
    edx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    l_20.f_0 = 5u;
    l_24.f_0 = 0x13u;
    l_28.f_0 = eax;
    *out_edx = edx;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)edx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x13u, (uintptr_t)5u);
    t17 = (*out_edx);
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    edx = t17;
    goto L_1011f6fc;
L_1011f720:;
    l_20.f_0 = 2u;
    l_24.f_0 = 1u;
    l_28.f_0 = 0u;
    l_2c.f_0 = eax;
    *out_edx = edx;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)edx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    t18 = (*out_edx);
    l_20.f_0 = 0xau;
    l_24.f_0 = 0x13u;
    t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t19;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)0x13u, (uintptr_t)0xau);
    l_20.f_0 = 1u;
    l_24.f_0 = 0x14u;
    t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t20;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t20, (uintptr_t)0x14u, (uintptr_t)1u);
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t21;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t21)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t21)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t21, (uintptr_t)0u, (uintptr_t)0u);
    eax = 0u;
    ecx = (uintptr_t)(&self->p_60);
L_1011f775:;
    t22 = ((struct o_1011f300_v76 *)ecx)->f_0;
    ((struct o_1011f300_v76 *)ecx)->f_0 = 0xffffffffu;
    l_10[(int32_t)((uint32_t)eax)] = t22;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 4)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)(&((struct o_1011f300_v76 *)ecx)->p_1c);
        goto L_1011f775;
    }
    edx = t22;
    l_20.f_0 = 0x1cu;
    l_24.f_0 = (uintptr_t)(&self->p_50);
    l_28.f_0 = 2u;
    l_2c.f_0 = 5u;
    *out_ebx = (uint32_t)in_ebx & 0xffffff00u;
    (XI_AT(-48) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&self->p_50), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    eax = 0u;
    esi = (uintptr_t)(&self->p_60);
L_1011f7a1:;
    t23 = l_10[(int32_t)((uint32_t)eax)];
    ((struct o_1011f300_v76 *)esi)->f_0 = t23;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 4)
    {
        eax = ((uint32_t)eax) + 1u;
        esi = (uintptr_t)(&((struct o_1011f300_v76 *)esi)->p_1c);
        goto L_1011f7a1;
    }
    goto L_1011f547;
L_1011f7b5:;
    l_20.f_0 = 6u;
    l_24.f_0 = 0x13u;
    t30 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t30;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t30)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t30)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)0x13u, (uintptr_t)6u);
    l_20.f_0 = 5u;
    l_24.f_0 = 0x14u;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
    loc_20 = 5u;
    loc_24 = 0x14u;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1011f862;
L_1011f7df:;
    if (arg4 == 0)
    {
        goto L_1011fa31;
    }
    if (arg4 == 1u)
    {
        goto L_1011f993;
    }
    if (arg4 != 2u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_1011f869;
    }
    if (arg5 == 0)
    {
        goto L_1011f853;
    }
    if (arg5 == 1u)
    {
        goto L_1011f82c;
    }
    if (arg5 != 2u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_1011f869;
    }
    l_20.f_0 = 5u;
    l_24.f_0 = 0x13u;
    t31 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t31;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t31)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t31)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t31, (uintptr_t)0x13u, (uintptr_t)5u);
    l_20.f_0 = 1u;
    l_24.f_0 = 0x14u;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
    loc_20 = 1u;
    loc_24 = 0x14u;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1011f862;
L_1011f82c:;
    l_20.f_0 = 5u;
    l_24.f_0 = 0x13u;
    t32 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t32;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t32)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t32)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t32, (uintptr_t)0x13u, (uintptr_t)5u);
    l_20.f_0 = 2u;
    l_24.f_0 = 0x14u;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
    loc_20 = 2u;
    loc_24 = 0x14u;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1011f862;
L_1011f853:;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_1011f85e:;
    l_20.f_0 = 0u;
    l_24.f_0 = 0x1bu;
    loc_20 = 0u;
    loc_24 = 0x1bu;
    goto L_1011f862;
L_1011f993:;
    if (arg5 == 0)
    {
        goto L_1011f9e2;
    }
    if (arg5 == 1u)
    {
        goto L_1011f9b8;
    }
    if (arg5 != 2u)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        l_20.f_0 = (uintptr_t)(&g_1036c29c);
        ErrorReport_NoOpVarargsA();
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    goto L_1011f869;
L_1011f9b8:;
    l_20.f_0 = 5u;
    l_24.f_0 = 0x13u;
    t33 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_28.f_0 = t33;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t33)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t33)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t33, (uintptr_t)0x13u, (uintptr_t)5u);
    l_20.f_0 = 6u;
    l_24.f_0 = 0x14u;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
    loc_20 = 6u;
    loc_24 = 0x14u;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
    goto L_1011f862;
L_1011f9e2:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_913_1 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_913_1;
        edx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        goto L_1011f422;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_913_1;
    edx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    l_20.f_0 = 2u;
    l_24.f_0 = 0x13u;
    l_28.f_0 = eax;
    *out_edx = edx;
    XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)edx)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x13u, (uintptr_t)2u);
    t34 = (*out_edx);
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    edx = t34;
    goto L_1011fa0d;
L_1011fa31:;
    if (arg5 == 0)
    {
        l_20.f_0 = (uintptr_t)(&g_1036c238);
        ErrorReport_NoOpVarargsA();
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        if (arg5 == 1u)
        {
            l_20.f_0 = (uintptr_t)(&g_1036c25c);
            ErrorReport_NoOpVarargsA();
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            if (arg5 != 2u)
            {
                ebx = (uint32_t)in_ebx & 0xffffff00u;
            }
            else
            {
                l_20.f_0 = (uintptr_t)(&g_1036c27c);
                ErrorReport_NoOpVarargsA();
                ebx = (uint32_t)in_ebx & 0xffffff00u;
            }
        }
    }
    goto L_1011f869;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cell_DrawQuadBlended(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) Cell_DrawQuadBlended((struct o_1011f300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))

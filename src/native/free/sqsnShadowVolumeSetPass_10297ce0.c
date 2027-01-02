/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10297ce0 */
#define XI_TYPED
#include "sqsnShadowVolumeSetPass_10297ce0.h"
#include "sqgxFBMask_102824e0.h"
#include "sqgxZMask_10282490.h"

void sqsnShadowVolumeSetPass(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uintptr_t t2;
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
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10297ced;
        case 2:
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10297cf0;
        case 3:
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10297cf7;
        case 4:
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10297d29;
        case 5:
            self = (*out_ecx);
            in_edx = (*out_edx);
            goto E_10297e01;
        case 6:
            ecx = (*out_ecx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10297eb8;
        case 7:
            ecx = (*out_ecx);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10297ed8;
        default:
            break;
    }
    if (arg1 == 0u)
    {
        goto L_10297e01;
    }
E_10297ced:;
    if (arg1 == 1u)
    {
        goto L_10297d29;
    }
E_10297cf0:;
    if (arg1 != 2u)
    {
        goto L_10297ed8;
    }
E_10297cf7:;
    *out_eax = arg1 - 2u;
    t1 = (XI_AT(-8) sqgxZMask(0u, (void *)self, 1u, (uintptr_t *)(*out_eax), reg_esi, out_ecx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    (XI_AT(-24) sqgxFBMask(0u, 0u, 0u, 0u, 0u, (struct o_102824e0_5 *)(*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t4 = (*out_edx);
    t5 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t5)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x34u, (uintptr_t)0u);
    t6 = (*out_ecx);
    ecx = t6;
    loc_4 = 2u;
    loc_8 = 9u;
L_10297eb8:;
E_10297eb8:;
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t49 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(-8, (uintptr_t)((struct o_102501e0_v26 *)t49)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t50 = (*out_edx);
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x16u, (uintptr_t)2u, (uintptr_t)loc_8, (uintptr_t)loc_4);
L_10297ed8:;
E_10297ed8:;
    return;
L_10297d29:;
E_10297d29:;
    *out_eax = arg1 - 1u;
    t7 = (XI_AT(-8) sqgxZMask(0u, (void *)self, 0u, (uintptr_t *)(*out_eax), reg_esi, out_ecx, &pnx_callee_esi));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    (XI_AT(-24) sqgxFBMask(0u, 0xffu, 0xffu, 0xffu, 0xffu, (struct o_102824e0_5 *)(*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t10 = (*out_ecx);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t11 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t11)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)9u, (uintptr_t)1u);
    t12 = (*out_edx);
    t13 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t13)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x34u, (uintptr_t)1u);
    t14 = (*out_ecx);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t15 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t15)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x38u, (uintptr_t)8u);
    t16 = (*out_edx);
    t17 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t17)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t17, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x36u, (uintptr_t)1u);
    t18 = (*out_ecx);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t19 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t19)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x35u, (uintptr_t)1u);
    t20 = (*out_edx);
    t21 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t21)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t21, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x39u, (uintptr_t)1u);
    t22 = (*out_ecx);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t23 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t23)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x3au, (uintptr_t)0xffffffffu);
    t24 = (*out_edx);
    t25 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t25)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x3bu, (uintptr_t)0xffffffffu);
    t26 = (*out_ecx);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t27 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t27)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x37u, (uintptr_t)8u);
    t28 = (*out_edx);
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x16u, (uintptr_t)3u);
    return;
L_10297e01:;
E_10297e01:;
    *out_eax = arg1;
    t29 = (XI_AT(-8) sqgxZMask(0u, (void *)self, 0u, (uintptr_t *)(*out_eax), reg_esi, out_ecx, &pnx_callee_esi));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    *out_ecx = t30;
    (XI_AT(-24) sqgxFBMask(0u, 0xffu, 0xffu, 0xffu, 0xffu, (struct o_102824e0_5 *)(*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
    t32 = (*out_ecx);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t33 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t33)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t32, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)9u, (uintptr_t)1u);
    t34 = (*out_edx);
    t35 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t35)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t35, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x34u, (uintptr_t)1u);
    t36 = (*out_ecx);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t37 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t37)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t36, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x38u, (uintptr_t)8u);
    t38 = (*out_edx);
    t39 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t39)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t39, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x36u, (uintptr_t)1u);
    t40 = (*out_ecx);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t41 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t41)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t40, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x35u, (uintptr_t)1u);
    t42 = (*out_edx);
    t43 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t43)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t43, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x39u, (uintptr_t)1u);
    t44 = (*out_ecx);
    *out_edx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    t45 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t45)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t44, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x3au, (uintptr_t)0xffffffffu);
    t46 = (*out_edx);
    t47 = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    XI_CALL_AT(0, (uintptr_t)((struct o_102501e0_v26 *)t47)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t47, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)0x3bu, (uintptr_t)0xffffffffu);
    t48 = (*out_ecx);
    ecx = t48;
    loc_4 = 7u;
    loc_8 = 0x37u;
    goto L_10297eb8;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnShadowVolumeSetPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) sqsnShadowVolumeSetPass(((a0) == 0x10297cedu ? 1u : (a0) == 0x10297cf0u ? 2u : (a0) == 0x10297cf7u ? 3u : (a0) == 0x10297d29u ? 4u : (a0) == 0x10297e01u ? 5u : (a0) == 0x10297eb8u ? 6u : (a0) == 0x10297ed8u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))

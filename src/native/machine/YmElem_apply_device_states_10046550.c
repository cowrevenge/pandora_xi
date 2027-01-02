/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10046550 */
#define XI_TYPED
#include "YmElem_apply_device_states_10046550.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "fn_103134c6_103134c6.h"

void YmElem_apply_device_states_10046550(uintptr_t self, uintptr_t in_esi, uintptr_t in_edi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double d18;
    double d8;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    struct o_10046550_v3 *t1;
    struct o_1000a3b0_v4 *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_1000a3b0_v12 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_10046550_v114 *t34;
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
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_1000a3b0_v4 *t5;
    uintptr_t t50;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t9;
    if (((((struct o_1003d220_v238 *)g_1047bfa8)->f_dec >> 8u) & 8u) != 0u)
    {
        eax = g_1047bfa8;
        edx = ((struct o_1003d220_v238 *)g_1047bfa8)->f_dec;
        goto L_10046756;
    }
    edx = ((struct o_1003d220_v238 *)g_1047bfa8)->f_dec;
    *out_eax = (uintptr_t)((struct o_10046550_0 *)self)->f_0;
    *out_edx = (uint32_t)edx;
    t1 = ((struct o_10046550_0 *)self)->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    if (!(((double)g_1047bbc8) < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_1047bbc8, (double)g_103295d8, 0u, 0u, 0u));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)g_1047bbc8, (double)g_103295d8, 0u, 0u, 0u));
        *(uint32_t *)&g_1047bbc8 = 0u;
    }
    if (((double)g_1047bbcc) < ((double)g_103295d8))
    {
        *(uint32_t *)&g_1047bbcc = 0u;
    }
    *out_eax = g_1047bfa8;
    *out_edx = (uint32_t)edx;
    t4 = g_1047bfa8;
    t5 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t4)->f_dc8, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
    t6 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t5;
    edx = t6;
    t7 = ((struct o_1000a3b0_v4 *)eax)->f_8;
    arg_0x4 = t7;
    d8 = (double)((int32_t)arg_0x4);
    if (d8 <= ((double)g_1047bbd0))
    {
        *out_eax = g_1047bfa8;
        *out_edx = (uint32_t)edx;
        t9 = g_1047bfa8;
        t10 = (CAcc_fn_10009e00((struct o_10009e00_0 *)((struct o_1003d220_v238 *)t9)->f_dc8, &pnx_callee_eax), ((struct o_1000a3b0_v4 *)pnx_callee_eax));
        t11 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t10;
        edx = t11;
        t12 = ((struct o_1000a3b0_v4 *)eax)->f_8;
        g_1047bbd0 = (float)((float)((double)((int32_t)t12)));
    }
    *out_eax = g_1047bfa8;
    t13 = g_1047bfa8;
    t14 = (uintptr_t)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8;
    t15 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t14, &pnx_callee_eax), pnx_callee_eax);
    t16 = (*out_ecx);
    eax = t15;
    ecx = t16;
    t17 = ((struct o_1000a3b0_v12 *)eax)->f_c;
    arg_0x4 = t17;
    d18 = (double)((int32_t)arg_0x4);
    if (!(d18 <= ((double)g_1047bbd4)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d18, (double)g_1047bbd4, 0u, 0u, 0u));
        edx = t17;
    }
    else
    {
        edx = t17;
        *out_eax = g_1047bfa8;
        *out_edx = edx;
        t19 = g_1047bfa8;
        t20 = (uintptr_t)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8;
        t21 = (CAcc_fn_10009e00((struct o_10009e00_0 *)t20, &pnx_callee_eax), ((struct o_1000a3b0_v12 *)pnx_callee_eax));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = (uintptr_t)t21;
        ecx = t22;
        edx = t23;
        t24 = ((struct o_1000a3b0_v12 *)eax)->f_c;
        g_1047bbd4 = (float)((float)((double)((int32_t)t24)));
    }
    if (g_1047bbfc & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047bbfc;
        g_1047bbfc = (uint8_t)((uint8_t)(((uint32_t)ecx) | ((uint32_t)eax)));
        *out_eax = (uint32_t)eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | ((uint32_t)eax)));
        t25 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047bbe8));
        t26 = (*out_ecx);
        t27 = (uint32_t)(*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t28 = (XI_AT(-8) fn_103134c6((uintptr_t)c_100467d0, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t29 = (uint32_t)(*out_edx);
        eax = t28;
        edx = t29;
    }
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t30 = ((XI_AT(-20) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047bbe8), reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebp, (struct o_10005a40_v6146 *)reg_ebx, (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    *out_eax = eax;
    *out_edx = edx;
    t32 = DynVB_Reserve((struct o_10044010_0 *)((struct o_1003e6b0_v121 *)(*out_ecx)), 4u, out_ecx);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
    *out_eax = eax;
    t34 = ((struct o_10046550_v114 *)(XI_AT(-20) DynVB_Lock(0u, (struct o_1003fee0_v743 *)g_1047bba4, (*out_eax), reg_ebx, (*out_edi), (*out_esi), reg_ebx, (*out_edi), (struct o_100224d0_v779 **)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    eax = (uintptr_t)t34;
    ((struct o_10046550_v114 *)eax)->f_0 = *(uint32_t *)&g_1047bbc8;
    ((struct o_10046550_v114 *)eax)->f_4 = *(uint32_t *)&g_1047bbcc;
    ((struct o_10046550_v114 *)eax)->f_8 = 0u;
    ((struct o_10046550_v114 *)eax)->f_c = 0x3f800000u;
    ((struct o_10046550_v114 *)eax)->f_10 = 0xffffffffu;
    ((struct o_10046550_v114 *)eax)->f_14 = *(uint32_t *)&g_1047bbd0;
    ((struct o_10046550_v114 *)eax)->f_18 = *(uint32_t *)&g_1047bbcc;
    ((struct o_10046550_v114 *)eax)->f_1c = 0u;
    ((struct o_10046550_v114 *)eax)->f_20 = 0x3f800000u;
    ((struct o_10046550_v114 *)eax)->f_24 = 0xffffffffu;
    ((struct o_10046550_v114 *)eax)->f_28 = *(uint32_t *)&g_1047bbc8;
    ((struct o_10046550_v114 *)eax)->f_2c = *(uint32_t *)&g_1047bbd4;
    ((struct o_10046550_v114 *)eax)->f_30 = 0u;
    ((struct o_10046550_v114 *)eax)->f_34 = 0x3f800000u;
    ((struct o_10046550_v114 *)eax)->f_38 = 0xffffffffu;
    ((struct o_10046550_v114 *)eax)->f_3c = *(uint32_t *)&g_1047bbd0;
    t35 = *(uint32_t *)&g_1047bbd4;
    ((struct o_10046550_v114 *)eax)->f_40 = t35;
    ((struct o_10046550_v114 *)eax)->f_44 = 0u;
    ((struct o_10046550_v114 *)eax)->f_48 = 0x3f800000u;
    ((struct o_10046550_v114 *)eax)->f_4c = 0xffffffffu;
    *out_eax = (uintptr_t)((struct o_10046550_v114 *)eax);
    *out_edx = t35;
    t36 = DynVB_Unlock(((struct o_1003e6b0_v181 *)(*out_ecx)));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_14.f_0 = 0xffffffffu;
        t38 = (XI_AT(-40) CMoVuElem_Draw((struct o_10043f40_0 *)g_1047bba4, 0u, 0u, 2u, 5u, reg_ebx, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    if ((g_1047bbfc & 2u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047bbfc;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047bbfc;
        g_1047bbfc = (uint8_t)((uint8_t)(((uint32_t)eax) | 2u));
        *out_eax = (uint32_t)eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 2u));
        t40 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047bc00));
        t41 = (*out_ecx);
        t42 = (uint32_t)(*out_edx);
        eax = t40;
        ecx = t41;
        edx = t42;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t43 = (XI_AT(-16) fn_103134c6((uintptr_t)c_100467c0, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t44 = (uint32_t)(*out_edx);
        eax = t43;
        edx = t44;
    }
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047bc00), reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), reg_ebp, (struct o_10005a40_v6146 *)reg_ebx, (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_10353558), (uintptr_t)(&g_103534e8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_esi = (uintptr_t)(&g_10353448);
    *out_edi = (uintptr_t)(&g_103534a0);
    return;
L_10046756:;
    if (((uint8_t)((uint32_t)arg_0x4)) == 0u)
    {
        eax = ((struct o_1003d220_v238 *)eax)->f_ebc;
        ecx = ((uint32_t)self & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4));
        goto L_100467a7;
    }
    eax = ((struct o_1003d220_v238 *)eax)->f_ebc;
    t45 = *((uintptr_t *)eax);
    XI_CALL_AT(-12, (uintptr_t)((struct o_1003d9a0_v172 *)t45)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)0u, 0u);
    t46 = (*out_ecx);
    ecx = t46;
    loc_c = eax;
    t47 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_edx = *((uintptr_t *)t47);
    t48 = *((uintptr_t *)t47);
    XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)t48)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t47, (uintptr_t)0x14u);
    t49 = (*out_edx);
    edx = t49;
    t50 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    XI_CALL_AT(0, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t50)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t50)), (uintptr_t)0u, 7u, (uintptr_t)t50, (uintptr_t)0xabu, (uintptr_t)3u, (uintptr_t)2u, (uintptr_t)loc_c, (uintptr_t)0x13u, (uintptr_t)5u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100467a7:;
    XI_CALL_AT(0, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)eax)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0xabu, (uintptr_t)1u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_14
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_apply_device_states_10046550(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) YmElem_apply_device_states_10046550((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

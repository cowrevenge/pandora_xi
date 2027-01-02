/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aa4e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiControlActor_GetApproachPoint_100aa4e0.h"
#include "GetIntsecOf2Line_100aa3e0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

uint32_t XiControlActor_GetApproachPoint(struct o_10003640_1 *arg1, struct o_100a79a0_1 *arg2, struct o_100aa4e0_v8 **arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_1004e360_1 **)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_1004e360_1 *)(uintptr_t)(xi_my + (-184)))
#define l_ac (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-168)))
#define l_a0 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-156)))
#define l_94 (*(struct o_10056390_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_my + (-144)))
#define l_84 (*(struct o_10056390_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uintptr_t *)(uintptr_t)(xi_my + (-128)))
#define l_74 (*(struct o_10056390_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_my + (-112)))
#define l_64 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-100)))
#define l_58 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_4c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    _Alignas(16) unsigned char xi_block[520];
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_c8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_c4 (*(struct o_1004e360_1 **)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_b8 (*(struct o_1004e360_1 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_ac (*(struct x_YmMcb *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_a0 (*(struct x_YmMcb *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_9c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_94 (*(struct o_10056390_t3 *)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define l_90 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(84, 168)))
#define l_84 (*(struct o_10056390_t3 *)(uintptr_t)(xi_block + XI_BY(96, 192)))
#define l_80 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(100, 200)))
#define l_74 (*(struct o_10056390_t3 *)(uintptr_t)(xi_block + XI_BY(112, 224)))
#define l_70 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(116, 232)))
#define l_64 (*(struct o_10003640_1 *)(uintptr_t)(xi_block + XI_BY(128, 256)))
#define l_58 (*(struct x_YmMcb *)(uintptr_t)(xi_block + XI_BY(140, 280)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(144, 288)))
#define l_4c (*(struct x_YmMcb *)(uintptr_t)(xi_block + XI_BY(152, 304)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(156, 312)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_block + XI_BY(164, 328)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d18;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d36;
    double d37;
    double d39;
    double d40;
    double d42;
    double d43;
    double d45;
    double d46;
    double d47;
    double d48;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10056390_t3 *loc_c4;
    struct o_10056390_t3 *loc_c8;
    uintptr_t t1;
    struct o_10056390_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_10056390_t3 *t16;
    uintptr_t t17;
    uint32_t t19;
    struct o_100aa4e0_v8 *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10056390_t3 *t3;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t38;
    struct o_100a79a0_v170 *t4;
    uintptr_t t41;
    uintptr_t t44;
    uintptr_t t49;
    struct o_10003890_v392 *t5;
    struct o_100aa4e0_v8 *t50;
    struct o_10056390_t3 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_100aa4e0_v8 *t9;
    l_bc.f_0 = in_esi;
    l_c0.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    *out_eax = (uintptr_t)(*arg3);
    t2 = *arg3;
    t3 = (struct o_10056390_t3 *)XI_CALL_AT(-192, (uintptr_t)t2->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 0u);
    l_c4 = (struct o_1004e360_1 *)t3;
    *out_edx = (uintptr_t)arg2->f_0;
    t4 = arg2->f_0;
    t5 = (struct o_10003890_v392 *)XI_CALL_AT(-192, (uintptr_t)t4->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 1u, (uintptr_t)t3);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_c8.f_0 = (uintptr_t)t5;
    l_cc.f_0 = (uintptr_t)(&l_b8);
    *out_eax = (uintptr_t)(&l_b8);
    {
        pnx_callee_eax = (*out_eax);
        t8 = (uint32_t)(vec3_sub((struct o_10003890_v392 *)(&l_b8), t5, (struct o_10003890_v392 *)l_c4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    *out_edx = (uintptr_t)(*arg3);
    t9 = *arg3;
    t10 = (struct o_10056390_t3 *)XI_CALL_AT(-192, (uintptr_t)t9->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 0u);
    t11 = (uintptr_t)((struct o_10056390_t3 *)(*out_ecx));
    t12 = (*out_edx);
    l_c4 = (struct o_1004e360_1 *)t10;
    l_c8.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = t12;
    t13 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_4c), (struct o_10026eb0_1 *)t10, &pnx_callee_eax, out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = matrix44_set_identity(&l_40);
    t16 = ((struct o_10056390_t3 *)(*out_ecx));
    t17 = (*out_edx);
    l_c4 = (struct o_1004e360_1 *)t16;
    d18 = (double)((float)(-((double)l_48.f_0)));
    *(float *)((unsigned char *)&l_c4) = (float)((float)d18);
    *out_edx = t17;
    t19 = (XI_AT(-200) matrix44_rotate_y((void *)(&l_40), xi_as_f32(cow_f2bits(d18)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t20 = (*out_edx);
    l_c4 = &l_b8;
    t21 = (uint32_t)(XI_AT(-200) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(&l_b8), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t22 = (uintptr_t)((struct o_10056390_t3 *)(*out_ecx));
    l_c4 = (struct o_1004e360_1 *)(((struct o_10487fa4 *)&g_10487f58.a_4[18]));
    l_c8.f_0 = (uintptr_t)(&l_64);
    *out_edx = (uintptr_t)(&l_64);
    t23 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_64), (struct o_10026eb0_1 *)(((struct o_10487fa4 *)&g_10487f58.a_4[18])), &pnx_callee_eax, out_edx);
    t24 = (*out_edx);
    d25 = (double)l_b8.f_0;
    if ((xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        edx = t24;
        goto L_100aa5c1;
    }
    eax = xi_fsw(d25, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
    edx = t24;
    d26 = (double)(*(&l_b8.f_8));
    if ((xi_fsw(d26, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d26, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_100aa5ac;
    }
    ecx = 3u;
L_100aa602:;
    l_c4 = (struct o_1004e360_1 *)(&l_74);
    t31 = (((uint32_t)ecx) * 2u) + 0xdu;
    l_c8.f_0 = t31;
    XI_CALL_AT(-192, (uintptr_t)(*arg3)->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)t31, (uintptr_t)(&l_74));
    l_c4 = (struct o_1004e360_1 *)(&l_94);
    l_c8.f_0 = (uint32_t)((uint32_t)t31 + 1u);
    XI_CALL_AT(-192, (uintptr_t)(*arg3)->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)t31 + 1u), (uintptr_t)(&l_94));
    l_c4 = (struct o_1004e360_1 *)(&l_84);
    t32 = (((uint32_t)t31 - 3u) & 7u) + 0xdu;
    l_c8.f_0 = t32;
    XI_CALL_AT(-192, (uintptr_t)(*arg3)->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)t32, (uintptr_t)(&l_84));
    l_c4 = (struct o_1004e360_1 *)(&l_74);
    l_c8.f_0 = (uintptr_t)(&l_b8);
    l_cc.f_0 = (uintptr_t)(&l_a0);
    l_80 = 0u;
    l_90 = 0u;
    l_70 = 0u;
    *((uintptr_t *)&l_b8.f_4) = 0u;
    (XI_AT(-208) sceVu0OuterProduct((uintptr_t)(&l_a0), (struct o_10003890_v392 *)(&l_b8), (struct o_10003890_v392 *)(&l_74), (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    l_d0.f_0 = (uintptr_t)(&l_94);
    l_d4.f_0 = (uintptr_t)(&l_b8);
    l_d8.f_0 = (uintptr_t)(&l_ac);
    (XI_AT(-220) sceVu0OuterProduct((uintptr_t)(&l_ac), (struct o_10003890_v392 *)(&l_b8), (struct o_10003890_v392 *)(&l_94), (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    l_dc.f_0 = (uintptr_t)(&l_84);
    l_e0.f_0 = (uintptr_t)(&l_b8);
    l_e4.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    *out_ecx = (uintptr_t)(&l_84);
    *out_edx = (uintptr_t)(&l_b8);
    t33 = (uint32_t)(XI_AT(-232) sceVu0OuterProduct((uintptr_t)(&l_58), (struct o_10003890_v392 *)(&l_b8), (struct o_10003890_v392 *)(&l_84), (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t34 = (*out_ecx);
    t35 = (uint32_t)(*out_edx);
    d36 = (double)l_9c.f_0;
    if (!(d36 < ((double)g_1032a22c)))
    {
        eax = (t33 & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = t34;
        edx = t35;
        goto L_100aa6e2;
    }
    eax = (t33 & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
    ecx = t34;
    edx = t35;
    d37 = (double)l_9c.f_0;
    if ((xi_fsw(d37, (double)g_1032e834, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d37, (double)g_1032e834, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100aa6e2;
    }
    eax = xi_fsw(d37, (double)g_1032e834, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    l_c4 = (struct o_1004e360_1 *)(&l_74);
    l_c8.f_0 = (uintptr_t)arg1;
    *out_edx = (uint32_t)edx;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)(&l_74), &pnx_callee_eax, out_edx);
    t38 = (*out_edx);
    edx = t38;
L_100aa7e0:;
    *out_eax = (uintptr_t)(*arg3);
    *out_edx = edx;
    t50 = *arg3;
    t51 = (struct o_10056390_t3 *)XI_CALL_AT(-192, (uintptr_t)t50->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 0u);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    l_c4 = (struct o_1004e360_1 *)t51;
    l_c8.f_0 = (uintptr_t)arg1;
    *out_edx = t53;
    t54 = vec3_add_inplace((struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)t51);
    t55 = (*out_edx);
    MathVector_Nop();
    t56 = 0u;
    *out_esi = l_bc.f_0;
    *out_edi = l_c0.f_0;
    return t56;
L_100aa5ac:;
    d27 = (double)(*(&l_b8.f_8));
    if (!(d27 < ((double)g_103295d8)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d27, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100aa5c1;
    }
    ecx = 0u;
    goto L_100aa602;
L_100aa5c1:;
    d28 = (double)l_b8.f_0;
    if (!(d28 < ((double)g_103295d8)))
    {
        ecx = 0u;
    }
    else
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d28, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        d29 = (double)(*(&l_b8.f_8));
        if (!(d29 < ((double)g_103295d8)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            d30 = (double)(*(&l_b8.f_8));
            if ((xi_fsw(d30, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
            {
                ecx = 0u;
            }
            else
            {
                ecx = 2u;
            }
        }
        else
        {
            ecx = 1u;
        }
    }
    goto L_100aa602;
L_100aa6e2:;
    d39 = (double)l_a8.f_0;
    if (!(d39 < ((double)g_1032a22c)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d39, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100aa720;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d39, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
    d40 = (double)l_a8.f_0;
    if ((xi_fsw(d40, (double)g_1032e834, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d40, (double)g_1032e834, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100aa720;
    }
    eax = xi_fsw(d40, (double)g_1032e834, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    l_c4 = (struct o_1004e360_1 *)(&l_94);
    l_c8.f_0 = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(&l_94);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)(&l_94), &pnx_callee_eax, out_edx);
    t41 = (*out_edx);
    edx = t41;
    goto L_100aa7e0;
L_100aa720:;
    d42 = (double)l_54.f_0;
    if (!(d42 < ((double)g_1032a22c)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100aa75e;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d42, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
    d43 = (double)l_54.f_0;
    if ((xi_fsw(d43, (double)g_1032e834, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d43, (double)g_1032e834, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100aa75e;
    }
    l_c4 = (struct o_1004e360_1 *)(&l_84);
    l_c8.f_0 = (uintptr_t)arg1;
    *out_edx = (uint32_t)edx;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)(&l_84), &pnx_callee_eax, out_edx);
    t44 = (*out_edx);
    edx = t44;
    goto L_100aa7e0;
L_100aa75e:;
    d45 = (double)l_9c.f_0;
    if ((xi_fsw(d45, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d45, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100aa782;
    }
    eax = xi_fsw(d45, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    d46 = (double)l_a8.f_0;
    if (d46 < ((double)g_103295d8))
    {
        goto L_100aa7a6;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d46, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
L_100aa782:;
    d47 = (double)l_9c.f_0;
    if (!(d47 < ((double)g_103295d8)))
    {
        goto L_100aa7bc;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d47, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    d48 = (double)l_a8.f_0;
    if ((xi_fsw(d48, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        goto L_100aa7bc;
    }
L_100aa7a6:;
    l_c4 = (struct o_1004e360_1 *)(&l_94);
    l_c8.f_0 = (uintptr_t)(&l_74);
    l_cc.f_0 = (uintptr_t)(&l_b8);
    l_d0.f_0 = (uintptr_t)(&l_64);
    eax = (uintptr_t)(&l_b8);
    ecx = (uintptr_t)(&l_64);
    edx = (uintptr_t)(&l_74);
    loc_c4 = &l_94;
    loc_c8 = &l_74;
L_100aa7d0:;
    l_d4.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    (XI_AT(-216) GetIntsecOf2Line(0u, (struct o_1004e360_1 *)loc_c8, (struct o_1004e360_1 *)loc_c4, (struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)(&l_64), &l_b8, (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t49 = (*out_edx);
    edx = t49;
    goto L_100aa7e0;
L_100aa7bc:;
    l_c4 = (struct o_1004e360_1 *)(&l_84);
    l_c8.f_0 = (uintptr_t)(&l_94);
    l_cc.f_0 = (uintptr_t)(&l_b8);
    l_d0.f_0 = (uintptr_t)(&l_64);
    eax = (uintptr_t)(&l_94);
    ecx = (uintptr_t)(&l_b8);
    edx = (uintptr_t)(&l_64);
    loc_c4 = &l_84;
    loc_c8 = &l_94;
    goto L_100aa7d0;
    return 0u;
}

#undef l_40
#undef l_48
#undef l_4c
#undef l_54
#undef l_58
#undef l_64
#undef l_70
#undef l_74
#undef l_80
#undef l_84
#undef l_90
#undef l_94
#undef l_9c
#undef l_a0
#undef l_a8
#undef l_ac
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_GetApproachPoint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) XiControlActor_GetApproachPoint((struct o_10003640_1 *)(uintptr_t)(a0), (struct o_100a79a0_1 *)(uintptr_t)(a1), (struct o_100aa4e0_v8 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))

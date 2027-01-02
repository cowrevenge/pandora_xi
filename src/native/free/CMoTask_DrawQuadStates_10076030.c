/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10076030 */
#define XI_TYPED
#include "CMoTask_DrawQuadStates_10076030.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "TexRef_SetTexture_10075960.h"

void CMoTask_DrawQuadStates(struct o_10025860_0 **self, struct o_10026ef0_0 *arg1, uint32_t arg2, uint32_t in_df, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(float *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    float l_64;
    struct o_10005a40_v6653 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_10005a40_v6653 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10001520_v178 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d1;
    double d2;
    double d3;
    double d4;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    g_1047d1dc = 0u;
    g_1047d1c0 = 0u;
    l_68.f_0 = in_esi;
    g_1047d1a4 = 0u;
    g_1047d188 = 0u;
    g_1047d1e0 = 0x3f800000u;
    g_1047d1c4 = 0x3f800000u;
    g_1047d1a8 = 0x3f800000u;
    g_1047d18c = 0x3f800000u;
    g_1047d1e4 = 0x80808080u;
    g_1047d1c8 = 0x80808080u;
    g_1047d1ac = 0x80808080u;
    g_1047d190 = 0x80808080u;
    l_6c.f_0 = in_edi;
    d1 = (double)arg1->f_0;
    g_1047d1b8 = (float)((float)d1);
    g_1047d180 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, ((double)arg1->f_8) + ((double)arg1->f_0));
    g_1047d1d4 = (float)((float)d2);
    g_1047d19c = (float)((float)d2);
    d3 = (double)arg1->f_4;
    g_1047d1a0 = (float)((float)d3);
    g_1047d184 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, ((double)arg1->f_4) + ((double)arg1->f_c));
    g_1047d1cc = 0u;
    g_1047d194 = 0u;
    g_1047d1e8 = 0x3f800000u;
    g_1047d1b0 = 0x3f800000u;
    g_1047d1b4 = 0u;
    g_1047d198 = 0u;
    g_1047d1d8 = (float)((float)d4);
    g_1047d1bc = (float)((float)d4);
    g_1047d1ec = 0x3f800000u;
    g_1047d1d0 = 0x3f800000u;
    if (((uint8_t)arg2) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        l_70.f_0 = 0u;
        *out_edx = in_edx;
        (XI_AT(-116) TexRef_SetTexture(self, 0u));
        t5 = (*out_edx);
        edx = t5;
    }
    l_70.f_0 = 0u;
    l_74.f_0 = 0x18u;
    l_78.f_0 = 0u;
    t6 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t6;
    t7 = *((uintptr_t *)t6);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t7)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0u);
    t8 = (uint32_t)(*out_ecx);
    l_70.f_0 = 0u;
    l_74.f_0 = 0xbu;
    l_78.f_0 = 0u;
    t9 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t9;
    *out_edx = *((uintptr_t *)t9);
    t10 = *((uintptr_t *)t9);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t10)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
    t11 = (*out_edx);
    l_70.f_0 = 2u;
    l_74.f_0 = 1u;
    l_78.f_0 = 0u;
    t12 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t12;
    t13 = *((uintptr_t *)t12);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t13)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 4u, (uintptr_t)t12, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    t14 = (uint32_t)(*out_ecx);
    l_70.f_0 = 2u;
    l_74.f_0 = 2u;
    l_78.f_0 = 0u;
    t15 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t15;
    *out_edx = *((uintptr_t *)t15);
    t16 = *((uintptr_t *)t15);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t16)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t14, (uintptr_t)0u, 4u, (uintptr_t)t15, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    t17 = (*out_edx);
    l_70.f_0 = 2u;
    l_74.f_0 = 4u;
    l_78.f_0 = 0u;
    t18 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t18;
    t19 = *((uintptr_t *)t18);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t19)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 4u, (uintptr_t)t18, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
    t20 = (uint32_t)(*out_ecx);
    l_70.f_0 = 0u;
    l_74.f_0 = 5u;
    l_78.f_0 = 0u;
    t21 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t21;
    *out_edx = *((uintptr_t *)t21);
    t22 = *((uintptr_t *)t21);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t22)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 4u, (uintptr_t)t21, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
    t23 = (*out_edx);
    l_70.f_0 = 2u;
    l_74.f_0 = 0x10u;
    l_78.f_0 = 0u;
    t24 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t24;
    t25 = *((uintptr_t *)t24);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t25)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    t26 = (uint32_t)(*out_ecx);
    l_70.f_0 = 2u;
    l_74.f_0 = 0x11u;
    l_78.f_0 = 0u;
    t27 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t27;
    *out_edx = *((uintptr_t *)t27);
    t28 = *((uintptr_t *)t27);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t28)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 4u, (uintptr_t)t27, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    t29 = (*out_edx);
    l_70.f_0 = 1u;
    l_74.f_0 = 1u;
    l_78.f_0 = 1u;
    t30 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t30;
    t31 = *((uintptr_t *)t30);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t31)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 4u, (uintptr_t)t30, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    t32 = (uint32_t)(*out_ecx);
    l_70.f_0 = 1u;
    l_74.f_0 = 4u;
    l_78.f_0 = 1u;
    t33 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t33;
    *out_edx = *((uintptr_t *)t33);
    t34 = *((uintptr_t *)t33);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t34)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t32, (uintptr_t)0u, 4u, (uintptr_t)t33, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    t35 = (*out_edx);
    l_70.f_0 = 0u;
    l_74.f_0 = 7u;
    t36 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_78.f_0 = t36;
    t37 = *((uintptr_t *)t36);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t37)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t37, (uintptr_t)0u, 3u, (uintptr_t)t36, (uintptr_t)7u, (uintptr_t)0u);
    t38 = (uint32_t)(*out_ecx);
    l_70.f_0 = 0u;
    l_74.f_0 = 0x34u;
    t39 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_78.f_0 = t39;
    *out_edx = *((uintptr_t *)t39);
    t40 = *((uintptr_t *)t39);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t40)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t38, (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)0x34u, (uintptr_t)0u);
    t41 = (*out_edx);
    l_70.f_0 = 0u;
    l_74.f_0 = 0xfu;
    t42 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_78.f_0 = t42;
    t43 = *((uintptr_t *)t42);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t43)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t43, (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)0xfu, (uintptr_t)0u);
    t44 = (uint32_t)(*out_ecx);
    l_70.f_0 = 0u;
    l_74.f_0 = 0x1bu;
    t45 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_78.f_0 = t45;
    *out_edx = *((uintptr_t *)t45);
    t46 = *((uintptr_t *)t45);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t46)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t44, (uintptr_t)0u, 3u, (uintptr_t)t45, (uintptr_t)0x1bu, (uintptr_t)0u);
    t47 = (*out_edx);
    l_70.f_0 = 1u;
    l_74.f_0 = 0x16u;
    t48 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_78.f_0 = t48;
    t49 = *((uintptr_t *)t48);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t49)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t49, (uintptr_t)0u, 3u, (uintptr_t)t48, (uintptr_t)0x16u, (uintptr_t)1u);
    t50 = (uint32_t)(*out_ecx);
    l_70.f_0 = 0u;
    l_74.f_0 = 0x89u;
    t51 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_78.f_0 = t51;
    *out_edx = *((uintptr_t *)t51);
    t52 = *((uintptr_t *)t51);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t52)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t50, (uintptr_t)0u, 3u, (uintptr_t)t51, (uintptr_t)0x89u, (uintptr_t)0u);
    t53 = (*out_edx);
    l_70.f_0 = 0u;
    l_74.f_0 = 0x1cu;
    t54 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_78.f_0 = t54;
    t55 = *((uintptr_t *)t54);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t55)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t55, (uintptr_t)0u, 3u, (uintptr_t)t54, (uintptr_t)0x1cu, (uintptr_t)0u);
    t56 = (uint32_t)(*out_ecx);
    l_70.f_0 = 0u;
    l_74.f_0 = 0x30u;
    t57 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_78.f_0 = t57;
    *out_edx = *((uintptr_t *)t57);
    t58 = *((uintptr_t *)t57);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t58)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t56, (uintptr_t)0u, 3u, (uintptr_t)t57, (uintptr_t)0x30u, (uintptr_t)0u);
    t59 = (*out_edx);
    l_70.f_0 = 0x144u;
    t60 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_74.f_0 = t60;
    *out_eax = t60;
    t61 = XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t60)))->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t60)), (uintptr_t)0u, 2u, (uintptr_t)t60, (uintptr_t)0x144u);
    l_70.f_0 = 0x1cu;
    l_74.f_0 = (uintptr_t)(&g_1047d180);
    l_78.f_0 = 2u;
    l_7c.f_0 = 5u;
    *out_edx = g_1047bfa8;
    t62 = g_1047bfa8;
    (XI_AT(-128) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)((struct o_1003d220_v238 *)t62)->f_dc8, 0x1cu, 5u, 2u, (uintptr_t)(&g_1047d180), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t63 = (*out_edx);
    l_20.f_0 = 0u;
    l_34.f_0 = 0u;
    l_48.f_0 = 0u;
    l_5c.f_0 = 0u;
    l_1c.f_0 = 0x3f800000u;
    l_30.f_0 = 0x3f800000u;
    l_44.f_0 = 0x3f800000u;
    l_58.f_0 = 0x3f800000u;
    l_18.f_0 = 0x80ff0000u;
    l_2c.f_0 = 0x80ff0000u;
    l_40.f_0 = 0x80ff0000u;
    l_54.f_0 = 0x80ff0000u;
    l_28.f_0 = (float)((float)((double)((float)((double)arg1->f_0))));
    l_64 = (float)((float)((double)((float)((double)arg1->f_0))));
    l_70.f_0 = 2u;
    l_74.f_0 = 1u;
    l_78.f_0 = 0u;
    d64 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_8) + ((double)arg1->f_0)));
    l_3c.f_0 = (float)((float)d64);
    d65 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_8) + ((double)arg1->f_0)));
    l_50.f_0 = (float)((float)d65);
    d66 = (double)((float)((double)arg1->f_4));
    l_4c.f_0 = (float)((float)d66);
    d67 = (double)((float)((double)arg1->f_4));
    l_60.f_0 = (float)((float)d67);
    d68 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_4) + ((double)arg1->f_c)));
    l_24.f_0 = (float)((float)d68);
    d69 = (double)((float)xi_fr(pnx_fcw, ((double)arg1->f_4) + ((double)arg1->f_c)));
    l_38.f_0 = (float)((float)d69);
    t70 = g_1047bfa8;
    esi = (uintptr_t)(&l_64);
    edi = (uintptr_t)(&l_14);
    ecx = 5u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t71 = ((struct o_1003d220_v238 *)t70)->f_ebc;
    l_7c.f_0 = t71;
    t72 = *((uintptr_t *)t71);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t72)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t72, (uintptr_t)0u, 4u, (uintptr_t)t71, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    t73 = (uint32_t)(*out_ecx);
    l_70.f_0 = 0u;
    l_74.f_0 = 2u;
    l_78.f_0 = 0u;
    t74 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t74;
    *out_edx = *((uintptr_t *)t74);
    t75 = *((uintptr_t *)t74);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t75)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t73, (uintptr_t)0u, 4u, (uintptr_t)t74, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
    t76 = (*out_edx);
    l_70.f_0 = 2u;
    l_74.f_0 = 0x10u;
    l_78.f_0 = 0u;
    t77 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t77;
    t78 = *((uintptr_t *)t77);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t78)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t78, (uintptr_t)0u, 4u, (uintptr_t)t77, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    t79 = (uint32_t)(*out_ecx);
    l_70.f_0 = 2u;
    l_74.f_0 = 0x11u;
    l_78.f_0 = 0u;
    t80 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t80;
    *out_edx = *((uintptr_t *)t80);
    t81 = *((uintptr_t *)t80);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t81)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t79, (uintptr_t)0u, 4u, (uintptr_t)t80, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    t82 = (*out_edx);
    l_70.f_0 = 1u;
    l_74.f_0 = 1u;
    l_78.f_0 = 1u;
    t83 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t83;
    t84 = *((uintptr_t *)t83);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t84)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t84, (uintptr_t)0u, 4u, (uintptr_t)t83, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    t85 = (uint32_t)(*out_ecx);
    l_70.f_0 = 1u;
    l_74.f_0 = 4u;
    l_78.f_0 = 1u;
    t86 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_7c.f_0 = t86;
    *out_edx = *((uintptr_t *)t86);
    t87 = *((uintptr_t *)t86);
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)t87)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t85, (uintptr_t)0u, 4u, (uintptr_t)t86, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    t88 = (*out_edx);
    l_70.f_0 = 0x44u;
    t89 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_74.f_0 = t89;
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t89)))->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t89)), (uintptr_t)0u, 2u, (uintptr_t)t89, (uintptr_t)0x44u);
    l_70.f_0 = 0x14u;
    l_74.f_0 = (uintptr_t)(&l_64);
    l_78.f_0 = 4u;
    l_7c.f_0 = 3u;
    *out_edx = (uintptr_t)(&l_64);
    (XI_AT(-128) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 0x14u, 3u, 4u, (uintptr_t)(&l_64), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t90 = (*out_edx);
    l_70.f_0 = 1u;
    l_74.f_0 = 7u;
    t91 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    l_78.f_0 = t91;
    XI_CALL_AT(-108, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t91)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t91)), (uintptr_t)0u, 3u, (uintptr_t)t91, (uintptr_t)7u, (uintptr_t)1u);
    return;
}

#undef l_14
#undef l_18
#undef l_1c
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
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_DrawQuadStates(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a7) CMoTask_DrawQuadStates((struct o_10025860_0 **)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))

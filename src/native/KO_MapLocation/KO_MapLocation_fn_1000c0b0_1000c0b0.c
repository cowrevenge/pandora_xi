/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000c0b0 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000c0b0_1000c0b0.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

/* not converted yet: KO_MapLocation_fn_1000a5a0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000a5a0_1000a5a0.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_1000a5a0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (KO_MapLocation_fn_1000a5a0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
#define KO_MapLocation_fn_1000a5a0(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (KO_MapLocation_fn_1000a5a0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#endif
#else
extern void KO_MapLocation_fn_1000a5a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KO_MapLocation_fn_1000a5a0(sp, ...) (KO_MapLocation_fn_1000a5a0)(__VA_ARGS__)
#endif
void KO_MapLocation_fn_1000c0b0(uint32_t pnx_entry, struct o_1000c0b0_1 *self, struct o_1000c0b0_2 *arg4, struct o_1000c0b0_3 *arg1, uintptr_t arg2, struct o_1000a5a0_4 *arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_1000c0b0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_1026cfc0_buf *)(uintptr_t)(xi_my + (-132)))
#define l_74 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_a8;
    struct o_10010020_4 l_a4;
    struct o_10010020_4 l_a0;
    struct o_10010020_4 l_9c;
    struct o_10010020_4 l_98;
    struct o_10010020_4 l_94;
    struct o_10010020_4 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_1026cfc0_buf l_84;
    struct o_10014390_v713 l_74;
    struct o_10014390_v713 l_70;
    struct o_10014390_v713 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10010020_4 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10014390_v713 l_54;
    struct o_10014390_v713 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10010020_4 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10014390_v713 l_38;
    struct o_10014390_v713 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10014390_v713 l_1c;
    struct o_10014390_v713 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d63;
    double d65;
    double d66;
    double d69;
    double d71;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    struct o_1000c0b0_v35 *t101;
    uint32_t t102;
    uintptr_t t103;
    struct o_1000c0b0_v35 *t104;
    uintptr_t t105;
    uintptr_t t106;
    struct o_1000c0b0_v35 *t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    struct o_1000c0b0_v35 *t110;
    uintptr_t t111;
    uintptr_t t112;
    struct o_1000c0b0_v35 *t113;
    uint32_t t114;
    struct o_1000c0b0_v35 **t115;
    struct o_1000c0b0_v35 *t116;
    uintptr_t t117;
    struct o_1000c0b0_v35 **t118;
    struct o_1000c0b0_v35 *t119;
    struct o_1000c0b0_v35 *t12;
    uint32_t t120;
    uintptr_t t121;
    struct o_1000c0b0_v35 *t122;
    uintptr_t t123;
    struct o_1000c0b0_v35 **t124;
    struct o_1000c0b0_v35 *t125;
    uint32_t t126;
    struct o_1000c0b0_v35 **t127;
    struct o_1000c0b0_v35 *t128;
    uintptr_t t129;
    uint32_t t13;
    struct o_1000c0b0_v35 **t130;
    uintptr_t t131;
    uintptr_t t132;
    struct o_1000c0b0_v35 *t133;
    uint32_t t134;
    uintptr_t t135;
    struct o_1000c0b0_v35 *t136;
    uintptr_t t137;
    uintptr_t t138;
    struct o_1000c0b0_v35 *t139;
    uintptr_t t14;
    uint32_t t140;
    uintptr_t t141;
    struct o_1000c0b0_v35 *t142;
    uintptr_t t143;
    uintptr_t t144;
    struct o_1000c0b0_v35 *t145;
    uint32_t t146;
    uintptr_t t147;
    struct o_1000c0b0_v35 *t148;
    uintptr_t t149;
    struct o_1000c0b0_v35 *t15;
    uintptr_t t150;
    struct o_1000c0b0_v35 *t151;
    uint32_t t152;
    uintptr_t t153;
    struct o_1000c0b0_v35 *t154;
    uintptr_t t155;
    uintptr_t t156;
    struct o_1000c0b0_v35 *t157;
    uint32_t t158;
    uintptr_t t159;
    uintptr_t t16;
    struct o_1000c0b0_v35 *t160;
    uintptr_t t161;
    uintptr_t t162;
    struct o_1000c0b0_v35 *t163;
    uint32_t t164;
    uintptr_t t165;
    struct o_1000c0b0_v35 *t166;
    uintptr_t t167;
    uintptr_t t168;
    struct o_1000c0b0_v35 *t169;
    uintptr_t t17;
    uint32_t t170;
    struct o_1000c0b0_v35 **t171;
    struct o_1000c0b0_v35 *t172;
    uintptr_t t173;
    struct o_1000c0b0_v35 **t174;
    uintptr_t t175;
    uintptr_t t176;
    struct o_1000c0b0_v35 **t177;
    struct o_1000c0b0_v35 *t178;
    uint32_t t179;
    struct o_1000c0b0_v35 *t18;
    struct o_1000c0b0_v35 **t180;
    uintptr_t t181;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_1000c0b0_v35 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_1000c0b0_v35 *t24;
    uint32_t t25;
    uintptr_t t26;
    struct o_1000c0b0_v35 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1000c0b0_v35 *t30;
    uint32_t t31;
    struct o_1000c0b0_v35 **t32;
    struct o_1000c0b0_v35 *t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_1000c0b0_v35 *t36;
    uint32_t t37;
    struct o_1000c0b0_v35 **t38;
    struct o_1000c0b0_v35 *t39;
    uint32_t t4;
    uintptr_t t40;
    struct o_1000c0b0_v35 **t41;
    struct o_1000c0b0_v35 *t42;
    uint32_t t43;
    struct o_1000c0b0_v35 **t44;
    struct o_1000c0b0_v35 *t45;
    uintptr_t t46;
    struct o_1000c0b0_v35 **t47;
    struct o_1000c0b0_v35 *t48;
    uint32_t t49;
    uintptr_t t5;
    struct o_1000c0b0_v35 **t50;
    struct o_1000c0b0_v35 *t51;
    uintptr_t t52;
    struct o_1000c0b0_v35 **t53;
    struct o_1000c0b0_v35 *t6;
    struct o_1000c0b0_v35 **t61;
    uintptr_t t62;
    struct o_1000c0b0_v35 **t64;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t7;
    struct o_1000c0b0_v35 **t70;
    uint32_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    struct o_1000c0b0_v35 *t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    struct o_1000c0b0_v35 *t80;
    uintptr_t t81;
    uintptr_t t82;
    struct o_1000c0b0_v35 *t83;
    uint32_t t84;
    uintptr_t t85;
    struct o_1000c0b0_v35 *t86;
    uintptr_t t87;
    uintptr_t t88;
    struct o_1000c0b0_v35 *t89;
    struct o_1000c0b0_v35 *t9;
    uint32_t t90;
    uintptr_t t91;
    struct o_1000c0b0_v35 *t92;
    uintptr_t t93;
    uintptr_t t94;
    struct o_1000c0b0_v35 *t95;
    uint32_t t96;
    uintptr_t t97;
    struct o_1000c0b0_v35 *t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_88.f_0;
            *out_esi = l_88.f_0;
            goto E_1000c0cc;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_88.f_0;
            *out_esi = l_88.f_0;
            goto E_1000c536;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1000c6a9;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1000c6bd;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            goto E_1000c6c7;
        default:
            break;
    }
    l_88.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = CEnv_CEnv_IsStereoMode((struct o_1000d660_0 *)g_104566e8);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        edx = t2;
    E_1000c536:;
        l_8c.f_0 = 0u;
        l_90.f_0 = 0xbu;
        l_94.f_0 = 0u;
        t132 = (uintptr_t)self->f_c;
        l_98.f_0 = t132;
        t133 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t133->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t133, (uintptr_t)0u, 4u, (uintptr_t)t132, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
        t134 = (uint32_t)(*out_ecx);
        l_8c.f_0 = 2u;
        l_90.f_0 = 0x10u;
        l_94.f_0 = 0u;
        t135 = (uintptr_t)self->f_c;
        l_98.f_0 = t135;
        *out_edx = (uintptr_t)(*self->f_c);
        t136 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t136->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t134, (uintptr_t)0u, 4u, (uintptr_t)t135, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
        t137 = (*out_edx);
        l_8c.f_0 = 2u;
        l_90.f_0 = 0x11u;
        l_94.f_0 = 0u;
        t138 = (uintptr_t)self->f_c;
        l_98.f_0 = t138;
        t139 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t139->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t139, (uintptr_t)0u, 4u, (uintptr_t)t138, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
        t140 = (uint32_t)(*out_ecx);
        l_8c.f_0 = 3u;
        l_90.f_0 = 0xdu;
        l_94.f_0 = 0u;
        t141 = (uintptr_t)self->f_c;
        l_98.f_0 = t141;
        *out_edx = (uintptr_t)(*self->f_c);
        t142 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t142->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t140, (uintptr_t)0u, 4u, (uintptr_t)t141, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
        t143 = (*out_edx);
        l_8c.f_0 = 3u;
        l_90.f_0 = 0xeu;
        l_94.f_0 = 0u;
        t144 = (uintptr_t)self->f_c;
        l_98.f_0 = t144;
        t145 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t145->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t145, (uintptr_t)0u, 4u, (uintptr_t)t144, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
        t146 = (uint32_t)(*out_ecx);
        l_8c.f_0 = 5u;
        l_90.f_0 = 1u;
        l_94.f_0 = 0u;
        t147 = (uintptr_t)self->f_c;
        l_98.f_0 = t147;
        *out_edx = (uintptr_t)(*self->f_c);
        t148 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t148->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t146, (uintptr_t)0u, 4u, (uintptr_t)t147, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
        t149 = (*out_edx);
        l_8c.f_0 = 2u;
        l_90.f_0 = 2u;
        l_94.f_0 = 0u;
        t150 = (uintptr_t)self->f_c;
        l_98.f_0 = t150;
        t151 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t151->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t151, (uintptr_t)0u, 4u, (uintptr_t)t150, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
        t152 = (uint32_t)(*out_ecx);
        l_8c.f_0 = 0u;
        l_90.f_0 = 3u;
        l_94.f_0 = 0u;
        t153 = (uintptr_t)self->f_c;
        l_98.f_0 = t153;
        *out_edx = (uintptr_t)(*self->f_c);
        t154 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t154->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t152, (uintptr_t)0u, 4u, (uintptr_t)t153, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0u);
        t155 = (*out_edx);
        l_8c.f_0 = 5u;
        l_90.f_0 = 4u;
        l_94.f_0 = 0u;
        t156 = (uintptr_t)self->f_c;
        l_98.f_0 = t156;
        t157 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t157->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t157, (uintptr_t)0u, 4u, (uintptr_t)t156, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
        t158 = (uint32_t)(*out_ecx);
        l_8c.f_0 = 2u;
        l_90.f_0 = 5u;
        l_94.f_0 = 0u;
        t159 = (uintptr_t)self->f_c;
        l_98.f_0 = t159;
        *out_edx = (uintptr_t)(*self->f_c);
        t160 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t160->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t158, (uintptr_t)0u, 4u, (uintptr_t)t159, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
        t161 = (*out_edx);
        l_8c.f_0 = 0u;
        l_90.f_0 = 6u;
        l_94.f_0 = 0u;
        t162 = (uintptr_t)self->f_c;
        l_98.f_0 = t162;
        t163 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t163->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t163, (uintptr_t)0u, 4u, (uintptr_t)t162, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)0u);
        t164 = (uint32_t)(*out_ecx);
        l_8c.f_0 = 1u;
        l_90.f_0 = 4u;
        l_94.f_0 = 1u;
        t165 = (uintptr_t)self->f_c;
        l_98.f_0 = t165;
        *out_edx = (uintptr_t)(*self->f_c);
        t166 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t166->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t164, (uintptr_t)0u, 4u, (uintptr_t)t165, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
        t167 = (*out_edx);
        l_8c.f_0 = 1u;
        l_90.f_0 = 1u;
        l_94.f_0 = 1u;
        t168 = (uintptr_t)self->f_c;
        l_98.f_0 = t168;
        t169 = *self->f_c;
        XI_CALL_AT(-136, (uintptr_t)t169->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t169, (uintptr_t)0u, 4u, (uintptr_t)t168, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
        t170 = (uint32_t)(*out_ecx);
        l_8c.f_0 = 0u;
        l_90.f_0 = 7u;
        t171 = self->f_c;
        l_94.f_0 = (uintptr_t)t171;
        *out_edx = (uintptr_t)(*t171);
        t172 = *t171;
        XI_CALL_AT(-136, (uintptr_t)t172->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t170, (uintptr_t)0u, 3u, (uintptr_t)t171, (uintptr_t)7u, (uintptr_t)0u);
        t173 = (*out_edx);
        l_8c.f_0 = 0u;
        l_90.f_0 = 0xeu;
        t174 = self->f_c;
        l_94.f_0 = (uintptr_t)t174;
        XI_CALL_AT(-136, (uintptr_t)(*t174)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t174), (uintptr_t)0u, 3u, (uintptr_t)t174, (uintptr_t)0xeu, (uintptr_t)0u);
        l_8c.f_0 = 0xffffffffu;
        l_90.f_0 = (uintptr_t)(&l_84);
        l_94.f_0 = (uintptr_t)arg3;
        l_98.f_0 = arg2;
        t175 = arg1->f_4;
        l_9c.f_0 = t175;
        l_84.f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_84.p_4)->f_0 = 0x3f800000u;
        ((struct o_100013c0_t3 *)&l_84.p_8)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_84.p_c)->f_0 = 0x3f800000u;
        *out_ebx = in_ebx;
        *out_edx = (uintptr_t)arg1;
        {
            l_8c.f_0 = 0xffffffffu;
            (KO_MapLocation_fn_1000a5a0(-160, (uintptr_t)self, (uintptr_t)(&l_84), t175, arg2, (uintptr_t)arg3, (*out_edi), (uint32_t)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t176 = (*out_edx);
        l_8c.f_0 = 1u;
        l_90.f_0 = 7u;
        t177 = self->f_c;
        l_94.f_0 = (uintptr_t)t177;
        t178 = *t177;
        XI_CALL_AT(-136, (uintptr_t)t178->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t178, (uintptr_t)0u, 3u, (uintptr_t)t177, (uintptr_t)7u, (uintptr_t)1u);
        t179 = (uint32_t)(*out_ecx);
        l_8c.f_0 = 1u;
        l_90.f_0 = 0xeu;
        t180 = self->f_c;
        l_94.f_0 = (uintptr_t)t180;
        XI_CALL_AT(-136, (uintptr_t)(*t180)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t179, (uintptr_t)0u, 3u, (uintptr_t)t180, (uintptr_t)0xeu, (uintptr_t)1u);
    }
    else
    {
        eax = t1;
        edx = t2;
    E_1000c0cc:;
        l_8c.f_0 = in_ebx;
        l_90.f_0 = in_ebp;
        l_94.f_0 = in_edi;
        l_98.f_0 = 0u;
        l_9c.f_0 = 0u;
        t3 = self->f_824;
        l_a0.f_0 = t3;
        *out_edx = edx;
        (XI_AT(-164) KO_MapLocation_fn_10009e20((struct o_10009e20_0 *)self, (struct o_100035b0_v27 **)t3, 0u, 0u, &pnx_callee_eax, out_edx));
        t4 = (uint32_t)(*out_edx);
        l_98.f_0 = 0u;
        l_9c.f_0 = 0xbu;
        l_a0.f_0 = 0u;
        t5 = (uintptr_t)self->f_c;
        l_a4.f_0 = t5;
        l_84.f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_84.p_4)->f_0 = 0x3f800000u;
        ((struct o_100013c0_t3 *)&l_84.p_8)->f_0 = 0u;
        ((struct o_100013c0_t3 *)&l_84.p_c)->f_0 = 0x3f800000u;
        t6 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t6->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 4u, (uintptr_t)t5, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
        t7 = (uint32_t)(*out_ecx);
        l_98.f_0 = 2u;
        l_9c.f_0 = 0x10u;
        l_a0.f_0 = 0u;
        t8 = (uintptr_t)self->f_c;
        l_a4.f_0 = t8;
        *out_edx = (uintptr_t)(*self->f_c);
        t9 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t9->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
        t10 = (*out_edx);
        l_98.f_0 = 2u;
        l_9c.f_0 = 0x11u;
        l_a0.f_0 = 0u;
        t11 = (uintptr_t)self->f_c;
        l_a4.f_0 = t11;
        t12 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t12->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
        t13 = (uint32_t)(*out_ecx);
        l_98.f_0 = 3u;
        l_9c.f_0 = 0xdu;
        l_a0.f_0 = 0u;
        t14 = (uintptr_t)self->f_c;
        l_a4.f_0 = t14;
        *out_edx = (uintptr_t)(*self->f_c);
        t15 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t15->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
        t16 = (*out_edx);
        l_98.f_0 = 3u;
        l_9c.f_0 = 0xeu;
        l_a0.f_0 = 0u;
        t17 = (uintptr_t)self->f_c;
        l_a4.f_0 = t17;
        t18 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t18->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
        t19 = (uint32_t)(*out_ecx);
        l_98.f_0 = 5u;
        l_9c.f_0 = 1u;
        l_a0.f_0 = 0u;
        t20 = (uintptr_t)self->f_c;
        l_a4.f_0 = t20;
        *out_edx = (uintptr_t)(*self->f_c);
        t21 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t21->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t19, (uintptr_t)0u, 4u, (uintptr_t)t20, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
        t22 = (*out_edx);
        l_98.f_0 = 2u;
        l_9c.f_0 = 2u;
        l_a0.f_0 = 0u;
        t23 = (uintptr_t)self->f_c;
        l_a4.f_0 = t23;
        t24 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t24->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 4u, (uintptr_t)t23, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
        t25 = (uint32_t)(*out_ecx);
        l_98.f_0 = 0u;
        l_9c.f_0 = 3u;
        l_a0.f_0 = 0u;
        t26 = (uintptr_t)self->f_c;
        l_a4.f_0 = t26;
        *out_edx = (uintptr_t)(*self->f_c);
        t27 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t27->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t25, (uintptr_t)0u, 4u, (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0u);
        t28 = (*out_edx);
        l_98.f_0 = 1u;
        l_9c.f_0 = 4u;
        l_a0.f_0 = 0u;
        t29 = (uintptr_t)self->f_c;
        l_a4.f_0 = t29;
        t30 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t30->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t30, (uintptr_t)0u, 4u, (uintptr_t)t29, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)1u);
        t31 = (uint32_t)(*out_ecx);
        l_98.f_0 = 1u;
        l_9c.f_0 = 4u;
        l_a0.f_0 = 1u;
        t32 = self->f_c;
        l_a4.f_0 = (uintptr_t)t32;
        *out_edx = (uintptr_t)(*self->f_c);
        t33 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t33->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 4u, (uintptr_t)t32, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
        t34 = (*out_edx);
        l_98.f_0 = 1u;
        l_9c.f_0 = 1u;
        l_a0.f_0 = 1u;
        t35 = (uintptr_t)self->f_c;
        l_a4.f_0 = t35;
        t36 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t36->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t36, (uintptr_t)0u, 4u, (uintptr_t)t35, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
        t37 = (uint32_t)(*out_ecx);
        l_98.f_0 = 0u;
        l_9c.f_0 = 7u;
        t38 = self->f_c;
        l_a0.f_0 = (uintptr_t)t38;
        *out_edx = (uintptr_t)(*t38);
        t39 = *t38;
        XI_CALL_AT(-148, (uintptr_t)t39->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t37, (uintptr_t)0u, 3u, (uintptr_t)t38, (uintptr_t)7u, (uintptr_t)0u);
        t40 = (*out_edx);
        l_98.f_0 = 0u;
        l_9c.f_0 = 0xeu;
        t41 = self->f_c;
        l_a0.f_0 = (uintptr_t)t41;
        t42 = *t41;
        XI_CALL_AT(-148, (uintptr_t)t42->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t42, (uintptr_t)0u, 3u, (uintptr_t)t41, (uintptr_t)0xeu, (uintptr_t)0u);
        t43 = (uint32_t)(*out_ecx);
        l_98.f_0 = 1u;
        l_9c.f_0 = 0xfu;
        t44 = self->f_c;
        l_a0.f_0 = (uintptr_t)t44;
        *out_edx = (uintptr_t)(*t44);
        t45 = *t44;
        XI_CALL_AT(-148, (uintptr_t)t45->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t43, (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)0xfu, (uintptr_t)1u);
        t46 = (*out_edx);
        l_98.f_0 = 0x7fu;
        l_9c.f_0 = 0x18u;
        t47 = self->f_c;
        l_a0.f_0 = (uintptr_t)t47;
        t48 = *t47;
        XI_CALL_AT(-148, (uintptr_t)t48->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t48, (uintptr_t)0u, 3u, (uintptr_t)t47, (uintptr_t)0x18u, (uintptr_t)0x7fu);
        t49 = (uint32_t)(*out_ecx);
        l_98.f_0 = 5u;
        l_9c.f_0 = 0x19u;
        t50 = self->f_c;
        l_a0.f_0 = (uintptr_t)t50;
        *out_edx = (uintptr_t)(*t50);
        t51 = *t50;
        XI_CALL_AT(-148, (uintptr_t)t51->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t49, (uintptr_t)0u, 3u, (uintptr_t)t50, (uintptr_t)0x19u, (uintptr_t)5u);
        t52 = (*out_edx);
        l_98.f_0 = 0xfu;
        l_9c.f_0 = 0xa8u;
        t53 = self->f_c;
        l_a0.f_0 = (uintptr_t)t53;
        XI_CALL_AT(-148, (uintptr_t)(*t53)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t53), (uintptr_t)0u, 3u, (uintptr_t)t53, (uintptr_t)0xa8u, (uintptr_t)0xfu);
        l_68.f_0 = 0u;
        l_64.f_0 = 0x3f800000u;
        l_60.f_0 = arg2;
        l_5c.f_0 = 0u;
        l_58.f_0 = 0u;
        l_4c.f_0 = 0u;
        d54 = (double)((float)((double)((int32_t)arg3->f_0)));
        l_70.f_0 = (float)((float)d54);
        l_48.f_0 = 0x3f800000u;
        l_44.f_0 = arg2;
        l_40.f_0 = 0x3f800000u;
        l_3c.f_0 = 0u;
        d55 = (double)((float)((double)((int32_t)arg3->f_4)));
        l_6c.f_0 = (float)((float)d55);
        l_30.f_0 = 0u;
        l_2c.f_0 = 0x3f800000u;
        l_28.f_0 = arg2;
        l_24.f_0 = 0u;
        d56 = xi_fr(pnx_fcw, ((double)((int32_t)arg3->f_8)) * ((double)g_10329a08));
        l_20.f_0 = 0x3f800000u;
        l_14.f_0 = 0u;
        l_10.f_0 = 0x3f800000u;
        l_c.f_0 = arg2;
        l_8.f_0 = 0x3f800000u;
        l_74.f_0 = (float)((float)((double)((float)d56)));
        l_54.f_0 = (float)((float)((double)((float)d56)));
        d57 = (double)((float)((double)((int32_t)arg3->f_4)));
        l_50.f_0 = (float)((float)d57);
        *(uint32_t *)&l_1c.f_0 = (uint32_t)cow_f2bits((double)((float)d56));
        d58 = (double)((float)((double)((int32_t)arg3->f_0)));
        l_38.f_0 = (float)((float)d58);
        d59 = (double)((float)((double)((int32_t)arg3->f_c)));
        l_34.f_0 = (float)((float)d59);
        d60 = (double)((float)((double)((int32_t)arg3->f_c)));
        l_18.f_0 = (float)((float)d60);
        l_4.f_0 = 0x3f800000u;
        l_98.f_0 = 0x144u;
        t61 = self->f_c;
        l_9c.f_0 = (uintptr_t)t61;
        XI_CALL_AT(-148, (uintptr_t)(*t61)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)(*t61), (uintptr_t)0u, 2u, (uintptr_t)t61, (uintptr_t)0x144u);
        t62 = arg1->f_4;
        l_98.f_0 = t62;
        l_9c.f_0 = 0u;
        d63 = (double)((float)((double)((int32_t)arg4->f_0)));
        l_70.f_0 = (float)((float)d63);
        t64 = self->f_c;
        l_a0.f_0 = (uintptr_t)t64;
        d65 = xi_fr(pnx_fcw, ((double)((int32_t)arg4->f_8)) * ((double)g_10329a08));
        l_54.f_0 = (float)((float)((double)((float)d65)));
        d66 = (double)((float)((double)((int32_t)arg4->f_0)));
        l_38.f_0 = (float)((float)d66);
        l_1c.f_0 = (float)((float)((double)((float)d65)));
        *out_eax = (uintptr_t)t64;
        t67 = XI_CALL_AT(-148, (uintptr_t)(*t64)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t62, (uintptr_t)0u, 3u, (uintptr_t)t64, (uintptr_t)0u, (uintptr_t)t62);
        l_98.f_0 = 0x1cu;
        l_9c.f_0 = (uintptr_t)(&l_70);
        l_a0.f_0 = 2u;
        l_a4.f_0 = 5u;
        *out_ebx = arg2;
        (XI_AT(-168) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)self, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t68 = arg1->f_8;
        d69 = xi_fr(pnx_fcw, ((double)g_10329a08) * ((double)((int32_t)arg4->f_8)));
        l_98.f_0 = t68;
        l_9c.f_0 = 0u;
        t70 = self->f_c;
        l_a0.f_0 = (uintptr_t)t70;
        l_70.f_0 = (float)((float)((double)((float)d69)));
        d71 = (double)((int32_t)arg4->f_8);
        l_54.f_0 = (float)((float)((double)((float)d71)));
        l_38.f_0 = (float)((float)((double)((float)d69)));
        l_1c.f_0 = (float)((float)((double)((float)d71)));
        *out_edx = t68;
        XI_CALL_AT(-148, (uintptr_t)(*t70)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*t70), (uintptr_t)0u, 3u, (uintptr_t)t70, (uintptr_t)0u, (uintptr_t)t68);
        t72 = (uint32_t)(*out_edx);
        l_98.f_0 = 0x1cu;
        l_9c.f_0 = (uintptr_t)(&l_70);
        l_a0.f_0 = 2u;
        l_a4.f_0 = 5u;
        *out_ebx = arg2;
        *out_eax = (uintptr_t)(&l_70);
        *out_edx = t72;
        t73 = (XI_AT(-168) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)self, 0x1cu, 5u, 2u, (uintptr_t)(&l_70), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t74 = (*out_edx);
        l_98.f_0 = 0u;
        l_9c.f_0 = 0u;
        (XI_AT(-160) KO_MapLocation_fn_1000a1d0((struct o_1000a1d0_0 *)self, 0u, 0u, (*out_edi), (*out_esi), out_edx));
        t75 = (*out_edx);
        l_98.f_0 = 0u;
        l_9c.f_0 = 0xbu;
        l_a0.f_0 = 0u;
        t76 = (uintptr_t)self->f_c;
        l_a4.f_0 = t76;
        t77 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t77->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t77, (uintptr_t)0u, 4u, (uintptr_t)t76, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
        t78 = (uint32_t)(*out_ecx);
        l_98.f_0 = 1u;
        l_9c.f_0 = 0x10u;
        l_a0.f_0 = 0u;
        t79 = (uintptr_t)self->f_c;
        l_a4.f_0 = t79;
        *out_edx = (uintptr_t)(*self->f_c);
        t80 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t80->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t78, (uintptr_t)0u, 4u, (uintptr_t)t79, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
        t81 = (*out_edx);
        l_98.f_0 = 1u;
        l_9c.f_0 = 0x11u;
        l_a0.f_0 = 0u;
        t82 = (uintptr_t)self->f_c;
        l_a4.f_0 = t82;
        t83 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t83->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t83, (uintptr_t)0u, 4u, (uintptr_t)t82, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)1u);
        t84 = (uint32_t)(*out_ecx);
        l_98.f_0 = 3u;
        l_9c.f_0 = 0xdu;
        l_a0.f_0 = 0u;
        t85 = (uintptr_t)self->f_c;
        l_a4.f_0 = t85;
        *out_edx = (uintptr_t)(*self->f_c);
        t86 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t86->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t84, (uintptr_t)0u, 4u, (uintptr_t)t85, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
        t87 = (*out_edx);
        l_98.f_0 = 3u;
        l_9c.f_0 = 0xeu;
        l_a0.f_0 = 0u;
        t88 = (uintptr_t)self->f_c;
        l_a4.f_0 = t88;
        t89 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t89->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t89, (uintptr_t)0u, 4u, (uintptr_t)t88, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
        t90 = (uint32_t)(*out_ecx);
        l_98.f_0 = 5u;
        l_9c.f_0 = 1u;
        l_a0.f_0 = 0u;
        t91 = (uintptr_t)self->f_c;
        l_a4.f_0 = t91;
        *out_edx = (uintptr_t)(*self->f_c);
        t92 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t92->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t90, (uintptr_t)0u, 4u, (uintptr_t)t91, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
        t93 = (*out_edx);
        l_98.f_0 = 2u;
        l_9c.f_0 = 2u;
        l_a0.f_0 = 0u;
        t94 = (uintptr_t)self->f_c;
        l_a4.f_0 = t94;
        t95 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t95->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t95, (uintptr_t)0u, 4u, (uintptr_t)t94, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
        t96 = (uint32_t)(*out_ecx);
        l_98.f_0 = 0u;
        l_9c.f_0 = 3u;
        l_a0.f_0 = 0u;
        t97 = (uintptr_t)self->f_c;
        l_a4.f_0 = t97;
        *out_edx = (uintptr_t)(*self->f_c);
        t98 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t98->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t96, (uintptr_t)0u, 4u, (uintptr_t)t97, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0u);
        t99 = (*out_edx);
        l_98.f_0 = 5u;
        l_9c.f_0 = 4u;
        l_a0.f_0 = 0u;
        t100 = (uintptr_t)self->f_c;
        l_a4.f_0 = t100;
        t101 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t101->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t101, (uintptr_t)0u, 4u, (uintptr_t)t100, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
        t102 = (uint32_t)(*out_ecx);
        l_98.f_0 = 2u;
        l_9c.f_0 = 5u;
        l_a0.f_0 = 0u;
        t103 = (uintptr_t)self->f_c;
        l_a4.f_0 = t103;
        *out_edx = (uintptr_t)(*self->f_c);
        t104 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t104->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t102, (uintptr_t)0u, 4u, (uintptr_t)t103, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
        t105 = (*out_edx);
        l_98.f_0 = 0u;
        l_9c.f_0 = 6u;
        l_a0.f_0 = 0u;
        t106 = (uintptr_t)self->f_c;
        l_a4.f_0 = t106;
        t107 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t107->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t107, (uintptr_t)0u, 4u, (uintptr_t)t106, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)0u);
        t108 = (uint32_t)(*out_ecx);
        l_98.f_0 = 1u;
        l_9c.f_0 = 4u;
        l_a0.f_0 = 1u;
        t109 = (uintptr_t)self->f_c;
        l_a4.f_0 = t109;
        *out_edx = (uintptr_t)(*self->f_c);
        t110 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t110->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t108, (uintptr_t)0u, 4u, (uintptr_t)t109, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
        t111 = (*out_edx);
        l_98.f_0 = 1u;
        l_9c.f_0 = 1u;
        l_a0.f_0 = 1u;
        t112 = (uintptr_t)self->f_c;
        l_a4.f_0 = t112;
        t113 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t113->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t113, (uintptr_t)0u, 4u, (uintptr_t)t112, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
        t114 = (uint32_t)(*out_ecx);
        l_98.f_0 = 0xfu;
        l_9c.f_0 = 0xa8u;
        t115 = self->f_c;
        l_a0.f_0 = (uintptr_t)t115;
        *out_edx = (uintptr_t)(*t115);
        t116 = *t115;
        XI_CALL_AT(-148, (uintptr_t)t116->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t114, (uintptr_t)0u, 3u, (uintptr_t)t115, (uintptr_t)0xa8u, (uintptr_t)0xfu);
        t117 = (*out_edx);
        l_98.f_0 = 1u;
        l_9c.f_0 = 0xfu;
        t118 = self->f_c;
        l_a0.f_0 = (uintptr_t)t118;
        t119 = *t118;
        XI_CALL_AT(-148, (uintptr_t)t119->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t119, (uintptr_t)0u, 3u, (uintptr_t)t118, (uintptr_t)0xfu, (uintptr_t)1u);
        t120 = (uint32_t)(*out_ecx);
        l_98.f_0 = 0x60u;
        l_9c.f_0 = 0x18u;
        t121 = (uintptr_t)self->f_c;
        l_a0.f_0 = t121;
        *out_edx = (uintptr_t)(*self->f_c);
        t122 = *self->f_c;
        XI_CALL_AT(-148, (uintptr_t)t122->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t120, (uintptr_t)0u, 3u, (uintptr_t)t121, (uintptr_t)0x18u, (uintptr_t)0x60u);
        t123 = (*out_edx);
        l_98.f_0 = 8u;
        l_9c.f_0 = 0x19u;
        t124 = self->f_c;
        l_a0.f_0 = (uintptr_t)t124;
        t125 = *t124;
        XI_CALL_AT(-148, (uintptr_t)t125->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t125, (uintptr_t)0u, 3u, (uintptr_t)t124, (uintptr_t)0x19u, (uintptr_t)8u);
        t126 = (uint32_t)(*out_ecx);
        l_98.f_0 = 1u;
        l_9c.f_0 = 7u;
        t127 = self->f_c;
        l_a0.f_0 = (uintptr_t)t127;
        *out_edx = (uintptr_t)(*t127);
        t128 = *t127;
        XI_CALL_AT(-148, (uintptr_t)t128->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t126, (uintptr_t)0u, 3u, (uintptr_t)t127, (uintptr_t)7u, (uintptr_t)1u);
        t129 = (*out_edx);
        l_98.f_0 = 1u;
        l_9c.f_0 = 0xeu;
        t130 = self->f_c;
        l_a0.f_0 = (uintptr_t)t130;
        *out_eax = (uintptr_t)t130;
        t131 = XI_CALL_AT(-148, (uintptr_t)(*t130)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t130), (uintptr_t)0u, 3u, (uintptr_t)t130, (uintptr_t)0xeu, (uintptr_t)1u);
        l_98.f_0 = 0xffffffffu;
        l_9c.f_0 = (uintptr_t)(&l_84);
        l_a0.f_0 = (uintptr_t)arg3;
        l_a4.f_0 = arg2;
        l_a8.f_0 = t3;
        *out_ebx = arg2;
        {
            l_98.f_0 = 0xffffffffu;
            (KO_MapLocation_fn_1000a5a0(-172, (uintptr_t)self, (uintptr_t)(&l_84), t3, arg2, (uintptr_t)arg3, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
    }
E_1000c6a9:;
    t181 = (uint32_t)self->f_810 + 1u;
    self->f_810 = t181;
    if (((int32_t)t181) > 1)
    {
    E_1000c6bd:;
        self->f_810 = 0u;
    }
E_1000c6c7:;
    *out_ebx = in_ebx;
    *out_esi = l_88.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return;
}

#undef KO_MapLocation_fn_1000a5a0
#undef l_10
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
#undef l_4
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
#undef l_8
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000c0b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a15) KO_MapLocation_fn_1000c0b0(((a0) == 0x1000c0ccu ? 1u : (a0) == 0x1000c536u ? 2u : (a0) == 0x1000c6a9u ? 3u : (a0) == 0x1000c6bdu ? 4u : (a0) == 0x1000c6c7u ? 5u : 0u), (struct o_1000c0b0_1 *)(uintptr_t)(a1), (struct o_1000c0b0_2 *)(uintptr_t)(a2), (struct o_1000c0b0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_1000a5a0_4 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (a13), (struct o_1000c0b0_1 *)(uintptr_t)(a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))

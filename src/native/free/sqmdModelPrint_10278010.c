/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10278010 */
#define XI_TYPED
#include "sqmdModelPrint_10278010.h"
#include "SqmdModel_FindItemName_10279bc0.h"
#include "SqmdModel_GetItemKind0_10279850.h"
#include "SqmdModel_GetItemKind1_10279870.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "SqmdModel_GetItemKind4_102798d0.h"
#include "sqObjectPrint_102857a0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sqmdModel_GetItemName_10279ad0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqmdModelPrint(uint32_t pnx_entry, void *self, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10278010_10 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    void *t100;
    uintptr_t t101;
    struct o_10278010_13 *t102;
    struct o_10278010_v1035 *t103;
    uintptr_t t104;
    void *t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    void *t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    void *t122;
    uintptr_t t123;
    struct o_10278010_13 *t124;
    struct o_10278010_v1149 *t125;
    uintptr_t t126;
    void *t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    void *t132;
    uintptr_t t133;
    uintptr_t t134;
    uint32_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uint32_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    void *t144;
    uintptr_t t145;
    struct o_10278010_13 *t146;
    struct o_10278010_v1266 *t147;
    uintptr_t t148;
    void *t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    void *t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    void *t163;
    uintptr_t t164;
    struct o_10278010_13 *t165;
    struct o_10278010_v1395 *t166;
    uintptr_t t167;
    void *t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    void *t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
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
    struct o_10278010_10 *t4;
    uintptr_t t40;
    uintptr_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    void *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    void *t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    void *t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    void *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    void *t81;
    uintptr_t t82;
    struct o_10278010_13 *t83;
    struct o_10278010_v911 *t84;
    uintptr_t t85;
    void *t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    void *t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027801e;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027802d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027803d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278046;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278053;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278059;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027806b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278071;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278083;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278089;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027809b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102780a1;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102780b6;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102780bc;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102780ce;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102780d4;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102780e9;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102780ef;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278107;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027810d;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278121;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278127;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278139;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027813e;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027814a;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278152;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027815b;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278160;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278172;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027817e;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278185;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027818b;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278195;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781a1;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781a4;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781aa;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781b3;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781c0;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781ce;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781d6;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781e0;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781e9;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781ec;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781f4;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781f8;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102781ff;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278208;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278212;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027821e;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278221;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278227;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278230;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027823b;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278243;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027824d;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278256;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278259;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278261;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278265;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027826c;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278275;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027827f;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027828b;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027828e;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278294;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027829d;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102782aa;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102782b8;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102782c0;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102782ca;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102782d3;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102782d6;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102782de;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102782e2;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102782ed;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102782f6;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278300;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027830c;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027830f;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278315;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027832b;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278338;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278346;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027834e;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278358;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278361;
        case 87:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278364;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027836c;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278370;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278377;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278380;
        case 92:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027838a;
        case 93:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278396;
        case 94:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278399;
        case 95:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027839f;
        case 96:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102783a8;
        case 97:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102783b3;
        case 98:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102783bb;
        case 99:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102783c5;
        case 100:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102783ce;
        case 101:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102783d1;
        case 102:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102783d9;
        case 103:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102783dd;
        case 104:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102783e7;
        case 105:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102783f0;
        case 106:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102783fa;
        case 107:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278409;
        case 108:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1027840c;
        case 109:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278412;
        case 110:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278434;
        case 111:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10278442;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1027801e:;
    t4 = ((struct o_10278010_10 *)arg_0x4);
    *out_ebx = arg3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = (uintptr_t)t4;
        t5 = sq_debug_printf(-32, (uintptr_t)(&g_103b3abc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3abc));
    }
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    eax = t5;
    ecx = (uintptr_t)t6;
    edx = t7;
    esi = (uintptr_t)t4;
E_1027802d:;
    if (((int32_t)arg2) >= 1)
    {
    E_1027803d:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        ecx = t8;
        edx = t9;
    E_10278046:;
        *out_ebx = arg3;
        *out_eax = *((uintptr_t *)esi);
        *out_ecx = ecx;
        *out_edx = edx;
        t10 = *((uintptr_t *)esi);
        {
            l_18.f_0 = t10;
            t11 = sq_debug_printf(-32, (uintptr_t)(&g_103b3aa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3aa4));
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    E_10278053:;
        *out_eax = eax;
        t14 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        eax = t14;
    E_10278059:;
        t15 = ((struct o_10278010_v597 *)esi)->f_28;
        t16 = ((struct o_10278010_v597 *)esi)->f_24;
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = t15;
        *out_edx = t16;
        {
            l_28.f_0 = t16;
            l_24.f_0 = t15;
            t17 = sq_debug_printf(-48, (uintptr_t)(&g_103b3a7c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3a7c));
        }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    E_1027806b:;
        *out_edx = edx;
        ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t20 = (*out_edx);
        edx = t20;
    E_10278071:;
        t21 = ((struct o_10278010_v627 *)esi)->f_38;
        t22 = ((struct o_10278010_v627 *)esi)->f_34;
        *out_ebx = arg3;
        *out_eax = t21;
        *out_ecx = t22;
        *out_edx = edx;
        {
            l_38.f_0 = t22;
            l_34.f_0 = t21;
            t23 = sq_debug_printf(-64, (uintptr_t)(&g_103b3a54), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3a54));
        }
        t24 = ((void *)(*out_ecx));
        t25 = (*out_edx);
        eax = t23;
        ecx = (uintptr_t)t24;
        edx = t25;
    E_10278083:;
        *out_ecx = (uintptr_t)((void *)ecx);
        ((XI_AT(-68) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t26 = (*out_ecx);
        ecx = t26;
    E_10278089:;
        t27 = ((struct o_1026ea20_v197 *)esi)->f_48;
        t28 = ((struct o_1026ea20_v197 *)esi)->f_44;
        *out_ebx = arg3;
        *out_eax = t28;
        *out_ecx = ecx;
        *out_edx = t27;
        {
            l_48.f_0 = t28;
            l_44.f_0 = t27;
            t29 = sq_debug_printf(-80, (uintptr_t)(&g_103b3a2c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3a2c));
        }
        t30 = (*out_ecx);
        t31 = (*out_edx);
        eax = t29;
        ecx = t30;
        edx = t31;
    E_1027809b:;
        *out_eax = eax;
        t32 = ((XI_AT(-84) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        eax = t32;
    E_102780a1:;
        t33 = ((struct o_10278010_v685 *)esi)->f_5c;
        t34 = ((struct o_10278010_v685 *)esi)->f_58;
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = t33;
        *out_edx = t34;
        {
            l_18.f_0 = t34;
            l_14.f_0 = t33;
            t35 = sq_debug_printf(-32, (uintptr_t)(&g_103b3a04), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3a04));
        }
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    E_102780b6:;
        *out_edx = edx;
        ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t38 = (*out_edx);
        edx = t38;
    E_102780bc:;
        t39 = ((struct o_10278010_v715 *)esi)->f_6c;
        t40 = ((struct o_10278010_v715 *)esi)->f_68;
        *out_ebx = arg3;
        *out_eax = t39;
        *out_ecx = t40;
        *out_edx = edx;
        {
            l_28.f_0 = t40;
            l_24.f_0 = t39;
            t41 = sq_debug_printf(-48, (uintptr_t)(&g_103b39dc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b39dc));
        }
        t42 = ((void *)(*out_ecx));
        t43 = (*out_edx);
        eax = t41;
        ecx = (uintptr_t)t42;
        edx = t43;
    E_102780ce:;
        *out_ecx = (uintptr_t)((void *)ecx);
        ((XI_AT(-52) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t44 = (*out_ecx);
        ecx = t44;
    E_102780d4:;
        t45 = ((struct o_10278010_v745 *)esi)->f_80;
        t46 = ((struct o_10278010_v745 *)esi)->f_7c;
        *out_ebx = arg3;
        *out_eax = t46;
        *out_ecx = ecx;
        *out_edx = t45;
        {
            l_38.f_0 = t46;
            l_34.f_0 = t45;
            t47 = sq_debug_printf(-64, (uintptr_t)(&g_103b39b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b39b4));
        }
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
    E_102780e9:;
        *out_eax = eax;
        t50 = ((XI_AT(-68) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        eax = t50;
    E_102780ef:;
        t51 = ((struct o_10278010_v774 *)esi)->f_94;
        t52 = ((struct o_10278010_v774 *)esi)->f_90;
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = t51;
        *out_edx = t52;
        {
            l_48.f_0 = t52;
            l_44.f_0 = t51;
            t53 = sq_debug_printf(-80, (uintptr_t)(&g_103b398c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b398c));
        }
        t54 = ((void *)(*out_ecx));
        t55 = (*out_edx);
        eax = t53;
        ecx = (uintptr_t)t54;
        edx = t55;
    E_10278107:;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        ((XI_AT(-84) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t56 = (*out_ecx);
        t57 = (*out_edx);
        ecx = t56;
        edx = t57;
    E_1027810d:;
        t58 = ((struct o_10278010_v807 *)esi)->f_a4;
        *out_ebx = arg3;
        *out_eax = t58;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_14.f_0 = t58;
            t59 = sq_debug_printf(-28, (uintptr_t)(&g_103b3978), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3978));
        }
        t60 = (*out_ecx);
        t61 = (*out_edx);
        eax = t59;
        ecx = t60;
        edx = t61;
    E_10278121:;
        ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    E_10278127:;
        if (((uint32_t)((struct o_10278010_v832 *)esi)->f_a8 & 4u) != 0u)
        {
            eax = ((struct o_10278010_v832 *)esi)->f_a8;
            edx = (uintptr_t)(&g_103b396c);
        }
        else
        {
            eax = ((struct o_10278010_v832 *)esi)->f_a8;
        E_10278139:;
            edx = (uintptr_t)(&g_103d3c84);
        }
    E_1027813e:;
        arg_0x4 = (uintptr_t)(&g_103b3964);
        if (((uint32_t)eax & 2u) == 0u)
        {
        E_1027814a:;
            arg_0x4 = (uintptr_t)(&g_103d3c84);
        }
    E_10278152:;
        if ((uint32_t)eax & 1u)
        {
            ecx = (uintptr_t)(&g_103b395c);
        }
        else
        {
        E_1027815b:;
            ecx = (uintptr_t)(&g_103d3c84);
        }
    E_10278160:;
        t62 = arg_0x4;
        *out_ebx = arg3;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t62;
        {
            l_20.f_0 = eax;
            l_1c.f_0 = ecx;
            l_18.f_0 = t62;
            l_14.f_0 = edx;
            t63 = sq_debug_printf(-40, (uintptr_t)(&g_103b393c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b393c));
        }
        t64 = ((void *)(*out_ecx));
        t65 = (*out_edx);
        eax = t63;
        ecx = (uintptr_t)t64;
        edx = t65;
    E_10278172:;
        if (((int32_t)arg2) >= 2)
        {
        E_1027817e:;
            if (((struct o_10278010_v855 *)esi)->f_24 != 0)
            {
                eax = ((struct o_10278010_v855 *)esi)->f_24;
            E_10278185:;
                *out_eax = eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t66 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t67 = (*out_ecx);
                t68 = (*out_edx);
                eax = t66;
                ecx = t67;
                edx = t68;
            E_1027818b:;
                *out_ebx = arg3;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_14.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
                    sq_debug_printf(-28, (uintptr_t)(&g_103b3930), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3930));
                }
                t69 = ((void *)(*out_ecx));
                t70 = (*out_edx);
                ecx = (uintptr_t)t69;
                edx = t70;
            E_10278195:;
                if (((int32_t)((struct o_10278010_v887 *)esi)->f_24) > 0)
                {
                    eax = ((struct o_10278010_v887 *)esi)->f_24;
                E_102781a1:;
                    edi = 0u;
                L_102781a4:;
                E_102781a4:;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    t71 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    t72 = (*out_ecx);
                    t73 = (*out_edx);
                    eax = t71;
                    ecx = t72;
                    edx = t73;
                E_102781aa:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t74 = (uintptr_t)SqmdModel_FindItemName((struct o_10279bc0_0 *)((struct o_10278010_v911 *)esi), 0u, edi);
                    t75 = (*out_ecx);
                    t76 = (*out_edx);
                    eax = t74;
                    ecx = t75;
                    edx = t76;
                E_102781b3:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t77 = (uintptr_t)sqmdModel_GetItemName(0u, (struct o_10279ad0_1 *)((struct o_10278010_v911 *)esi), 0u, edi, (*out_eax), (*out_edx), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    t78 = (*out_ecx);
                    t79 = (*out_edx);
                    eax = t77;
                    ecx = t78;
                    edx = t79;
                E_102781c0:;
                    *out_ebx = (uint32_t)arg3 + 2u;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_18.f_0 = eax;
                        t80 = sq_debug_printf(-32, (uintptr_t)(&g_103b391c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b391c));
                    }
                    t81 = ((void *)(*out_ecx));
                    t82 = (*out_edx);
                    eax = t80;
                    ecx = (uintptr_t)t81;
                    edx = t82;
                E_102781ce:;
                    if (((int32_t)arg2) > 2)
                    {
                    E_102781d6:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t83 = ((XI_AT(-36) SqmdModel_GetItemKind0((struct o_10279850_0 *)((struct o_10278010_v911 *)esi), edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10278010_13 *)pnx_callee_eax));
                        }
                        t84 = ((struct o_10278010_v911 *)(*out_ecx));
                        t85 = (*out_edx);
                        eax = (uintptr_t)t83;
                        ecx = (uintptr_t)t84;
                        edx = t85;
                    E_102781e0:;
                        *out_ecx = (uintptr_t)((void *)ecx);
                        *out_edx = edx;
                        (XI_AT(-32) sqObjectPrint(((void *)(*out_ecx)), (uintptr_t)((struct o_10278010_13 *)eax), (uint32_t)arg3 + 2u, 1u, (*out_edx), out_ecx, out_edx));
                        t86 = ((void *)(*out_ecx));
                        t87 = (*out_edx);
                        ecx = (uintptr_t)t86;
                        edx = t87;
                    E_102781e9:;
                    }
                E_102781ec:;
                    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_10278010_v911 *)esi)->f_24))
                    {
                        eax = ((struct o_10278010_v911 *)esi)->f_24;
                        edi = (uint32_t)edi + 1u;
                        goto L_102781a4;
                    }
                E_102781f4:;
                }
            }
        E_102781f8:;
            if (((struct o_10278010_v980 *)esi)->f_34 != 0)
            {
            E_102781ff:;
                *out_eax = (uint32_t)arg3 + 1u;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t88 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t89 = (*out_ecx);
                t90 = (*out_edx);
                eax = t88;
                ecx = t89;
                edx = t90;
            E_10278208:;
                *out_ebx = arg3;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_14.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
                    sq_debug_printf(-28, (uintptr_t)(&g_103b3910), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3910));
                }
                t91 = ((void *)(*out_ecx));
                t92 = (*out_edx);
                ecx = (uintptr_t)t91;
                edx = t92;
            E_10278212:;
                if (((int32_t)((struct o_10278010_v1011 *)esi)->f_34) > 0)
                {
                    eax = ((struct o_10278010_v1011 *)esi)->f_34;
                E_1027821e:;
                    edi = 0u;
                L_10278221:;
                E_10278221:;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    t93 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    t94 = (*out_ecx);
                    t95 = (*out_edx);
                    eax = t93;
                    ecx = t94;
                    edx = t95;
                E_10278227:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t96 = (uintptr_t)sqmdModel_GetItemName(0u, (struct o_10279ad0_1 *)((struct o_10278010_v1035 *)esi), 1u, edi, (*out_eax), (*out_edx), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    t97 = (*out_ecx);
                    t98 = (*out_edx);
                    eax = t96;
                    ecx = t97;
                    edx = t98;
                E_10278230:;
                    *out_ebx = (uint32_t)arg3 + 2u;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_24.f_0 = eax;
                        t99 = sq_debug_printf(-44, (uintptr_t)(&g_10361dc0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10361dc0));
                    }
                    t100 = ((void *)(*out_ecx));
                    t101 = (*out_edx);
                    eax = t99;
                    ecx = (uintptr_t)t100;
                    edx = t101;
                E_1027823b:;
                    if (((int32_t)arg2) > 2)
                    {
                    E_10278243:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t102 = ((XI_AT(-36) SqmdModel_GetItemKind1((struct o_10279850_0 *)((struct o_10278010_v1035 *)esi), edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10278010_13 *)pnx_callee_eax));
                        }
                        t103 = ((struct o_10278010_v1035 *)(*out_ecx));
                        t104 = (*out_edx);
                        eax = (uintptr_t)t102;
                        ecx = (uintptr_t)t103;
                        edx = t104;
                    E_1027824d:;
                        *out_ecx = (uintptr_t)((void *)ecx);
                        *out_edx = edx;
                        (XI_AT(-32) sqObjectPrint(((void *)(*out_ecx)), (uintptr_t)((struct o_10278010_13 *)eax), (uint32_t)arg3 + 2u, 1u, (*out_edx), out_ecx, out_edx));
                        t105 = ((void *)(*out_ecx));
                        t106 = (*out_edx);
                        ecx = (uintptr_t)t105;
                        edx = t106;
                    E_10278256:;
                    }
                E_10278259:;
                    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_10278010_v1035 *)esi)->f_34))
                    {
                        eax = ((struct o_10278010_v1035 *)esi)->f_34;
                        edi = (uint32_t)edi + 1u;
                        goto L_10278221;
                    }
                E_10278261:;
                }
            }
        E_10278265:;
            if (((struct o_10278010_v1094 *)esi)->f_44 != 0)
            {
            E_1027826c:;
                *out_eax = (uint32_t)arg3 + 1u;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t107 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t108 = (*out_ecx);
                t109 = (*out_edx);
                eax = t107;
                ecx = t108;
                edx = t109;
            E_10278275:;
                *out_ebx = arg3;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_14.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
                    sq_debug_printf(-28, (uintptr_t)(&g_103b3904), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3904));
                }
                t110 = ((void *)(*out_ecx));
                t111 = (*out_edx);
                ecx = (uintptr_t)t110;
                edx = t111;
            E_1027827f:;
                if (((int32_t)((struct o_10278010_v1125 *)esi)->f_44) > 0)
                {
                    eax = ((struct o_10278010_v1125 *)esi)->f_44;
                E_1027828b:;
                    edi = 0u;
                L_1027828e:;
                E_1027828e:;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    t112 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    t113 = (*out_ecx);
                    t114 = (*out_edx);
                    eax = t112;
                    ecx = t113;
                    edx = t114;
                E_10278294:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t115 = (uintptr_t)SqmdModel_FindItemName((struct o_10279bc0_0 *)((struct o_10278010_v1149 *)esi), 2u, edi);
                    t116 = (*out_ecx);
                    t117 = (*out_edx);
                    eax = t115;
                    ecx = t116;
                    edx = t117;
                E_1027829d:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t118 = (uintptr_t)sqmdModel_GetItemName(0u, (struct o_10279ad0_1 *)((struct o_10278010_v1149 *)esi), 2u, edi, (*out_eax), (*out_edx), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    t119 = (*out_ecx);
                    t120 = (*out_edx);
                    eax = t118;
                    ecx = t119;
                    edx = t120;
                E_102782aa:;
                    *out_ebx = (uint32_t)arg3 + 2u;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_18.f_0 = eax;
                        t121 = sq_debug_printf(-32, (uintptr_t)(&g_103b391c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b391c));
                    }
                    t122 = ((void *)(*out_ecx));
                    t123 = (*out_edx);
                    eax = t121;
                    ecx = (uintptr_t)t122;
                    edx = t123;
                E_102782b8:;
                    if (((int32_t)arg2) > 2)
                    {
                    E_102782c0:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t124 = ((XI_AT(-36) SqmdModel_GetItemKind2((struct o_10279850_0 *)((struct o_10278010_v1149 *)esi), edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10278010_13 *)pnx_callee_eax));
                        }
                        t125 = ((struct o_10278010_v1149 *)(*out_ecx));
                        t126 = (*out_edx);
                        eax = (uintptr_t)t124;
                        ecx = (uintptr_t)t125;
                        edx = t126;
                    E_102782ca:;
                        *out_ecx = (uintptr_t)((void *)ecx);
                        *out_edx = edx;
                        (XI_AT(-32) sqObjectPrint(((void *)(*out_ecx)), (uintptr_t)((struct o_10278010_13 *)eax), (uint32_t)arg3 + 2u, 1u, (*out_edx), out_ecx, out_edx));
                        t127 = ((void *)(*out_ecx));
                        t128 = (*out_edx);
                        ecx = (uintptr_t)t127;
                        edx = t128;
                    E_102782d3:;
                    }
                E_102782d6:;
                    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_10278010_v1149 *)esi)->f_44))
                    {
                        eax = ((struct o_10278010_v1149 *)esi)->f_44;
                        edi = (uint32_t)edi + 1u;
                        goto L_1027828e;
                    }
                E_102782de:;
                }
            }
        E_102782e2:;
            if (((struct o_10278010_v1218 *)esi)->f_58 != 0)
            {
            E_102782ed:;
                *out_eax = (uint32_t)arg3 + 1u;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t129 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t130 = (*out_ecx);
                t131 = (*out_edx);
                eax = t129;
                ecx = t130;
                edx = t131;
            E_102782f6:;
                *out_ebx = arg3;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_14.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
                    sq_debug_printf(-28, (uintptr_t)(&g_103b38f8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b38f8));
                }
                t132 = ((void *)(*out_ecx));
                t133 = (*out_edx);
                ecx = (uintptr_t)t132;
                edx = t133;
            E_10278300:;
                if (((int32_t)((struct o_102705f0_1 *)esi)->f_58) > 0)
                {
                    eax = ((struct o_102705f0_1 *)esi)->f_58;
                E_1027830c:;
                    edi = 0u;
                L_1027830f:;
                E_1027830f:;
                    *out_edx = edx;
                    ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    t134 = (*out_edx);
                    edx = t134;
                E_10278315:;
                    t135 = ((struct o_10278010_v1266 *)esi)->f_98[(int32_t)((uint32_t)edi)];
                    *out_eax = (uintptr_t)((struct o_10278010_v1266 *)esi)->f_98;
                    *out_ecx = t135;
                    *out_edx = edx;
                    t136 = (uintptr_t)((struct o_10278010_v1266 *)esi)->f_98;
                    t137 = (uintptr_t)SqmdModel_FindItemName((struct o_10279bc0_0 *)((struct o_10278010_v1266 *)esi), 3u, edi);
                    t138 = (uint32_t)(*out_ecx);
                    t139 = (*out_edx);
                    eax = t137;
                    ecx = t138;
                    edx = t139;
                E_1027832b:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t140 = (uintptr_t)sqmdModel_GetItemName(0u, (struct o_10279ad0_1 *)((struct o_10278010_v1266 *)esi), 3u, edi, (*out_eax), (*out_edx), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    t141 = (*out_ecx);
                    t142 = (*out_edx);
                    eax = t140;
                    ecx = t141;
                    edx = t142;
                E_10278338:;
                    *out_ebx = (uint32_t)arg3 + 2u;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_1c.f_0 = eax;
                        t143 = sq_debug_printf(-36, (uintptr_t)(&g_103b38dc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b38dc));
                    }
                    t144 = ((void *)(*out_ecx));
                    t145 = (*out_edx);
                    eax = t143;
                    ecx = (uintptr_t)t144;
                    edx = t145;
                E_10278346:;
                    if (((int32_t)arg2) > 2)
                    {
                    E_1027834e:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t146 = ((XI_AT(-36) SqmdModel_GetItemKind3((struct o_10279850_0 *)((struct o_10278010_v1266 *)esi), edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10278010_13 *)pnx_callee_eax));
                        }
                        t147 = ((struct o_10278010_v1266 *)(*out_ecx));
                        t148 = (*out_edx);
                        eax = (uintptr_t)t146;
                        ecx = (uintptr_t)t147;
                        edx = t148;
                    E_10278358:;
                        *out_ecx = (uintptr_t)((void *)ecx);
                        *out_edx = edx;
                        (XI_AT(-32) sqObjectPrint(((void *)(*out_ecx)), (uintptr_t)((struct o_10278010_13 *)eax), (uint32_t)arg3 + 2u, 1u, (*out_edx), out_ecx, out_edx));
                        t149 = ((void *)(*out_ecx));
                        t150 = (*out_edx);
                        ecx = (uintptr_t)t149;
                        edx = t150;
                    E_10278361:;
                    }
                E_10278364:;
                    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_10278010_v1266 *)esi)->f_58))
                    {
                        eax = ((struct o_10278010_v1266 *)esi)->f_58;
                        edi = (uint32_t)edi + 1u;
                        goto L_1027830f;
                    }
                E_1027836c:;
                }
            }
        E_10278370:;
            if (((struct o_10278010_v1340 *)esi)->f_68 != 0)
            {
            E_10278377:;
                *out_eax = (uint32_t)arg3 + 1u;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t151 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t152 = (*out_ecx);
                t153 = (*out_edx);
                eax = t151;
                ecx = t152;
                edx = t153;
            E_10278380:;
                *out_ebx = arg3;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_14.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
                    sq_debug_printf(-28, (uintptr_t)(&g_103b38d4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b38d4));
                }
                t154 = ((void *)(*out_ecx));
                t155 = (*out_edx);
                ecx = (uintptr_t)t154;
                edx = t155;
            E_1027838a:;
                if (((int32_t)((struct o_10278010_v1371 *)esi)->f_68) > 0)
                {
                    eax = ((struct o_10278010_v1371 *)esi)->f_68;
                E_10278396:;
                    edi = 0u;
                L_10278399:;
                E_10278399:;
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    *out_edx = edx;
                    t156 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    t157 = (*out_ecx);
                    t158 = (*out_edx);
                    eax = t156;
                    ecx = t157;
                    edx = t158;
                E_1027839f:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t159 = (uintptr_t)sqmdModel_GetItemName(0u, (struct o_10279ad0_1 *)((struct o_10278010_v1395 *)esi), 4u, edi, (*out_eax), (*out_edx), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    t160 = (*out_ecx);
                    t161 = (*out_edx);
                    eax = t159;
                    ecx = t160;
                    edx = t161;
                E_102783a8:;
                    *out_ebx = (uint32_t)arg3 + 2u;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_24.f_0 = eax;
                        t162 = sq_debug_printf(-44, (uintptr_t)(&g_10361dc0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10361dc0));
                    }
                    t163 = ((void *)(*out_ecx));
                    t164 = (*out_edx);
                    eax = t162;
                    ecx = (uintptr_t)t163;
                    edx = t164;
                E_102783b3:;
                    if (((int32_t)arg2) > 2)
                    {
                    E_102783bb:;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t165 = ((XI_AT(-36) SqmdModel_GetItemKind4((struct o_10279850_0 *)((struct o_10278010_v1395 *)esi), edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10278010_13 *)pnx_callee_eax));
                        }
                        t166 = ((struct o_10278010_v1395 *)(*out_ecx));
                        t167 = (*out_edx);
                        eax = (uintptr_t)t165;
                        ecx = (uintptr_t)t166;
                        edx = t167;
                    E_102783c5:;
                        *out_ecx = (uintptr_t)((void *)ecx);
                        *out_edx = edx;
                        (XI_AT(-32) sqObjectPrint(((void *)(*out_ecx)), (uintptr_t)((struct o_10278010_13 *)eax), (uint32_t)arg3 + 2u, 1u, (*out_edx), out_ecx, out_edx));
                        t168 = ((void *)(*out_ecx));
                        t169 = (*out_edx);
                        ecx = (uintptr_t)t168;
                        edx = t169;
                    E_102783ce:;
                    }
                E_102783d1:;
                    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_10278010_v1395 *)esi)->f_68))
                    {
                        eax = ((struct o_10278010_v1395 *)esi)->f_68;
                        edi = (uint32_t)edi + 1u;
                        goto L_10278399;
                    }
                E_102783d9:;
                }
            }
        E_102783dd:;
            if (((struct o_10278010_v1454 *)esi)->f_9c == 0)
            {
                eax = ((struct o_10278010_v1454 *)esi)->f_9c;
            }
            else
            {
            E_102783e7:;
                *out_eax = (uint32_t)arg3 + 1u;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t170 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t171 = (*out_ecx);
                t172 = (*out_edx);
                eax = t170;
                ecx = t171;
                edx = t172;
            E_102783f0:;
                *out_ebx = arg3;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_14.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
                    sq_debug_printf(-28, (uintptr_t)(&g_103b38c4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b38c4));
                }
                t173 = (*out_ecx);
                t174 = (*out_edx);
                ecx = t173;
                edx = t174;
            E_102783fa:;
                if (((int32_t)((struct o_10278010_v807 *)esi)->f_a4) <= 0)
                {
                    eax = ((struct o_10278010_v807 *)esi)->f_a4;
                }
                else
                {
                    eax = ((struct o_10278010_v807 *)esi)->f_a4;
                E_10278409:;
                    edi = 0u;
                L_1027840c:;
                E_1027840c:;
                    ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                E_10278412:;
                    t175 = (uint16_t)((struct o_10278010_v1501 *)esi)->f_9c->a_0[(int32_t)((uint32_t)edi)].f_0_4;
                    t176 = (uint32_t)((int16_t)((struct o_10278010_v1501 *)esi)->f_9c->a_0[(int32_t)((uint32_t)edi)].f_2_2);
                    *out_ebx = (uint32_t)arg3 + 2u;
                    *out_ecx = t175;
                    *out_edx = t176;
                    {
                        l_1c.f_0 = t176;
                        l_18.f_0 = t175;
                        sq_debug_printf(-36, (uintptr_t)(&g_103b38ac), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b38ac));
                    }
                    t177 = (*out_ecx);
                    t178 = (*out_edx);
                    ecx = t177;
                    edx = t178;
                E_10278434:;
                    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_10278010_v1501 *)esi)->f_a4))
                    {
                        eax = ((struct o_10278010_v1501 *)esi)->f_a4;
                        edi = (uint32_t)edi + 1u;
                        goto L_1027840c;
                    }
                    eax = ((struct o_10278010_v1501 *)esi)->f_a4;
                }
            }
        }
    }
E_10278442:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_34
#undef l_38
#undef l_4
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelPrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) sqmdModelPrint(((a0) == 0x1027801eu ? 1u : (a0) == 0x1027802du ? 2u : (a0) == 0x1027803du ? 3u : (a0) == 0x10278046u ? 4u : (a0) == 0x10278053u ? 5u : (a0) == 0x10278059u ? 6u : (a0) == 0x1027806bu ? 7u : (a0) == 0x10278071u ? 8u : (a0) == 0x10278083u ? 9u : (a0) == 0x10278089u ? 10u : (a0) == 0x1027809bu ? 11u : (a0) == 0x102780a1u ? 12u : (a0) == 0x102780b6u ? 13u : (a0) == 0x102780bcu ? 14u : (a0) == 0x102780ceu ? 15u : (a0) == 0x102780d4u ? 16u : (a0) == 0x102780e9u ? 17u : (a0) == 0x102780efu ? 18u : (a0) == 0x10278107u ? 19u : (a0) == 0x1027810du ? 20u : (a0) == 0x10278121u ? 21u : (a0) == 0x10278127u ? 22u : (a0) == 0x10278139u ? 23u : (a0) == 0x1027813eu ? 24u : (a0) == 0x1027814au ? 25u : (a0) == 0x10278152u ? 26u : (a0) == 0x1027815bu ? 27u : (a0) == 0x10278160u ? 28u : (a0) == 0x10278172u ? 29u : (a0) == 0x1027817eu ? 30u : (a0) == 0x10278185u ? 31u : (a0) == 0x1027818bu ? 32u : (a0) == 0x10278195u ? 33u : (a0) == 0x102781a1u ? 34u : (a0) == 0x102781a4u ? 35u : (a0) == 0x102781aau ? 36u : (a0) == 0x102781b3u ? 37u : (a0) == 0x102781c0u ? 38u : (a0) == 0x102781ceu ? 39u : (a0) == 0x102781d6u ? 40u : (a0) == 0x102781e0u ? 41u : (a0) == 0x102781e9u ? 42u : (a0) == 0x102781ecu ? 43u : (a0) == 0x102781f4u ? 44u : (a0) == 0x102781f8u ? 45u : (a0) == 0x102781ffu ? 46u : (a0) == 0x10278208u ? 47u : (a0) == 0x10278212u ? 48u : (a0) == 0x1027821eu ? 49u : (a0) == 0x10278221u ? 50u : (a0) == 0x10278227u ? 51u : (a0) == 0x10278230u ? 52u : (a0) == 0x1027823bu ? 53u : (a0) == 0x10278243u ? 54u : (a0) == 0x1027824du ? 55u : (a0) == 0x10278256u ? 56u : (a0) == 0x10278259u ? 57u : (a0) == 0x10278261u ? 58u : (a0) == 0x10278265u ? 59u : (a0) == 0x1027826cu ? 60u : (a0) == 0x10278275u ? 61u : (a0) == 0x1027827fu ? 62u : (a0) == 0x1027828bu ? 63u : (a0) == 0x1027828eu ? 64u : (a0) == 0x10278294u ? 65u : (a0) == 0x1027829du ? 66u : (a0) == 0x102782aau ? 67u : (a0) == 0x102782b8u ? 68u : (a0) == 0x102782c0u ? 69u : (a0) == 0x102782cau ? 70u : (a0) == 0x102782d3u ? 71u : (a0) == 0x102782d6u ? 72u : (a0) == 0x102782deu ? 73u : (a0) == 0x102782e2u ? 74u : (a0) == 0x102782edu ? 75u : (a0) == 0x102782f6u ? 76u : (a0) == 0x10278300u ? 77u : (a0) == 0x1027830cu ? 78u : (a0) == 0x1027830fu ? 79u : (a0) == 0x10278315u ? 80u : (a0) == 0x1027832bu ? 81u : (a0) == 0x10278338u ? 82u : (a0) == 0x10278346u ? 83u : (a0) == 0x1027834eu ? 84u : (a0) == 0x10278358u ? 85u : (a0) == 0x10278361u ? 86u : (a0) == 0x10278364u ? 87u : (a0) == 0x1027836cu ? 88u : (a0) == 0x10278370u ? 89u : (a0) == 0x10278377u ? 90u : (a0) == 0x10278380u ? 91u : (a0) == 0x1027838au ? 92u : (a0) == 0x10278396u ? 93u : (a0) == 0x10278399u ? 94u : (a0) == 0x1027839fu ? 95u : (a0) == 0x102783a8u ? 96u : (a0) == 0x102783b3u ? 97u : (a0) == 0x102783bbu ? 98u : (a0) == 0x102783c5u ? 99u : (a0) == 0x102783ceu ? 100u : (a0) == 0x102783d1u ? 101u : (a0) == 0x102783d9u ? 102u : (a0) == 0x102783ddu ? 103u : (a0) == 0x102783e7u ? 104u : (a0) == 0x102783f0u ? 105u : (a0) == 0x102783fau ? 106u : (a0) == 0x10278409u ? 107u : (a0) == 0x1027840cu ? 108u : (a0) == 0x10278412u ? 109u : (a0) == 0x10278434u ? 110u : (a0) == 0x10278442u ? 111u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10278010_10 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a1310 */
#define XI_TYPED
#include "game_in_file_sqmdScript_102a1310.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "SqmdModel_LookupKind2_10279d70.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sqmdModelFindSnapByName_10279d90.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseInt_102afcb0.h"
#include "sqmdSnapNew_wrapper_1028dde0.h"
#include "sqskSkeletonGetNode_1027c9a0.h"

/* not converted yet: SqmdModel_AppendPair44 */
#ifdef XI_JUDGE32
#include "SqmdModel_AppendPair44_10279550.h"
#ifdef XI_STACK
#define SqmdModel_AppendPair44(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqmdModel_AppendPair44)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define SqmdModel_AppendPair44(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(SqmdModel_AppendPair44)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t SqmdModel_AppendPair44(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define SqmdModel_AppendPair44(sp, ...) (SqmdModel_AppendPair44)(__VA_ARGS__)
#endif
/* not converted yet: sqmdModel_ptr_list_append */
#ifdef XI_JUDGE32
#include "sqmdModel_ptr_list_append_102799e0.h"
#ifdef XI_STACK
#define sqmdModel_ptr_list_append(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) (sqmdModel_ptr_list_append)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define sqmdModel_ptr_list_append(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) (sqmdModel_ptr_list_append)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void sqmdModel_ptr_list_append(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModel_ptr_list_append(sp, ...) (sqmdModel_ptr_list_append)(__VA_ARGS__)
#endif
/* not converted yet: SqmdModel_AppendPairFlagged */
#ifdef XI_JUDGE32
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#ifdef XI_STACK
#define SqmdModel_AppendPairFlagged(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(SqmdModel_AppendPairFlagged)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define SqmdModel_AppendPairFlagged(sp, a0, a1, a2) ((uintptr_t)(uint32_t)(SqmdModel_AppendPairFlagged)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t SqmdModel_AppendPairFlagged(uintptr_t, uintptr_t, uintptr_t);
#define SqmdModel_AppendPairFlagged(sp, ...) (SqmdModel_AppendPairFlagged)(__VA_ARGS__)
#endif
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
uint32_t game_in_file_sqmdScript(uint32_t pnx_entry, void *self, struct o_102a1310_2 *arg1, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100da750_v752 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_70;
    struct o_10010020_4 l_6c;
    struct o_10010020_4 l_68;
    struct o_10010020_4 l_64;
    struct o_10010020_4 l_60;
    struct o_10010020_4 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10010020_4 l_54;
    struct o_10010020_4 l_50;
    struct o_10010020_4 l_4c;
    struct o_10010020_4 l_48;
    struct o_10010020_4 l_44;
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    uintptr_t l_38;
    uintptr_t l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10010020_4 l_24;
    struct o_10004ed0_0 l_20;
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    struct o_100da750_v752 *l_10;
    uintptr_t l_c;
    struct o_100da750_v752 *l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_20;
    uintptr_t loc_34;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uint32_t t12;
    uint32_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    struct o_10289500_1 *t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uint32_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    struct o_100da750_v752 *t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    void *t146;
    uint32_t t147;
    uint32_t t148;
    void *t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100da750_v752 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_100da750_v752 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    void *t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    struct o_100da750_v752 *t96;
    uint32_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102a1327;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102a1356;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a136e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a13a2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a13b3;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a13e2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a13f6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a1419;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a142a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a1459;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a146d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a1490;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a14a1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a14d0;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a14d9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a1503;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_34 = l_34;
            loc_20 = l_20.f_0;
            goto E_102a1540;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a1550;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_34 = l_34;
            loc_20 = l_20.f_0;
            goto E_102a1561;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_34 = l_34;
            loc_20 = l_20.f_0;
            goto E_102a156f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a157f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_102a1590;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a1592;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a15c1;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_34 = l_34;
            loc_20 = l_20.f_0;
            goto E_102a15f0;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a1601;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a1630;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a164a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a165b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a168a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a169e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_34 = l_34;
            goto E_102a16bc;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a16db;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a16ec;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a171b;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_102a17a5;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_30.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    t1 = (XI_AT(-52) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_c), (*out_eax), &pnx_callee_eax, out_ecx));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_102a1356;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a1327:;
    l_30.f_0 = 0x4aeu;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t4 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&g_103bd20c);
    l_40.f_0 = (uintptr_t)(&g_103bcb40);
    *out_edx = t6;
    {
        l_3c.f_0 = (uintptr_t)(&g_103bd20c);
        t7 = sq_debug_printf(-68, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return (uint32_t)t7 & 0xffffff00u;
L_102a1356:;
E_102a1356:;
    l_30.f_0 = 2u;
    t9 = l_c;
    l_34 = t9;
    l_38 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = t9;
    *out_edx = (uint32_t)edx;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        l_24.f_0 = in_ebx;
        l_20.f_0 = l_20.f_0;
        l_1c = l_1c;
        l_18 = l_18;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t10 = ((XI_AT(-60) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, (struct o_100da750_v752 *)t9, 2u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_102a13a2;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_102a136e:;
    l_30.f_0 = 0x4aeu;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t13 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t14 = (*out_ecx);
    t15 = l_c;
    l_3c.f_0 = t15;
    l_40.f_0 = (uintptr_t)(&g_103bd20c);
    l_44.f_0 = (uintptr_t)(&g_103bcb24);
    *out_edx = t15;
    {
        l_40.f_0 = (uintptr_t)(&g_103bd20c);
        t16 = sq_debug_printf(-72, (uintptr_t)(&g_103bcb24), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb24));
    }
    t17 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t17;
    return (uint32_t)t16 & 0xffffff00u;
L_102a13a2:;
E_102a13a2:;
    l_30.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    t18 = (XI_AT(-52) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_10), (*out_eax), &pnx_callee_eax, out_ecx));
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    if (((uint8_t)t18) != 0u)
    {
        eax = t18;
        edx = t20;
        goto L_102a13e2;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_102a13b3:;
    l_30.f_0 = 0x4afu;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t21 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&g_103bd1f4);
    l_40.f_0 = (uintptr_t)(&g_103bcb40);
    *out_edx = t23;
    {
        l_3c.f_0 = (uintptr_t)(&g_103bd1f4);
        t24 = sq_debug_printf(-68, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t25 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t25;
    return (uint32_t)t24 & 0xffffff00u;
L_102a13e2:;
E_102a13e2:;
    l_30.f_0 = 3u;
    t26 = l_10;
    l_34 = (uintptr_t)t26;
    l_38 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t26;
    *out_edx = (uint32_t)edx;
    {
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c = l_1c;
        l_18 = l_18;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t27 = ((XI_AT(-60) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, t26, 3u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (uint32_t)(*out_edx);
    if (((uint8_t)t27) != 0u)
    {
        ecx = t28;
        edx = t29;
        goto L_102a1419;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_102a13f6:;
    l_30.f_0 = 0x4afu;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t30 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t31 = (*out_ecx);
    t32 = l_10;
    l_30.f_0 = (uintptr_t)t32;
    l_34 = 3u;
    eax = t30;
    ecx = t31;
    edx = (uintptr_t)t32;
    ebx = in_ebx;
    loc_34 = 3u;
L_102a16bc:;
E_102a16bc:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t115 = (SqmdModel_ItemKindName(loc_34, &pnx_callee_eax), pnx_callee_eax);
    }
    t116 = (*out_ecx);
    t117 = (*out_edx);
    l_34 = t115;
    l_38 = (uintptr_t)(&g_103bcbe8);
    *out_ebx = ebx;
    *out_edx = t117;
    {
        l_34 = t115;
        t118 = sq_debug_printf(-60, (uintptr_t)(&g_103bcbe8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcbe8));
    }
    t119 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t119;
    return (uint32_t)t118 & 0xffffff00u;
L_102a1419:;
E_102a1419:;
    l_30.f_0 = (uintptr_t)(&l_14);
    *out_eax = (uintptr_t)(&l_14);
    t33 = (XI_AT(-52) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_14), (*out_eax), &pnx_callee_eax, out_ecx));
    t34 = (*out_ecx);
    t35 = (uint32_t)(*out_edx);
    if (((uint8_t)t33) != 0u)
    {
        eax = t33;
        edx = t35;
        goto L_102a1459;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
E_102a142a:;
    l_30.f_0 = 0x4b0u;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t36 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&g_103bd1e0);
    l_40.f_0 = (uintptr_t)(&g_103bcb40);
    *out_edx = t38;
    {
        l_3c.f_0 = (uintptr_t)(&g_103bd1e0);
        t39 = sq_debug_printf(-68, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t40 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t40;
    return (uint32_t)t39 & 0xffffff00u;
L_102a1459:;
E_102a1459:;
    l_30.f_0 = 3u;
    t41 = l_14;
    l_34 = t41;
    l_38 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = t41;
    *out_edx = (uint32_t)edx;
    {
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c = l_1c;
        l_18 = l_18;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t42 = ((XI_AT(-60) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, (struct o_100da750_v752 *)t41, 3u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t43 = (*out_ecx);
    t44 = (uint32_t)(*out_edx);
    if (((uint8_t)t42) != 0u)
    {
        ecx = t43;
        edx = t44;
        goto L_102a1490;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
E_102a146d:;
    l_30.f_0 = 0x4b0u;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t45 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t46 = (*out_ecx);
    t47 = l_14;
    l_30.f_0 = t47;
    l_34 = 3u;
    eax = t45;
    ecx = t46;
    edx = t47;
    ebx = in_ebx;
    loc_34 = 3u;
    goto L_102a16bc;
L_102a1490:;
E_102a1490:;
    l_30.f_0 = (uintptr_t)(&l_1c);
    *out_eax = (uintptr_t)(&l_1c);
    *out_edx = (uint32_t)edx;
    t48 = (uint32_t)(XI_AT(-52) sqmdParseInt((uintptr_t)(&l_1c), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t49 = (*out_ecx);
    t50 = (uint32_t)(*out_edx);
    if (((uint8_t)t48) != 0u)
    {
        ecx = t49;
        edx = t50;
        goto L_102a14d0;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
E_102a14a1:;
    l_30.f_0 = 0x4b1u;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t51 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&g_103bd1cc);
    l_40.f_0 = (uintptr_t)(&g_103bca3c);
    *out_edx = t53;
    {
        l_3c.f_0 = (uintptr_t)(&g_103bd1cc);
        t54 = sq_debug_printf(-68, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t55 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t55;
    return (uint32_t)t54 & 0xffffff00u;
L_102a14d0:;
E_102a14d0:;
    if (((int32_t)l_1c) >= 1)
    {
        eax = l_1c;
        goto L_102a1503;
    }
    eax = l_1c;
E_102a14d9:;
    l_30.f_0 = 0x4b3u;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t56 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&g_103bd1a4);
    *out_edx = t58;
    {
        l_38 = (uintptr_t)(&g_103b379c);
        t59 = sq_debug_printf(-64, (uintptr_t)(&g_103bd1a4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd1a4));
    }
    t60 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t60;
    return (uint32_t)t59 & 0xffffff00u;
L_102a1503:;
E_102a1503:;
    l_30.f_0 = 0x4b7u;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = 4u;
    l_3c.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        t61 = ((XI_AT(-64) SqMem_AllocZeroed(eax, 4u, (uintptr_t)(&g_103bc974), 0x4b7u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t62 = (uint32_t)(*out_edx);
    l_40.f_0 = 0x4b8u;
    l_44.f_0 = (uintptr_t)(&g_103bc974);
    l_48.f_0 = 4u;
    t63 = l_1c;
    l_4c.f_0 = t63;
    *out_edx = t62;
    {
        l_3c.f_0 = l_3c.f_0;
        pnx_callee_eax = (*out_eax);
        t64 = ((XI_AT(-80) SqMem_AllocZeroed(t63, 4u, (uintptr_t)(&g_103bc974), 0x4b8u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t65 = (uint32_t)(*out_edx);
    l_20.f_0 = 0u;
    if (((int32_t)l_1c) <= 0)
    {
        ecx = l_1c;
        edx = t65;
        ebx = t64;
        edi = t61;
        goto L_102a1561;
    }
    eax = 0u;
    ecx = l_1c;
    ebx = t64;
    edi = t61;
    loc_20 = 0u;
L_102a1540:;
E_102a1540:;
    t66 = ((uint32_t)eax * 4u) + ((uint32_t)edi);
    l_30.f_0 = t66;
    *out_eax = eax;
    *out_edx = t66;
    t67 = (uint32_t)(XI_AT(-52) sqmdParseInt(t66, (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t68 = (uintptr_t)((void *)(*out_ecx));
    t69 = (*out_edx);
    if (((uint8_t)t67) == 0u)
    {
        eax = t67;
        ecx = t68;
        edx = t69;
        goto L_102a1592;
    }
    edx = t69;
E_102a1550:;
    t70 = (uint32_t)l_20.f_0 + 1u;
    t71 = l_20.f_0;
    l_20.f_0 = t70;
    if (((int32_t)((uint32_t)t71 + 1u)) < ((int32_t)l_1c))
    {
        eax = t70;
        ecx = l_1c;
        loc_20 = t70;
        goto L_102a1540;
    }
    ecx = l_1c;
L_102a1561:;
E_102a1561:;
    l_20.f_0 = 0u;
    if (((int32_t)ecx) <= 0)
    {
        eax = 0u;
        loc_20 = 0u;
        goto L_102a15f0;
    }
    eax = 0u;
    loc_20 = 0u;
L_102a156f:;
E_102a156f:;
    t77 = ((uint32_t)eax * 4u) + (uint32_t)ebx;
    l_30.f_0 = t77;
    *out_eax = t77;
    *out_edx = edx;
    t78 = (uint32_t)(XI_AT(-52) sqmdParseInt(t77, (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t79 = (uintptr_t)((void *)(*out_ecx));
    t80 = (*out_edx);
    if (((uint8_t)t78) == 0u)
    {
        eax = t78;
        ecx = t79;
        edx = t80;
        goto L_102a15c1;
    }
    edx = t80;
E_102a157f:;
    t81 = (uint32_t)l_20.f_0 + 1u;
    t82 = l_20.f_0;
    l_20.f_0 = t81;
    if (((int32_t)((uint32_t)t82 + 1u)) < ((int32_t)l_1c))
    {
        eax = t81;
        ecx = l_1c;
        loc_20 = t81;
        goto L_102a156f;
    }
    eax = t81;
    loc_20 = t81;
E_102a1590:;
L_102a15f0:;
E_102a15f0:;
    l_30.f_0 = (uintptr_t)(&l_8);
    *out_ebx = ebx;
    *out_eax = eax;
    t88 = (XI_AT(-52) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_8), (*out_eax), &pnx_callee_eax, out_ecx));
    t89 = ((void *)(*out_ecx));
    t90 = (*out_edx);
    if (((uint8_t)t88) != 0u)
    {
        eax = t88;
        ecx = (uintptr_t)t89;
        goto L_102a1630;
    }
    eax = t88;
    ecx = (uintptr_t)t89;
    edx = t90;
E_102a1601:;
    l_30.f_0 = 0x4beu;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t91 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t92 = (*out_ecx);
    t93 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&g_103bd274);
    l_40.f_0 = (uintptr_t)(&g_103bc94c);
    *out_ebx = ebx;
    *out_edx = t93;
    {
        l_3c.f_0 = (uintptr_t)(&g_103bd274);
        t94 = sq_debug_printf(-68, (uintptr_t)(&g_103bc94c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc94c));
    }
    t95 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t95;
    return (uint32_t)t94 & 0xffffff00u;
L_102a1592:;
E_102a1592:;
    l_30.f_0 = 0x4bau;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t72 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t73 = (*out_ecx);
    t74 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&g_103bd190);
    l_40.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = ebx;
    *out_edx = t74;
    {
        l_3c.f_0 = (uintptr_t)(&g_103bd190);
        t75 = sq_debug_printf(-68, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t76 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t76;
    return (uint32_t)t75 & 0xffffff00u;
L_102a15c1:;
E_102a15c1:;
    l_30.f_0 = 0x4bcu;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t83 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t84 = (*out_ecx);
    t85 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&g_103bd180);
    l_40.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = ebx;
    *out_edx = t85;
    {
        l_3c.f_0 = (uintptr_t)(&g_103bd180);
        t86 = sq_debug_printf(-68, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t87 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t87;
    return (uint32_t)t86 & 0xffffff00u;
L_102a1630:;
E_102a1630:;
    l_30.f_0 = (uintptr_t)(&g_103bd264);
    t96 = l_8;
    l_34 = (uintptr_t)t96;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c = l_1c;
        t97 = (uint32_t)(XI_AT(-56) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_1010c590_v74 *)(&g_103bd264), (*out_eax), (*out_ebx), (uintptr_t)t96, (uintptr_t)t96, out_ecx, out_edx));
    }
    t98 = (*out_ecx);
    t99 = (*out_edx);
    if (t97 != 0u)
    {
        eax = t97;
        ecx = t98;
        edx = t99;
        goto L_102a17a5;
    }
    ecx = t98;
    edx = t99;
E_102a164a:;
    l_30.f_0 = (uintptr_t)(&l_18);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&l_18);
    t100 = (XI_AT(-52) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_18), (*out_eax), &pnx_callee_eax, out_ecx));
    t101 = (*out_ecx);
    t102 = (*out_edx);
    if (((uint8_t)t100) != 0u)
    {
        eax = t100;
        edx = t102;
        goto L_102a168a;
    }
    eax = t100;
    ecx = t101;
    edx = t102;
E_102a165b:;
    l_30.f_0 = 0x4c0u;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t103 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t104 = (*out_ecx);
    t105 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&g_103bd0ac);
    l_40.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = ebx;
    *out_edx = t105;
    {
        l_3c.f_0 = (uintptr_t)(&g_103bd0ac);
        t106 = sq_debug_printf(-68, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t107 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t107;
    return (uint32_t)t106 & 0xffffff00u;
L_102a168a:;
E_102a168a:;
    l_30.f_0 = 2u;
    t108 = l_18;
    l_34 = t108;
    l_38 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = t108;
    *out_edx = edx;
    {
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c = l_1c;
        l_18 = l_18;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t109 = ((XI_AT(-60) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, (struct o_100da750_v752 *)t108, 2u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t110 = (*out_ecx);
    t111 = (*out_edx);
    if (((uint8_t)t109) != 0u)
    {
        ecx = t110;
        edx = t111;
        goto L_102a16db;
    }
    eax = t109;
    ecx = t110;
    edx = t111;
E_102a169e:;
    l_30.f_0 = 0x4c0u;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t112 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t113 = (*out_ecx);
    t114 = l_18;
    l_30.f_0 = t114;
    l_34 = 2u;
    eax = t112;
    ecx = t113;
    edx = t114;
    loc_34 = 2u;
    goto L_102a16bc;
L_102a16db:;
E_102a16db:;
    l_30.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = edx;
    t120 = (uint32_t)(XI_AT(-52) sqmdParseInt((uintptr_t)(&l_4), (*out_eax), ecx, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t121 = (*out_ecx);
    t122 = (*out_edx);
    if (((uint8_t)t120) != 0u)
    {
        eax = t120;
        goto L_102a171b;
    }
    eax = t120;
    ecx = t121;
    edx = t122;
E_102a16ec:;
    l_30.f_0 = 0x4c1u;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t123 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t124 = (*out_ecx);
    t125 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&g_103bd250);
    l_40.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = ebx;
    *out_edx = t125;
    {
        l_3c.f_0 = (uintptr_t)(&g_103bd250);
        t126 = sq_debug_printf(-68, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t127 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t127;
    return (uint32_t)t126 & 0xffffff00u;
L_102a171b:;
E_102a171b:;
    l_30.f_0 = (uintptr_t)(&l_20);
    t128 = l_18;
    l_34 = t128;
    l_38 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = t128;
    t129 = ((XI_AT(-60) SqmdModel_LookupKind2((struct o_10279d30_0 *)arg1, (struct o_100da750_v752 *)t128, (struct o_10004eb0_0 *)(&l_20), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10289500_1 *)pnx_callee_eax));
    t130 = (*out_edx);
    t131 = l_4;
    l_30.f_0 = t131;
    l_34 = (uintptr_t)t129;
    l_38 = t131;
    l_3c.f_0 = (uintptr_t)t129;
    *out_edx = t130;
    {
        l_34 = (uintptr_t)t129;
        l_30.f_0 = t131;
        l_2c.f_0 = l_2c.f_0;
        pnx_callee_eax = (*out_eax);
        t132 = (uint32_t)((XI_AT(-64) sqskSkeletonGetNode((struct o_1027c9a0_0 *)t129, t131, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t133 = (*out_edx);
    l_38 = (uint32_t)(t132 + 0x24u);
    l_3c.f_0 = ebx;
    l_40.f_0 = edi;
    l_44.f_0 = (uintptr_t)(&l_20);
    t134 = l_14;
    l_48.f_0 = t134;
    l_4c.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_20);
    *out_ecx = t134;
    t135 = ((XI_AT(-80) sqmdModelFindSnapByName((struct o_10279d30_0 *)arg1, (struct o_100da750_v752 *)t134, (struct o_10004eb0_0 *)(&l_20), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t136 = (*out_ecx);
    l_44.f_0 = t135;
    l_48.f_0 = (uintptr_t)(&l_20);
    t137 = l_10;
    l_4c.f_0 = (uintptr_t)t137;
    l_50.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)t137;
    *out_edx = (uintptr_t)(&l_20);
    t138 = ((XI_AT(-84) sqmdModelFindSnapByName((struct o_10279d30_0 *)arg1, t137, (struct o_10004eb0_0 *)(&l_20), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t139 = (*out_edx);
    l_48.f_0 = t138;
    t140 = l_1c;
    l_4c.f_0 = t140;
    l_50.f_0 = 1u;
    *out_ecx = t140;
    t141 = (XI_AT(-84) sqmdSnapNew_wrapper(1u, t140, t138, l_44.f_0, l_40.f_0, l_3c.f_0, l_38, l_34, l_30.f_0, (*out_eax), out_ecx, out_edx));
    t142 = (*out_ecx);
    t143 = arg1->f_44;
    l_54.f_0 = t143;
    l_58.f_0 = 2u;
    t144 = l_c;
    l_5c.f_0 = t144;
    l_60.f_0 = (uintptr_t)arg1;
    *out_eax = t144;
    *out_edx = t143;
    t145 = (sqmdModel_ptr_list_append(-100, t142, t143, (uintptr_t)arg1, t144, 2u, (*out_eax), reg_ebp, (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t146 = ((void *)(*out_ecx));
    t147 = (uint32_t)(*out_edx);
    l_64.f_0 = t141;
    l_68.f_0 = (uintptr_t)arg1;
    *out_edx = t147;
    {
        l_60.f_0 = (uintptr_t)arg1;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = 2u;
        t148 = ((uint32_t)SqmdModel_AppendPair44(-108, (uintptr_t)t146, (uintptr_t)arg1, t141, (*out_eax), reg_ebp, (*out_edi), (*out_edx), (*out_esi), out_edx));
    }
    t149 = ((void *)(*out_ecx));
    t150 = (*out_edx);
    l_6c.f_0 = t141;
    l_70.f_0 = (uintptr_t)arg1;
    *out_edx = t150;
    {
        l_68.f_0 = (uintptr_t)arg1;
        t151 = SqmdModel_AppendPairFlagged(-116, (uintptr_t)t149, (uintptr_t)arg1, t141);
    }
    t152 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t152;
    return ((uint32_t)t151 & 0xffffff00u) | ((uint8_t)((uint32_t)t151 | 0xffu));
L_102a17a5:;
E_102a17a5:;
    l_30.f_0 = 0x4c3u;
    l_34 = (uintptr_t)(&g_103bc974);
    l_38 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_34 = (uintptr_t)(&g_103bc974);
        t153 = sq_debug_printf(-60, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t154 = (*out_ecx);
    t155 = (*out_edx);
    l_3c.f_0 = (uintptr_t)(&g_103bd218);
    *out_ebx = ebx;
    *out_edx = t155;
    {
        l_38 = (uintptr_t)(&g_103b379c);
        t156 = sq_debug_printf(-64, (uintptr_t)(&g_103bd218), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd218));
    }
    t157 = (*out_edx);
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_edx = t157;
    return (uint32_t)t156 & 0xffffff00u;
}

#undef SqmdModel_AppendPair44
#undef sqmdModel_ptr_list_append
#undef SqmdModel_AppendPairFlagged
#undef sq_debug_printf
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmdScript(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) game_in_file_sqmdScript(((a0) == 0x102a1327u ? 1u : (a0) == 0x102a1356u ? 2u : (a0) == 0x102a136eu ? 3u : (a0) == 0x102a13a2u ? 4u : (a0) == 0x102a13b3u ? 5u : (a0) == 0x102a13e2u ? 6u : (a0) == 0x102a13f6u ? 7u : (a0) == 0x102a1419u ? 8u : (a0) == 0x102a142au ? 9u : (a0) == 0x102a1459u ? 10u : (a0) == 0x102a146du ? 11u : (a0) == 0x102a1490u ? 12u : (a0) == 0x102a14a1u ? 13u : (a0) == 0x102a14d0u ? 14u : (a0) == 0x102a14d9u ? 15u : (a0) == 0x102a1503u ? 16u : (a0) == 0x102a1540u ? 17u : (a0) == 0x102a1550u ? 18u : (a0) == 0x102a1561u ? 19u : (a0) == 0x102a156fu ? 20u : (a0) == 0x102a157fu ? 21u : (a0) == 0x102a1590u ? 22u : (a0) == 0x102a1592u ? 23u : (a0) == 0x102a15c1u ? 24u : (a0) == 0x102a15f0u ? 25u : (a0) == 0x102a1601u ? 26u : (a0) == 0x102a1630u ? 27u : (a0) == 0x102a164au ? 28u : (a0) == 0x102a165bu ? 29u : (a0) == 0x102a168au ? 30u : (a0) == 0x102a169eu ? 31u : (a0) == 0x102a16bcu ? 32u : (a0) == 0x102a16dbu ? 33u : (a0) == 0x102a16ecu ? 34u : (a0) == 0x102a171bu ? 35u : (a0) == 0x102a17a5u ? 36u : 0u), (void *)(uintptr_t)(a1), (struct o_102a1310_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))

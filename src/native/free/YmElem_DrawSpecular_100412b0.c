/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100412b0 */
#define XI_TYPED
#include "YmElem_DrawSpecular_100412b0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoElemFamily_SharedEarlyExit_10040c20.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "TextureHolder_BindWarped_10075700.h"
#include "YmElem_GetRgbInt_1003fcf0.h"
#include "YmScheduler_fn_1003fce0_1003fce0.h"
#include "camera_manager_get_view_matrix_10015230.h"
#include "fn_103134c6_103134c6.h"

void YmElem_DrawSpecular(uint32_t pnx_entry, struct o_100412b0_1 *self, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_100412b0_1 *machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10040220_v683 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    float l_2c;
    float l_28;
    float l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    struct o_10040220_v683 *l_c;
    float l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    double d13;
    double d14;
    double d84;
    double d85;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_24;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    int64_t q123;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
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
    uint32_t t119;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uint32_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    struct o_100412b0_v748 *t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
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
            in_eax = (*out_eax);
            self = ((struct o_100412b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            goto E_100412c6;
        case 2:
            eax = (*out_eax);
            self = ((struct o_100412b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            goto E_100412d0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            goto E_100412db;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            goto E_100412e5;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            goto E_100412ed;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            loc_c = (uintptr_t)l_c;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            goto E_100412f3;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            goto E_100412fa;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            goto E_10041303;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            goto E_1004130d;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            goto E_10041315;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            loc_10 = l_10;
            goto E_10041319;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041332;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_1004134f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = *(uint32_t *)&l_8;
            goto E_10041380;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100413b2;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100413bb;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100413d9;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041408;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_8 = *(uint32_t *)&l_8;
            goto E_1004142b;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041438;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041459;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041468;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041471;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041486;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041490;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041493;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100414a7;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100414bd;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100414ca;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100414ce;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100414db;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100414dd;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100414f5;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004150b;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041513;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041518;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041521;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041533;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041538;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004154a;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004154e;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041563;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004156d;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041570;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041584;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004159d;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100415b3;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100415c0;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100415da;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100415df;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100415ec;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041606;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004160b;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004160f;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041628;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041632;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041635;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041649;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041662;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041678;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041685;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041689;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041696;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041698;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100416b0;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100416bd;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100416dd;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004170f;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004172f;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004174f;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004176f;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004178c;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100417a7;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100417d4;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_100417dd;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_100417e8;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100417f5;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_100417f9;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004181f;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10041836;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004183e;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10041863;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1004186e;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_10041877;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004188c;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041896;
        case 87:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_4 = l_4.f_0;
            goto E_10041899;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100418a8;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100418d5;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_100418dd;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100418f7;
        case 92:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041911;
        case 93:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004192b;
        case 94:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004194b;
        case 95:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004196b;
        case 96:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10041986;
        case 97:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004198f;
        case 98:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100419af;
        case 99:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100419d6;
        case 100:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100419da;
        case 101:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100412b0_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100419f4;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_edi;
    t1 = self->f_104;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = (uint32_t)in_edx;
        esi = (uint32_t)in_esi;
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_edi;
        goto L_100419f4;
    }
E_100412c6:;
    if (self->f_179_1 == 0u)
    {
        goto L_100412db;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_179_1;
E_100412d0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    {
        *out_eax = ((XI_AT(0) CMoElemFamily_SharedEarlyExit((struct o_10040c20_0 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        return;
    }
L_100412db:;
E_100412db:;
    if (self->f_104 == 0)
    {
        eax = self->f_104;
    E_100412ed:;
        l_c = 0;
        ebx = 0u;
        loc_c = 0u;
    }
    else
    {
        eax = self->f_104;
    E_100412e5:;
        l_c = (struct o_10040220_v683 *)((struct o_10005a40_v6732 *)eax)->f_0;
        ebx = ((struct o_10005a40_v6732 *)eax)->f_0;
        loc_c = ((struct o_10005a40_v6732 *)eax)->f_0;
    }
E_100412f3:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t2 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)((struct o_10040220_v683 *)ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100412fa:;
    t4 = ((struct o_1000d400_0 *)eax)->f_4;
    if (t4 == 0u)
    {
        esi = in_esi;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
    else
    {
    E_10041303:;
        if (self->f_104 == 0)
        {
        E_10041315:;
            l_10 = 0u;
            loc_10 = 0u;
        }
        else
        {
            eax = self->f_104;
        E_1004130d:;
            l_10 = ((struct o_10005a40_v6732 *)eax)->f_0;
            loc_10 = ((struct o_10005a40_v6732 *)eax)->f_0;
        }
    E_10041319:;
        l_20.f_0 = in_esi;
        *(uint32_t *)&l_24 = 1u;
        *(uint32_t *)&l_28 = 7u;
        t5 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *(uint32_t *)&l_2c = (uint32_t)t5;
        XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t5)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t5)), (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)7u, (uintptr_t)1u);
    E_10041332:;
        *(uint32_t *)&l_24 = *(uint32_t *)&g_1047bc0c.f_0;
        *(uint32_t *)&l_28 = 0x3cu;
        t6 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *(uint32_t *)&l_2c = (uint32_t)t6;
        *out_edx = *((uintptr_t *)t6);
        t7 = *((uintptr_t *)t6);
        XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)t7)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*(uint32_t *)&g_1047bc0c.f_0), (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)0x3cu, (uintptr_t)(*(uint32_t *)&g_1047bc0c.f_0));
        t8 = (*out_edx);
        edx = t8;
    E_1004134f:;
        t9 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t10 = g_1047cf7c;
        t11 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)t10)->f_a90 = t9;
        *(uint32_t *)&l_8 = (uint32_t)t11;
        if (!(self->f_198 & 1u))
        {
            ecx = g_1047cf7c;
            esi = t11;
            loc_8 = t11;
        E_1004142b:;
            *(uint32_t *)&l_24 = 0u;
            *(uint32_t *)&l_28 = 0xbfc90fdbu;
            *(uint32_t *)&l_2c = 0u;
            l_30.f_0 = esi;
            XI_CALL_AT(-32, (uintptr_t)(*((struct o_100412b0_v748 **)ecx))->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100412b0_v748 **)ecx), (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)0u, (uintptr_t)0xbfc90fdbu, (uintptr_t)0u);
        }
        else
        {
            eax = ((uint32_t)t10 & 0xffffff00u) | self->f_198;
            ecx = g_1047cf7c;
            esi = t11;
            loc_8 = t11;
        E_10041380:;
            d12 = (double)((float)(-((double)self->f_1a4)));
            l_24 = (float)((float)d12);
            d13 = xi_fr(pnx_fcw, ((double)self->f_1a0) + ((double)g_1032addc));
            l_28 = (float)((float)((double)((float)(-d13))));
            d14 = (double)((float)(-((double)self->f_19c)));
            l_2c = (float)((float)d14);
            l_30.f_0 = esi;
            *out_edx = (uintptr_t)(*((struct o_100412b0_v748 **)ecx));
            t15 = *((struct o_100412b0_v748 **)ecx);
            XI_CALL_AT(-32, (uintptr_t)t15->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100412b0_v748 **)ecx), (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)cow_f2bits(d14), (uintptr_t)cow_f2bits((double)((float)(-d13))), (uintptr_t)cow_f2bits(d12));
            t16 = (*out_edx);
            edx = t16;
        E_100413b2:;
            t17 = self->f_198;
            if ((t17 & 2u) != 0u)
            {
            E_100413bb:;
                t18 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
                t19 = g_1047cf7c;
                t20 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
                ((struct o_10027de0_v40 *)t19)->f_a90 = t18;
                *out_eax = t19;
                {
                    pnx_callee_eax = (*out_eax);
                    t21 = (camera_manager_get_view_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                eax = t21;
                ebx = t20;
            E_100413d9:;
                esi = eax;
                edi = (uintptr_t)((struct o_10027cd0_0 *)ebx);
                ecx = 0x10u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                ((struct o_10027cd0_0 *)ebx)->f_30 = 0u;
                ((struct o_10027cd0_0 *)ebx)->f_34 = 0u;
                ((struct o_10027cd0_0 *)ebx)->f_38 = 0u;
                t22 = *(uint32_t *)&l_8;
                ((struct o_10027cd0_0 *)ebx)->f_3c = 0x3f800000u;
                *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)((struct o_10027cd0_0 *)ebx);
                *(uint32_t *)&l_28 = (uint32_t)t22;
                *(uint32_t *)&l_2c = (uint32_t)t22;
                XI_CALL_AT(-32, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)t22, (uintptr_t)((struct o_10027cd0_0 *)ebx));
            E_10041408:;
                t23 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
                t24 = g_1047cf7c;
                t25 = *(uint32_t *)&l_8;
                ((struct o_10027de0_v40 *)t24)->f_a90 = t23;
                ((struct o_10027de0_v40 *)t24)->a_a10[(int32_t)((uint32_t)t23)].f_0 = ebx;
                ebx = (uintptr_t)l_c;
                esi = t25;
            }
        }
    E_10041438:;
        *(uint32_t *)&l_24 = (uint32_t)esi;
        t26 = ((uint32_t)((int8_t)self->f_1bd)) + 0x10u;
        *(uint32_t *)&l_28 = (uint32_t)t26;
        t27 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *(uint32_t *)&l_2c = (uint32_t)t27;
        *out_eax = t27;
        *out_edx = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
        t28 = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
        t29 = XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)t28)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 3u, (uintptr_t)t27, (uintptr_t)t26, (uintptr_t)esi);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
    E_10041459:;
        if (((struct o_n23030 *)l_10)->f_34 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_n23030 *)l_10)->f_34;
        E_10041518:;
            t46 = self->f_16c_1;
            if (((uint8_t)t46) == 0x64u)
            {
                goto L_10041533;
            }
        E_10041521:;
            if (!(((uint32_t)self->f_10c >> 0x1cu) & 1u))
            {
                eax = (uint32_t)self->f_10c >> 0x1cu;
                esi = 6u;
                goto L_10041538;
            }
            eax = (uint32_t)self->f_10c >> 0x1cu;
        L_10041533:;
        E_10041533:;
            esi = 2u;
        L_10041538:;
        E_10041538:;
            t47 = self->f_1b8_1;
            if ((t47 & 2u) == 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba18;
            E_1004160b:;
                if (((uint32_t)eax & 4u) == 0u)
                {
                E_1004160f:;
                    t64 = g_1047ba18;
                    g_1047ba18 = (uint8_t)((uint8_t)(t64 | 4u));
                    *out_eax = eax;
                    *out_edx = (((uint32_t)edx & 0xffffff00u) | t64) | 4u;
                    t65 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba2c));
                    t66 = (*out_ecx);
                    t67 = (uint32_t)(*out_edx);
                    eax = t65;
                    ecx = t66;
                    edx = t67;
                E_10041628:;
                    *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)c_10041a10;
                    *out_eax = eax;
                    *out_edx = edx;
                    t68 = (XI_AT(-40) fn_103134c6((uintptr_t)c_10041a10, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
                    t69 = (uint32_t)(*out_edx);
                    eax = t68;
                    edx = t69;
                E_10041632:;
                }
            E_10041635:;
                *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)(&g_10352b40);
                *(uint32_t *)&l_28 = (uint32_t)(uintptr_t)(&g_10352c60);
                {
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-44) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047ba2c), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_10005a40_v6146 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_10352c60), (uintptr_t)(&g_10352b40), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t70 = (*out_ecx);
                ecx = t70;
            E_10041649:;
                *(uint32_t *)&l_24 = (uint32_t)esi;
                *(uint32_t *)&l_28 = 4u;
                *(uint32_t *)&l_2c = 1u;
                t71 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_30.f_0 = t71;
                *out_edx = *((uintptr_t *)t71);
                t72 = *((uintptr_t *)t71);
                XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)t72)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t71, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)esi);
                t73 = (*out_edx);
                edx = t73;
            E_10041662:;
                t74 = self->f_198;
                if ((t74 & 8u) == 0u)
                {
                    eax = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                    ecx = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
                E_10041689:;
                    *(uint32_t *)&l_24 = 1u;
                    *(uint32_t *)&l_28 = 0xdu;
                    *(uint32_t *)&l_2c = 1u;
                    l_30.f_0 = eax;
                    XI_CALL_AT(-32, (uintptr_t)((struct o_1000bb30_v15 *)ecx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000bb30_v15 *)ecx), (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)1u, (uintptr_t)0xdu, (uintptr_t)1u);
                    t76 = (*out_ecx);
                    ecx = t76;
                E_10041696:;
                    *(uint32_t *)&l_24 = 1u;
                    loc_24 = 1u;
                }
                else
                {
                    eax = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                    ecx = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
                E_10041678:;
                    *(uint32_t *)&l_24 = 3u;
                    *(uint32_t *)&l_28 = 0xdu;
                    *(uint32_t *)&l_2c = 1u;
                    l_30.f_0 = eax;
                    XI_CALL_AT(-32, (uintptr_t)((struct o_1000bb30_v15 *)ecx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000bb30_v15 *)ecx), (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)1u, (uintptr_t)0xdu, (uintptr_t)3u);
                    t75 = (*out_ecx);
                    ecx = t75;
                E_10041685:;
                    *(uint32_t *)&l_24 = 3u;
                    loc_24 = 3u;
                }
            E_10041698:;
                *(uint32_t *)&l_28 = 0xeu;
                *(uint32_t *)&l_2c = 1u;
                t77 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_30.f_0 = t77;
                *out_edx = *((uintptr_t *)t77);
                t78 = *((uintptr_t *)t77);
                XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)t78)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t77, (uintptr_t)1u, (uintptr_t)0xeu, (uintptr_t)loc_24);
                t79 = (*out_edx);
                edx = t79;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba18;
            E_1004154a:;
                if (((uint32_t)eax & 2u) == 0u)
                {
                E_1004154e:;
                    g_1047ba18 = (uint8_t)((uint8_t)((uint32_t)eax | 2u));
                    *out_eax = eax;
                    *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 2u));
                    t48 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba44));
                    t49 = (*out_ecx);
                    t50 = (uint32_t)(*out_edx);
                    eax = t48;
                    ecx = t49;
                    edx = t50;
                E_10041563:;
                    *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)c_10041a20;
                    *out_eax = eax;
                    *out_edx = edx;
                    t51 = (XI_AT(-40) fn_103134c6((uintptr_t)c_10041a20, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
                    t52 = (uint32_t)(*out_edx);
                    eax = t51;
                    edx = t52;
                E_1004156d:;
                }
            E_10041570:;
                *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)(&g_103529c8);
                *(uint32_t *)&l_28 = (uint32_t)(uintptr_t)(&g_10352b24);
                {
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-44) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047ba44), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_10005a40_v6146 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_10352b24), (uintptr_t)(&g_103529c8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t53 = (*out_edx);
                edx = t53;
            E_10041584:;
                *(uint32_t *)&l_24 = (uint32_t)esi;
                *(uint32_t *)&l_28 = 4u;
                *(uint32_t *)&l_2c = 1u;
                t54 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_30.f_0 = t54;
                t55 = *((uintptr_t *)t54);
                XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)t55)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t55, (uintptr_t)0u, 4u, (uintptr_t)t54, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)esi);
                t56 = (*out_ecx);
                ecx = t56;
            E_1004159d:;
                t57 = self->f_198;
                if ((t57 & 8u) == 0u)
                {
                    eax = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                    edx = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
                E_100415df:;
                    *(uint32_t *)&l_24 = 1u;
                    *(uint32_t *)&l_28 = 0xdu;
                    *(uint32_t *)&l_2c = 2u;
                    l_30.f_0 = eax;
                    *out_edx = (uintptr_t)((struct o_1000bb30_v15 *)edx);
                    XI_CALL_AT(-32, (uintptr_t)((struct o_1000bb30_v15 *)edx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)2u, (uintptr_t)0xdu, (uintptr_t)1u);
                    t61 = (*out_edx);
                    edx = t61;
                E_100415ec:;
                    *(uint32_t *)&l_24 = 1u;
                    *(uint32_t *)&l_28 = 0xeu;
                    *(uint32_t *)&l_2c = 2u;
                    t62 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                    l_30.f_0 = t62;
                    *out_edx = edx;
                    XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t62)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t62)), (uintptr_t)0u, 4u, (uintptr_t)t62, (uintptr_t)2u, (uintptr_t)0xeu, (uintptr_t)1u);
                    t63 = (*out_edx);
                    edx = t63;
                E_10041606:;
                }
                else
                {
                    eax = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                    edx = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
                E_100415b3:;
                    *(uint32_t *)&l_24 = 3u;
                    *(uint32_t *)&l_28 = 0xdu;
                    *(uint32_t *)&l_2c = 2u;
                    l_30.f_0 = eax;
                    *out_edx = (uintptr_t)((struct o_1000bb30_v15 *)edx);
                    XI_CALL_AT(-32, (uintptr_t)((struct o_1000bb30_v15 *)edx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)2u, (uintptr_t)0xdu, (uintptr_t)3u);
                    t58 = (*out_edx);
                    edx = t58;
                E_100415c0:;
                    *(uint32_t *)&l_24 = 3u;
                    *(uint32_t *)&l_28 = 0xeu;
                    *(uint32_t *)&l_2c = 2u;
                    t59 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                    l_30.f_0 = t59;
                    *out_edx = edx;
                    XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t59)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t59)), (uintptr_t)0u, 4u, (uintptr_t)t59, (uintptr_t)2u, (uintptr_t)0xeu, (uintptr_t)3u);
                    t60 = (*out_edx);
                    edx = t60;
                E_100415da:;
                }
            }
        E_100416b0:;
            t80 = self->f_17b_1;
            if ((t80 & 3u) == 0u)
            {
            E_100417a7:;
                t99 = g_1047cf7c + 0x810u;
                *(uint32_t *)&l_24 = (uint32_t)t99;
                t100 = ((uint32_t)((int8_t)self->f_1bc)) + 0x10u;
                *(uint32_t *)&l_28 = (uint32_t)t100;
                t101 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                *(uint32_t *)&l_2c = (uint32_t)t101;
                *out_eax = t101;
                *out_edx = t100;
                t102 = XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)))->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc)), (uintptr_t)0u, 3u, (uintptr_t)t101, (uintptr_t)t100, (uintptr_t)t99);
                t103 = (*out_edx);
                eax = t102;
                edx = t103;
            }
            else
            {
            E_100416bd:;
                t81 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
                t82 = g_1047cf7c;
                t83 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
                ((struct o_10027de0_v40 *)t82)->f_a90 = t81;
                {
                    *out_ecx = t83;
                    BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
                }
                esi = t83;
            E_100416dd:;
                d84 = (double)self->f_120;
                ((struct o_10040220_v651 *)esi)->f_20 = (float)((float)d84);
                d85 = (double)self->f_124;
                ((struct o_10040220_v651 *)esi)->f_24 = (float)((float)d85);
                *(uint32_t *)&l_24 = 1u;
                *(uint32_t *)&l_28 = 0xdu;
                t86 = (uint32_t)((int8_t)self->f_1bc);
                *(uint32_t *)&l_2c = (uint32_t)t86;
                t87 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_30.f_0 = t87;
                XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t87)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t87)), (uintptr_t)0u, 4u, (uintptr_t)t87, (uintptr_t)t86, (uintptr_t)0xdu, (uintptr_t)1u);
            E_1004170f:;
                *(uint32_t *)&l_24 = 1u;
                *(uint32_t *)&l_28 = 0xeu;
                t88 = (uint32_t)((int8_t)self->f_1bc);
                *(uint32_t *)&l_2c = (uint32_t)t88;
                t89 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_30.f_0 = t89;
                XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t89)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t89)), (uintptr_t)0u, 4u, (uintptr_t)t89, (uintptr_t)t88, (uintptr_t)0xeu, (uintptr_t)1u);
            E_1004172f:;
                *(uint32_t *)&l_24 = 0u;
                *(uint32_t *)&l_28 = 0xbu;
                t90 = (uint32_t)((int8_t)self->f_1bc);
                *(uint32_t *)&l_2c = (uint32_t)t90;
                t91 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_30.f_0 = t91;
                XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t91)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t91)), (uintptr_t)0u, 4u, (uintptr_t)t91, (uintptr_t)t90, (uintptr_t)0xbu, (uintptr_t)0u);
            E_1004174f:;
                *(uint32_t *)&l_24 = 2u;
                *(uint32_t *)&l_28 = 0x18u;
                t92 = (uint32_t)((int8_t)self->f_1bc);
                *(uint32_t *)&l_2c = (uint32_t)t92;
                t93 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_30.f_0 = t93;
                *out_edx = t92;
                XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t93)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t93)), (uintptr_t)0u, 4u, (uintptr_t)t93, (uintptr_t)t92, (uintptr_t)0x18u, (uintptr_t)2u);
                t94 = (*out_edx);
                edx = t94;
            E_1004176f:;
                *(uint32_t *)&l_24 = (uint32_t)esi;
                t95 = ((uint32_t)((int8_t)self->f_1bc)) + 0x10u;
                *(uint32_t *)&l_28 = (uint32_t)t95;
                *out_edx = edx;
                KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, t95, esi, out_ecx, out_edx);
                t96 = (*out_edx);
                edx = t96;
            E_1004178c:;
                t97 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
                t98 = g_1047cf7c;
                ((struct o_10027de0_v40 *)t98)->f_a90 = t97;
                ((struct o_10027de0_v40 *)t98)->a_a10[(int32_t)((uint32_t)t97)].f_0 = esi;
                eax = t98;
            }
        E_100417d4:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t104 = (YmScheduler_fn_1003fce0(ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t105 = (*out_edx);
            eax = t104;
            edx = t105;
        E_100417dd:;
            *out_edx = edx;
            {
                pnx_callee_eax = eax;
                t106 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)l_c, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t107 = (*out_edx);
            edx = t107;
            ebx = eax;
            eax = t106;
        E_100417e8:;
            if (((struct o_n23030 *)l_10)->f_34 == 0u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_n23030 *)l_10)->f_34;
                edi = 0u;
            }
            else
            {
            E_100417f5:;
                l_4.f_0 = eax;
                esi = 0u;
                edi = 0u;
                loc_4 = eax;
            L_100417f9:;
            E_100417f9:;
                t108 = *(uint32_t *)&self->f_148;
                *(uint32_t *)&l_24 = (uint32_t)t108;
                t109 = *(uint32_t *)&self->f_144;
                *(uint32_t *)&l_28 = (uint32_t)t109;
                t110 = *(uint32_t *)&self->f_140;
                *(uint32_t *)&l_2c = (uint32_t)t110;
                t111 = (uint32_t)((int8_t)self->f_1bc);
                l_30.f_0 = t111;
                *out_edx = t111;
                ((XI_AT(-52) TextureHolder_BindWarped(0u, (struct o_100224d0_v1165 **)loc_4, t111, t109, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (struct o_100224d0_v1165 **)(*out_esi), xi_as_f32((uint32_t)t110), xi_as_f32((uint32_t)t109), t108, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t112 = (*out_edx);
                edx = t112;
            E_1004181f:;
                *(uint32_t *)&l_24 = 0xffffffffu;
                *(uint32_t *)&l_28 = 0u;
                *(uint32_t *)&l_2c = 4u;
                t113 = ((uint16_t *)ebx)[(int32_t)((uint32_t)esi)];
                l_30.f_0 = t113;
                l_34.f_0 = edi;
                *out_edx = edx;
                {
                    pnx_callee_eax = t113;
                    t114 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)l_c, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t115 = (*out_edx);
                eax = t114;
                edx = t115;
            E_10041836:;
                {
                    *(uint32_t *)&l_24 = 0xffffffffu;
                    (XI_AT(-56) CMoVuElem_Draw((struct o_10043f40_0 *)((struct o_10040220_v562 *)eax)->f_4, 0u, l_34.f_0, l_30.f_0, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
                }
            E_1004183e:;
                t116 = (uint32_t)l_4.f_0 + 0x10u;
                l_4.f_0 = t116;
                if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_n23030 *)l_10)->f_34))
                {
                    edi = (uint32_t)edi + (((uint16_t *)ebx)[(int32_t)((uint32_t)esi)] * 3u);
                    esi = (uint32_t)esi + 1u;
                    loc_4 = t116;
                    goto L_100417f9;
                }
                eax = l_10;
                edx = ((struct o_n23030 *)l_10)->f_34;
                edi = (uint32_t)edi + (((uint16_t *)ebx)[(int32_t)((uint32_t)esi)] * 3u);
            }
        E_10041863:;
            if (((struct o_n23030 *)l_10)->f_35 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_n23030 *)l_10)->f_35;
            E_1004186e:;
                if ((g_1047ba18 & 8u) != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba18;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba18;
                E_10041877:;
                    g_1047ba18 = (uint8_t)((uint8_t)((uint32_t)eax | 8u));
                    *out_eax = eax;
                    *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 8u));
                    t117 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba38));
                    t118 = (*out_ecx);
                    t119 = (uint32_t)(*out_edx);
                    eax = t117;
                    ecx = t118;
                    edx = t119;
                E_1004188c:;
                    *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)c_10041a00;
                    *out_eax = eax;
                    *out_edx = edx;
                    t120 = (XI_AT(-40) fn_103134c6((uintptr_t)c_10041a00, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
                    t121 = (uint32_t)(*out_edx);
                    eax = t120;
                    edx = t121;
                E_10041896:;
                }
            E_10041899:;
                *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)(&g_10352c78);
                {
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-40) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047ba38), (struct o_10023290_v211 *)(&g_10352c78), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
            E_100418a8:;
                *(uint32_t *)&l_24 = 0xffffffffu;
                *(uint32_t *)&l_28 = 0u;
                t122 = ((struct o_n23030 *)l_10)->f_36;
                q123 = (int64_t)cow_muls(0x55555556u, (uint32_t)edi);
                *(uint32_t *)&l_2c = 4u;
                t124 = t122 - (cow_qhi(q123) + (cow_qhi(q123) >> 0x1fu));
                l_30.f_0 = t124;
                l_34.f_0 = edi;
                *out_edx = cow_qhi(q123) + (cow_qhi(q123) >> 0x1fu);
                {
                    pnx_callee_eax = cow_qhi(q123) >> 0x1fu;
                    t125 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)l_c, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t126 = (*out_edx);
                eax = t125;
                edx = t126;
            E_100418d5:;
                *out_edx = edx;
                {
                    *(uint32_t *)&l_24 = 0xffffffffu;
                    (XI_AT(-56) CMoVuElem_Draw((struct o_10043f40_0 *)((struct o_10040220_v562 *)eax)->f_4, 0u, l_34.f_0, l_30.f_0, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
                }
                t127 = (*out_edx);
                edx = t127;
            }
        E_100418dd:;
            *(uint32_t *)&l_24 = 1u;
            *(uint32_t *)&l_28 = 0x1cu;
            *(uint32_t *)&l_2c = 0u;
            t128 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            l_30.f_0 = t128;
            t129 = *((uintptr_t *)t128);
            XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)t129)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t129, (uintptr_t)0u, 4u, (uintptr_t)t128, (uintptr_t)0u, (uintptr_t)0x1cu, (uintptr_t)1u);
            t130 = (*out_ecx);
            ecx = t130;
        E_100418f7:;
            *(uint32_t *)&l_24 = 1u;
            *(uint32_t *)&l_28 = 1u;
            *(uint32_t *)&l_2c = 0u;
            t131 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            l_30.f_0 = t131;
            *out_edx = *((uintptr_t *)t131);
            t132 = *((uintptr_t *)t131);
            XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)t132)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t131, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)1u);
            t133 = (*out_edx);
            edx = t133;
        E_10041911:;
            *(uint32_t *)&l_24 = 1u;
            *(uint32_t *)&l_28 = 4u;
            *(uint32_t *)&l_2c = 0u;
            t134 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            l_30.f_0 = t134;
            XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t134)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t134)), (uintptr_t)0u, 4u, (uintptr_t)t134, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)1u);
        E_1004192b:;
            *(uint32_t *)&l_24 = 0u;
            *(uint32_t *)&l_28 = 0xbu;
            t135 = (uint32_t)((int8_t)self->f_1bd);
            *(uint32_t *)&l_2c = (uint32_t)t135;
            t136 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            l_30.f_0 = t136;
            XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t136)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t135, (uintptr_t)0u, 4u, (uintptr_t)t136, (uintptr_t)t135, (uintptr_t)0xbu, (uintptr_t)0u);
        E_1004194b:;
            *(uint32_t *)&l_24 = 0u;
            *(uint32_t *)&l_28 = 0x18u;
            t137 = (uint32_t)((int8_t)self->f_1bd);
            *(uint32_t *)&l_2c = (uint32_t)t137;
            t138 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            l_30.f_0 = t138;
            XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t138)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t137, (uintptr_t)0u, 4u, (uintptr_t)t138, (uintptr_t)t137, (uintptr_t)0x18u, (uintptr_t)0u);
            t139 = (*out_ecx);
            ecx = t139;
        E_1004196b:;
            *(uint32_t *)&l_24 = 0u;
            *(uint32_t *)&l_28 = 0x8fu;
            t140 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            *(uint32_t *)&l_2c = (uint32_t)t140;
            *out_edx = *((uintptr_t *)t140);
            t141 = *((uintptr_t *)t140);
            XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)t141)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t140, (uintptr_t)0x8fu, (uintptr_t)0u);
            t142 = (*out_edx);
            edx = t142;
        E_10041986:;
            t143 = self->f_17b_1;
            if ((t143 & 3u) != 0u)
            {
            E_1004198f:;
                *(uint32_t *)&l_24 = 0u;
                *(uint32_t *)&l_28 = 0x18u;
                t144 = (uint32_t)((int8_t)self->f_1bc);
                *(uint32_t *)&l_2c = (uint32_t)t144;
                t145 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                l_30.f_0 = t145;
                XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t145)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t145)), (uintptr_t)0u, 4u, (uintptr_t)t145, (uintptr_t)t144, (uintptr_t)0x18u, (uintptr_t)0u);
            E_100419af:;
                t146 = g_1047cf7c + 0x810u;
                *(uint32_t *)&l_24 = (uint32_t)t146;
                t147 = ((uint32_t)((int8_t)self->f_1bc)) + 0x10u;
                *(uint32_t *)&l_28 = (uint32_t)t147;
                *out_edx = g_1047bfa8;
                t148 = g_1047bfa8;
                KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)t148)->f_dc8, t147, t146, out_ecx, out_edx);
                t149 = (*out_edx);
                edx = t149;
            }
        E_100419d6:;
            esi = *(uint32_t *)&l_8;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_n23030 *)l_10)->f_34;
            edi = l_10;
        E_10041468:;
            if (g_1047ba18 & 1u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba18;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba18;
            E_10041471:;
                g_1047ba18 = (uint8_t)((uint8_t)((uint32_t)eax | 1u));
                *out_eax = eax;
                *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u));
                t31 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047bab4));
                t32 = (*out_ecx);
                t33 = (uint32_t)(*out_edx);
                eax = t31;
                ecx = t32;
                edx = t33;
            E_10041486:;
                *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)c_10041a30;
                *out_eax = eax;
                *out_edx = edx;
                t34 = (XI_AT(-40) fn_103134c6((uintptr_t)c_10041a30, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
                t35 = (uint32_t)(*out_edx);
                eax = t34;
                edx = t35;
            E_10041490:;
            }
        E_10041493:;
            *(uint32_t *)&l_24 = (uint32_t)(uintptr_t)(&g_103528f0);
            *(uint32_t *)&l_28 = (uint32_t)(uintptr_t)(&g_103529b0);
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-44) CMoDistMorphElem_do_Insert(0u, (struct o_10005a40_v6146 *)(&g_1047bab4), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (struct o_10005a40_v6146 *)(*out_ebx), (struct o_10003640_1 *)(*out_edi), (struct o_1006ae30_10 *)(*out_esi), (uintptr_t)(&g_103529b0), (uintptr_t)(&g_103528f0), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t36 = (*out_ecx);
            ecx = t36;
        E_100414a7:;
            t37 = self->f_198;
            if ((t37 & 8u) == 0u)
            {
                eax = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                edx = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
            E_100414ce:;
                *(uint32_t *)&l_24 = 1u;
                *(uint32_t *)&l_28 = 0xdu;
                *(uint32_t *)&l_2c = 1u;
                l_30.f_0 = eax;
                *out_edx = (uintptr_t)((struct o_1000bb30_v15 *)edx);
                XI_CALL_AT(-32, (uintptr_t)((struct o_1000bb30_v15 *)edx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)1u, (uintptr_t)0xdu, (uintptr_t)1u);
                t39 = (*out_edx);
                edx = t39;
            E_100414db:;
                *(uint32_t *)&l_24 = 1u;
                loc_24 = 1u;
            }
            else
            {
                eax = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
                edx = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
            E_100414bd:;
                *(uint32_t *)&l_24 = 3u;
                *(uint32_t *)&l_28 = 0xdu;
                *(uint32_t *)&l_2c = 1u;
                l_30.f_0 = eax;
                *out_edx = (uintptr_t)((struct o_1000bb30_v15 *)edx);
                XI_CALL_AT(-32, (uintptr_t)((struct o_1000bb30_v15 *)edx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)1u, (uintptr_t)0xdu, (uintptr_t)3u);
                t38 = (*out_edx);
                edx = t38;
            E_100414ca:;
                *(uint32_t *)&l_24 = 3u;
                loc_24 = 3u;
            }
        E_100414dd:;
            *(uint32_t *)&l_28 = 0xeu;
            *(uint32_t *)&l_2c = 1u;
            t40 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            l_30.f_0 = t40;
            *out_eax = t40;
            t41 = XI_CALL_AT(-32, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t40)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t40)), (uintptr_t)0u, 4u, (uintptr_t)t40, (uintptr_t)1u, (uintptr_t)0xeu, (uintptr_t)loc_24);
            eax = t41;
        E_100414f5:;
            *(uint32_t *)&l_24 = 0xffffffffu;
            *(uint32_t *)&l_28 = 0u;
            *(uint32_t *)&l_2c = 4u;
            t42 = ((struct o_100412b0_v1264 *)edi)->f_36;
            l_30.f_0 = t42;
            l_34.f_0 = 0u;
            *out_edx = t42;
            {
                pnx_callee_eax = eax;
                t43 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)((struct o_10040220_v683 *)ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t44 = (*out_edx);
            eax = t43;
            edx = t44;
        E_1004150b:;
            *out_edx = edx;
            {
                *(uint32_t *)&l_24 = 0xffffffffu;
                (XI_AT(-56) CMoVuElem_Draw((struct o_10043f40_0 *)((struct o_10040220_v562 *)eax)->f_4, 0u, 0u, l_30.f_0, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
            }
            t45 = (*out_edx);
            edx = t45;
        E_10041513:;
        }
    E_100419da:;
        t150 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t151 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t151)->f_a90 = t150;
        ((struct o_10027de0_v40 *)t151)->a_a10[(int32_t)((uint32_t)t150)].f_0 = esi;
        eax = t151;
        esi = l_20.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
L_100419f4:;
E_100419f4:;
    *out_ebx = loc_14;
    *out_esi = esi;
    *out_edi = loc_1c;
    *out_ebp = loc_18;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_DrawSpecular(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a14) YmElem_DrawSpecular(((a0) == 0x100412c6u ? 1u : (a0) == 0x100412d0u ? 2u : (a0) == 0x100412dbu ? 3u : (a0) == 0x100412e5u ? 4u : (a0) == 0x100412edu ? 5u : (a0) == 0x100412f3u ? 6u : (a0) == 0x100412fau ? 7u : (a0) == 0x10041303u ? 8u : (a0) == 0x1004130du ? 9u : (a0) == 0x10041315u ? 10u : (a0) == 0x10041319u ? 11u : (a0) == 0x10041332u ? 12u : (a0) == 0x1004134fu ? 13u : (a0) == 0x10041380u ? 14u : (a0) == 0x100413b2u ? 15u : (a0) == 0x100413bbu ? 16u : (a0) == 0x100413d9u ? 17u : (a0) == 0x10041408u ? 18u : (a0) == 0x1004142bu ? 19u : (a0) == 0x10041438u ? 20u : (a0) == 0x10041459u ? 21u : (a0) == 0x10041468u ? 22u : (a0) == 0x10041471u ? 23u : (a0) == 0x10041486u ? 24u : (a0) == 0x10041490u ? 25u : (a0) == 0x10041493u ? 26u : (a0) == 0x100414a7u ? 27u : (a0) == 0x100414bdu ? 28u : (a0) == 0x100414cau ? 29u : (a0) == 0x100414ceu ? 30u : (a0) == 0x100414dbu ? 31u : (a0) == 0x100414ddu ? 32u : (a0) == 0x100414f5u ? 33u : (a0) == 0x1004150bu ? 34u : (a0) == 0x10041513u ? 35u : (a0) == 0x10041518u ? 36u : (a0) == 0x10041521u ? 37u : (a0) == 0x10041533u ? 38u : (a0) == 0x10041538u ? 39u : (a0) == 0x1004154au ? 40u : (a0) == 0x1004154eu ? 41u : (a0) == 0x10041563u ? 42u : (a0) == 0x1004156du ? 43u : (a0) == 0x10041570u ? 44u : (a0) == 0x10041584u ? 45u : (a0) == 0x1004159du ? 46u : (a0) == 0x100415b3u ? 47u : (a0) == 0x100415c0u ? 48u : (a0) == 0x100415dau ? 49u : (a0) == 0x100415dfu ? 50u : (a0) == 0x100415ecu ? 51u : (a0) == 0x10041606u ? 52u : (a0) == 0x1004160bu ? 53u : (a0) == 0x1004160fu ? 54u : (a0) == 0x10041628u ? 55u : (a0) == 0x10041632u ? 56u : (a0) == 0x10041635u ? 57u : (a0) == 0x10041649u ? 58u : (a0) == 0x10041662u ? 59u : (a0) == 0x10041678u ? 60u : (a0) == 0x10041685u ? 61u : (a0) == 0x10041689u ? 62u : (a0) == 0x10041696u ? 63u : (a0) == 0x10041698u ? 64u : (a0) == 0x100416b0u ? 65u : (a0) == 0x100416bdu ? 66u : (a0) == 0x100416ddu ? 67u : (a0) == 0x1004170fu ? 68u : (a0) == 0x1004172fu ? 69u : (a0) == 0x1004174fu ? 70u : (a0) == 0x1004176fu ? 71u : (a0) == 0x1004178cu ? 72u : (a0) == 0x100417a7u ? 73u : (a0) == 0x100417d4u ? 74u : (a0) == 0x100417ddu ? 75u : (a0) == 0x100417e8u ? 76u : (a0) == 0x100417f5u ? 77u : (a0) == 0x100417f9u ? 78u : (a0) == 0x1004181fu ? 79u : (a0) == 0x10041836u ? 80u : (a0) == 0x1004183eu ? 81u : (a0) == 0x10041863u ? 82u : (a0) == 0x1004186eu ? 83u : (a0) == 0x10041877u ? 84u : (a0) == 0x1004188cu ? 85u : (a0) == 0x10041896u ? 86u : (a0) == 0x10041899u ? 87u : (a0) == 0x100418a8u ? 88u : (a0) == 0x100418d5u ? 89u : (a0) == 0x100418ddu ? 90u : (a0) == 0x100418f7u ? 91u : (a0) == 0x10041911u ? 92u : (a0) == 0x1004192bu ? 93u : (a0) == 0x1004194bu ? 94u : (a0) == 0x1004196bu ? 95u : (a0) == 0x10041986u ? 96u : (a0) == 0x1004198fu ? 97u : (a0) == 0x100419afu ? 98u : (a0) == 0x100419d6u ? 99u : (a0) == 0x100419dau ? 100u : (a0) == 0x100419f4u ? 101u : 0u), (struct o_100412b0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100412b0_1 *)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a7b80 */
#define XI_TYPED
#include "XiControlActor_CircleMove_100a7b80.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiControlActor_GetSpeed_100aaef0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiControlActor_ChangeVectorLengthByDirection_100a8000.h"
#include "XiControlActor_GetMoveVecDirId_100a80d0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

uintptr_t XiControlActor_CircleMove(uint32_t pnx_entry, struct o_100a7b80_1 *self, struct o_10003890_v392 *arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, struct o_100a7b80_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10003640_1 **)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-136)))
#define l_78 (*(float *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(float *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-108)))
#define l_5c (*(struct o_n23101 *)(uintptr_t)(xi_my + (-92)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_1016fb80_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10003640_1 *l_9c;
    struct o_100013c0_t3 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10003890_v392 l_88;
    float l_78;
    struct o_10005a40_v6653 l_74;
    float l_70;
    struct o_10003890_v392 l_6c;
    struct o_n23101 l_5c;
    struct o_10005a40_v6732 l_50;
    struct o_10003890_v392 l_4c;
    struct o_1016fb80_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    double d16;
    double d20;
    double d23;
    double d27;
    double d28;
    double d3;
    double d35;
    double d36;
    double d49;
    double d56;
    double d57;
    double d60;
    double d64;
    double d65;
    double d66;
    double d68;
    double d69;
    double d72;
    double d73;
    double d74;
    double d75;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d89;
    double d90;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_74_f;
    double loc_78_f;
    uintptr_t t1;
    struct o_10014390_v530 *t10;
    struct o_10014390_v530 *t100;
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
    uint32_t t118;
    struct o_10014390_v530 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10014390_v530 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t29;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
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
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t67;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    struct o_100a7b80_v895 *t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t9;
    struct o_10014390_v530 *t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    double x1;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_90.f_0;
            in_esi = l_8c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_90.f_0;
            *out_esi = l_8c.f_0;
            goto E_100a7b8f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7b9e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7ba4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7bae;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7bb8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7bca;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7bdc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7bf3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a7c08;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a7c14;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_74_f = l_74.f_0;
            goto E_100a7c29;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_74_f = l_74.f_0;
            goto E_100a7c3c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_74_f = l_74.f_0;
            goto E_100a7c53;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7c58;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7c5f;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_78_f = l_78;
            goto E_100a7c84;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_78_f = l_78;
            goto E_100a7c94;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7c9d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7ca6;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7cb4;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7cc3;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7cd2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7ce1;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a7cf0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7d00;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7d09;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_78_f = l_78;
            goto E_100a7d12;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a7d21;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7d36;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7d51;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a7d79;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7d86;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a7d8e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7da1;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7dba;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7dc2;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7dcd;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_74_f = l_74.f_0;
            goto E_100a7dd5;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_74_f = l_74.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a7df6;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_74_f = l_74.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100a7dfe;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7e1b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7e24;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7e32;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7e40;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7e4f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7e71;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7e83;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7eb0;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7eba;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7ec5;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7ed1;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7edd;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7eed;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7ef6;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f01;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f06;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f0b;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f0e;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f10;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f17;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f21;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f33;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f58;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f60;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f64;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f6b;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f73;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f77;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f85;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f90;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7f95;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7fa3;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100a7fa9;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7fd9;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7fe6;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100a7ff2;
        default:
            break;
    }
    l_8c.f_0 = in_esi;
    l_90.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t2 = (uint32_t)(*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    edx = t2;
    x0 = d3;
E_100a7b8f:;
    l_70 = (float)((float)((double)((float)x0)));
    *out_edx = edx;
    t4 = (uintptr_t)CTkInputCtrl_GetTargetACTORwithCheck((struct o_10157cf0_0 *)g_1057876c, eax, (*out_edx), out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100a7b9e:;
    if (eax != 0)
    {
        edi = eax;
        goto L_100a7bb8;
    }
E_100a7ba4:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = (uintptr_t)(XI_AT(-148) ActorHandle_ResolveObject((struct o_10081600_0 *)(&g_10487f58), (*out_esi), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_100a7bae:;
    if (eax == 0)
    {
        goto L_100a7fe6;
    }
    edi = eax;
L_100a7bb8:;
E_100a7bb8:;
    l_94.f_0 = in_ebx;
    l_98.f_0 = in_ebp;
    *out_eax = (uintptr_t)(*((struct o_10014390_v530 **)edi));
    t10 = *((struct o_10014390_v530 **)edi);
    t11 = XI_CALL_AT(-152, (uintptr_t)(*(uint32_t *)((unsigned char *)t10 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)edi), (uintptr_t)0u, 0u);
    eax = t11;
E_100a7bca:;
    d12 = xi_fr(pnx_fcw, ((double)self->f_d4) - ((double)((struct o_10005a40_v6653 *)eax)->f_0));
    l_88.f_0 = (float)((float)((double)((float)d12)));
    *out_eax = (uintptr_t)((struct o_10005a40_v6653 *)eax);
    *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)edi));
    t13 = *((struct o_10014390_v530 **)edi);
    t14 = XI_CALL_AT(-152, (uintptr_t)(*(uint32_t *)((unsigned char *)t13 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)edi), (uintptr_t)0u, 0u);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100a7bdc:;
    d16 = xi_fr(pnx_fcw, ((double)self->f_d8) - ((double)((struct o_10020ba0_v534 *)eax)->f_4));
    ((struct o_10005a40_v6653 *)&l_88.f_4)->f_0 = (float)((float)((double)((float)d16)));
    *out_eax = (uintptr_t)(*((struct o_10014390_v530 **)edi));
    *out_edx = edx;
    t17 = *((struct o_10014390_v530 **)edi);
    t18 = XI_CALL_AT(-152, (uintptr_t)(*(uint32_t *)((unsigned char *)t17 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)edi), (uintptr_t)0u, 0u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_100a7bf3:;
    d20 = xi_fr(pnx_fcw, ((double)self->f_dc) - ((double)((struct o_10036c70_v370 *)eax)->f_8));
    l_9c = (struct o_10003640_1 *)((struct o_100a7b80_v570 *)edi);
    ((struct o_10005a40_v6653 *)&l_88.f_8)->f_0 = (float)((float)((double)((float)d20)));
    *out_eax = (uintptr_t)((struct o_10036c70_v370 *)eax);
    *out_edx = edx;
    t21 = (XI_AT(-160) CXiControlActor_GetSpeed((struct o_100a79a0_v195 *)((struct o_100a7b80_v570 *)edi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    t22 = (*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    eax = t21;
    edx = t22;
    x0 = d23;
E_100a7c08:;
    l_74.f_0 = (float)((float)((double)((float)x0)));
    l_9c = (struct o_10003640_1 *)self;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t24 = (XI_AT(-160) CXiControlActor_GetSpeed((struct o_100a79a0_v195 *)self, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    eax = t24;
    ecx = t25;
    edx = t26;
    x0 = d27;
E_100a7c14:;
    d28 = xi_fr(pnx_fcw, x0 + ((double)l_74.f_0));
    l_74.f_0 = (float)((float)((double)((float)d28)));
    if ((*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1)));
        loc_74_f = (double)((float)d28);
        goto L_100a7dd5;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10487f58.a_4[9] + 1)));
    loc_74_f = (double)((float)d28);
E_100a7c29:;
    if (((double)((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0) != ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a7c53;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10487f64 *)&g_10487f58.a_4[2])->f_0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100a7c3c:;
    if (((double)(*((float *)&g_10487f58.a_4[4]))) == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)&g_10487f58.a_4[4])), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a7dd5;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)(*((float *)&g_10487f58.a_4[4])), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
L_100a7c53:;
E_100a7c53:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t29 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_100a7c58:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t32 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    ecx = t33;
    edx = t34;
    ebx = eax;
    eax = t32;
E_100a7c5f:;
    d35 = xi_fr(pnx_fcw, atan2(-((double)((struct o_1001e4d0_v6 *)eax)->f_2c), (double)((struct o_1001ad00_v459 *)ebx)->f_24));
    l_78 = (float)((float)((double)((float)d35)));
    if (((double)arg1->f_0) != ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg1->f_0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_78_f = (double)((float)d35);
        goto L_100a7c94;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg1->f_0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    loc_78_f = (double)((float)d35);
E_100a7c84:;
    d36 = (double)arg1->f_8;
    if (d36 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a7d12;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d36, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
L_100a7c94:;
E_100a7c94:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
E_100a7c9d:;
    *out_eax = eax;
    *out_edx = edx;
    t39 = matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_100a7ca6:;
    t41 = *(uint32_t *)&l_78;
    l_9c = (struct o_10003640_1 *)t41;
    *out_eax = eax;
    t42 = (XI_AT(-160) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t41), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    eax = t42;
E_100a7cb4:;
    l_9c = (struct o_10003640_1 *)arg1;
    l_a0.f_0 = (uintptr_t)(&l_4c);
    *out_edx = (uintptr_t)(&l_4c);
    KzObject_SetPos((struct o_100235c0_2 *)(&l_40), &l_4c, arg1, pnx_st, pnx_top, pnx_fcw, out_edx);
    t43 = (uint32_t)(*out_edx);
    edx = t43;
E_100a7cc3:;
    l_9c = (struct o_10003640_1 *)(&l_4c);
    l_a0.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    *out_ecx = (uintptr_t)(&l_4c);
    {
        l_98.f_0 = l_98.f_0;
        t44 = (uint32_t)vec3_normalize_copy((uintptr_t)(&l_4c), (uintptr_t)(&l_4c), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
    t45 = (*out_ecx);
    eax = t44;
    ecx = t45;
E_100a7cd2:;
    l_a4.f_0 = (uintptr_t)(((struct o_10487f64 *)&g_10487f58.a_4[2]));
    l_a8.f_0 = (uintptr_t)(&l_5c);
    *out_edx = (uintptr_t)(&l_5c);
    {
        l_a0.f_0 = (uintptr_t)(&l_4c);
        vec3_normalize_copy((uintptr_t)(&l_5c), (uintptr_t)(((struct o_10487f64 *)&g_10487f58.a_4[2])), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
    t46 = (*out_edx);
    edx = t46;
E_100a7ce1:;
    l_ac.f_0 = (uintptr_t)(&l_5c);
    l_b0.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_5c);
    *out_edx = edx;
    t47 = sceVu0InnerProduct(&l_4c, (struct o_10003890_v392 *)(&l_5c), pnx_st, pnx_top, pnx_fcw);
    t48 = (*out_edx);
    d49 = xi_fpop(pnx_st, pnx_top);
    eax = t47;
    edx = t48;
    x0 = d49;
E_100a7cf0:;
    if (!(x0 < ((double)g_1032b15c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032b15c, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032b15c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100a7d00:;
        l_9c = 0;
        *out_ebx = ebx;
        *out_edx = edx;
        t50 = XI_CALL_AT(-152, (uintptr_t)c_100a6070, 0x7u, (uintptr_t)eax, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)0u);
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
    }
E_100a7d09:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_40);
    *out_edx = edx;
    MathVector_Nop();
    t52 = 0u;
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
L_100a7d12:;
E_100a7d12:;
    l_9c = (struct o_10003640_1 *)(((struct o_10487f64 *)&g_10487f58.a_4[2]));
    l_a0.f_0 = (uintptr_t)(((struct o_10487f64 *)&g_10487f58.a_4[2]));
    *out_ecx = ecx;
    sceVu0InnerProduct((struct o_10003890_v392 *)(((struct o_10487f64 *)&g_10487f58.a_4[2])), (struct o_10003890_v392 *)(((struct o_10487f64 *)&g_10487f58.a_4[2])), pnx_st, pnx_top, pnx_fcw);
    t55 = (*out_ecx);
    d56 = xi_fpop(pnx_st, pnx_top);
    ecx = t55;
    x0 = d56;
E_100a7d21:;
    l_a4.f_0 = (uintptr_t)(&l_88);
    l_a8.f_0 = (uintptr_t)(&l_6c);
    d57 = (double)((float)xi_fr(pnx_fcw, sqrt(x0)));
    l_78 = (float)((float)d57);
    *out_eax = (uintptr_t)(&l_6c);
    *out_edx = (uintptr_t)(&l_88);
    {
        l_a0.f_0 = (uintptr_t)(((struct o_10487f64 *)&g_10487f58.a_4[2]));
        t58 = (uint32_t)vec3_normalize_copy((uintptr_t)(&l_6c), (uintptr_t)(&l_88), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_100a7d36:;
    d60 = (double)((float)(-((double)l_78)));
    *(float *)((unsigned char *)&l_9c) = (float)((float)d60);
    l_a0.f_0 = (uintptr_t)(&l_6c);
    l_a4.f_0 = (uintptr_t)(((struct o_10487f64 *)&g_10487f58.a_4[2]));
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_6c);
    *out_edx = edx;
    t61 = (vec3_scale_to((struct o_10003890_v392 *)(((struct o_10487f64 *)&g_10487f58.a_4[2])), &l_6c, xi_as_f32(cow_f2bits(d60)), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    eax = t61;
    ecx = t62;
    edx = t63;
E_100a7d51:;
    d64 = (double)((struct o_10005a40_v6653 *)&l_88.f_8)->f_0;
    d65 = (double)l_88.f_0;
    d66 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d64 * d64) + xi_fr(pnx_fcw, d65 * d65)))) - ((double)l_74.f_0));
    if (!(d66 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d66, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d66;
    E_100a7d8e:;
        d68 = xi_fr(pnx_fcw, ((double)l_78) * ((double)l_70));
        if (!(x0 < d68))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d68, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100a7dc2:;
            l_9c = (struct o_10003640_1 *)(((struct o_10487f64 *)&g_10487f58.a_4[2]));
            l_a0.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            t71 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)(((struct o_10487f64 *)&g_10487f58.a_4[2])), &pnx_callee_eax, out_edx);
            eax = t71;
        E_100a7dcd:;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d68, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100a7da1:;
            d69 = xi_fr(pnx_fcw, ((double)l_78) * ((double)g_1032dfa4));
            l_9c = (struct o_10003640_1 *)ecx;
            *(float *)((unsigned char *)&l_9c) = (float)((float)((double)((float)d69)));
            l_a0.f_0 = (uintptr_t)(&l_6c);
            l_a4.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            t70 = (vec3_scale_to(arg1, &l_6c, xi_as_f32(cow_f2bits((double)((float)d69))), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            eax = t70;
        E_100a7dba:;
        }
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d66, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d66;
    E_100a7d79:;
        l_9c = (struct o_10003640_1 *)(((struct o_10487f98 *)&g_10487f58.a_4[15]));
        l_a0.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        t67 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)(((struct o_10487f98 *)&g_10487f58.a_4[15])), &pnx_callee_eax, out_edx);
        eax = t67;
    E_100a7d86:;
    }
L_100a7edd:;
E_100a7edd:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)edi));
    t100 = *((struct o_10014390_v530 **)edi);
    t101 = self->f_598;
    t102 = XI_CALL_AT(-152, (uintptr_t)(*(uint32_t *)((unsigned char *)t100 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)edi), (uintptr_t)0u, 0u);
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
    ebx = t101;
E_100a7eed:;
    l_9c = ((struct o_10003640_1 *)eax);
    l_a0.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)((struct o_10003640_1 *)eax);
    t104 = (XI_AT(-164) XiControlActor_GetMoveVecDirId((struct o_100a80d0_0 *)self, arg1, (struct o_10003890_v392 *)((struct o_10003640_1 *)eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t104;
E_100a7ef6:;
    self->f_598 = eax;
    if (ebx != 2u)
    {
        goto L_100a7f06;
    }
E_100a7f01:;
    zf = eax == 4u;
L_100a7f0e:;
E_100a7f0e:;
    if (zf)
    {
    E_100a7f10:;
        self->f_5b1 = (uint8_t)2u;
    }
L_100a7f17:;
E_100a7f17:;
    if (((int8_t)self->f_5b1) > 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_5b1;
    E_100a7f21:;
        self->f_598 = 1u;
        self->f_5b1 = (uint8_t)((uint8_t)(((uint8_t)eax) - 1u));
    }
E_100a7f33:;
    t105 = self->f_ec;
    *((uintptr_t *)&l_5c.f_8) = t105;
    t106 = *(uint32_t *)&self->f_e4;
    *(uint32_t *)&l_5c.f_0 = (uint32_t)t106;
    t107 = self->f_f0;
    l_50.f_0 = t107;
    *out_eax = t106;
    *out_edx = t107;
    {
        pnx_callee_eax = (*out_eax);
        t108 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t109 = (*out_edx);
    eax = t108;
    edx = t109;
E_100a7f58:;
    l_9c = (struct o_10003640_1 *)eax;
    *out_eax = eax;
    *out_edx = edx;
    t110 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), eax);
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
E_100a7f60:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100a7f85;
    }
E_100a7f64:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t112 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t113 = (*out_edx);
    eax = t112;
    edx = t113;
E_100a7f6b:;
    l_9c = (struct o_10003640_1 *)eax;
    *out_eax = eax;
    t114 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, eax);
    eax = t114;
E_100a7f73:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100a7f85;
    }
E_100a7f77:;
    x1 = -((double)l_6c.f_0);
    x0 = -((double)((struct o_10005a40_v6653 *)&l_6c.f_8)->f_0);
L_100a7fa9:;
E_100a7fa9:;
    t115 = *((uintptr_t *)&l_5c.f_8);
    t116 = *(uint32_t *)&l_5c.f_0;
    t117 = l_50.f_0;
    self->f_ec = t115;
    l_9c = (struct o_10003640_1 *)arg1;
    *(uint32_t *)&self->f_e4 = (uint32_t)t116;
    self->f_f0 = t117;
    self->f_e8 = (float)((float)(-xi_fr(pnx_fcw, atan2(x0, x1))));
    *out_eax = t116;
    t118 = (XI_AT(-160) XiControlActor_ChangeVectorLengthByDirection((struct o_100a8000_0 *)self, (*out_edx), (uintptr_t)l_9c, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    eax = t118;
E_100a7fd9:;
    *out_ebx = l_94.f_0;
    *out_esi = l_8c.f_0;
    *out_edi = l_90.f_0;
    *out_ebp = l_98.f_0;
    return eax;
L_100a7dd5:;
E_100a7dd5:;
    d72 = (double)((struct o_10005a40_v6653 *)&l_88.f_8)->f_0;
    d73 = (double)l_88.f_0;
    d74 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d72 * d72) + xi_fr(pnx_fcw, d73 * d73))));
    if (!(d74 < ((double)g_1032a378)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d74, (double)g_1032a378, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d74;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d74, (double)g_1032a378, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d74;
    E_100a7df6:;
        x0 = (double)g_1032a378;
    }
E_100a7dfe:;
    d75 = xi_fr(pnx_fcw, ((double)arg1->f_8) / x0);
    l_70 = (float)((float)((double)((float)(-d75))));
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t76 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_100a7e1b:;
    *out_edx = edx;
    matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    t78 = (*out_edx);
    edx = t78;
E_100a7e24:;
    t79 = *(uint32_t *)&l_70;
    l_9c = (struct o_10003640_1 *)t79;
    *out_eax = t79;
    *out_edx = edx;
    t80 = (XI_AT(-160) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t79), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
E_100a7e32:;
    l_9c = (struct o_10003640_1 *)(&l_88);
    (XI_AT(-160) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), &l_88, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t82 = (*out_ecx);
    ecx = t82;
E_100a7e40:;
    l_9c = (struct o_10003640_1 *)(&l_88);
    l_a0.f_0 = (uintptr_t)(&l_6c);
    *out_eax = (uintptr_t)(&l_6c);
    {
        l_98.f_0 = l_98.f_0;
        t83 = vec3_normalize_copy((uintptr_t)(&l_6c), (uintptr_t)(&l_88), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
    eax = t83;
E_100a7e4f:;
    d84 = (double)((struct o_10005a40_v6653 *)&l_88.f_8)->f_0;
    d85 = (double)l_88.f_0;
    d86 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d84 * d84) + xi_fr(pnx_fcw, d85 * d85))));
    d87 = (double)l_74.f_0;
    if (!(d86 < d87))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d86, d87, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100a7e83;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d86, d87, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100a7e71:;
    if ((xi_fsw((double)arg1->f_0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)arg1->f_0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100a7eb0;
    }
    eax = xi_fsw((double)arg1->f_0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
L_100a7e83:;
E_100a7e83:;
    d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_6c.f_0) * ((double)arg1->f_0)) + ((double)l_88.f_0));
    l_88.f_0 = (float)((float)((double)((float)d88)));
    d89 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_6c.f_4)->f_0) * ((double)arg1->f_0)) + ((double)((struct o_10005a40_v6653 *)&l_88.f_4)->f_0));
    ((struct o_10005a40_v6653 *)&l_88.f_4)->f_0 = (float)((float)((double)((float)d89)));
    d90 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_6c.f_8)->f_0) * ((double)arg1->f_0)) + ((double)((struct o_10005a40_v6653 *)&l_88.f_8)->f_0));
    ((struct o_10005a40_v6653 *)&l_88.f_8)->f_0 = (float)((float)((double)((float)d90)));
L_100a7eb0:;
E_100a7eb0:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)edi));
    t91 = *((struct o_10014390_v530 **)edi);
    t92 = XI_CALL_AT(-152, (uintptr_t)(*(uint32_t *)((unsigned char *)t91 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)edi), (uintptr_t)0u, 0u);
    t93 = (*out_ecx);
    t94 = (*out_edx);
    eax = t92;
    ecx = t93;
    edx = t94;
E_100a7eba:;
    l_9c = (struct o_10003640_1 *)eax;
    l_a0.f_0 = (uintptr_t)(&l_88);
    *out_eax = (uintptr_t)(&l_88);
    *out_edx = edx;
    t95 = vec3_add_inplace(&l_88, (struct o_10003890_v392 *)eax);
    t96 = (*out_edx);
    eax = t95;
    edx = t96;
E_100a7ec5:;
    l_a4.f_0 = (uintptr_t)(&self->f_d4);
    l_a8.f_0 = (uintptr_t)(&l_88);
    l_ac.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t97 = (vec3_sub(arg1, &l_88, (struct o_10003890_v392 *)(&self->f_d4), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t98 = (uint32_t)(*out_edx);
    eax = t97;
    edx = t98;
E_100a7ed1:;
    *out_eax = eax;
    MathVector_Nop();
    t99 = 0u;
    eax = t99;
    goto L_100a7edd;
L_100a7f06:;
E_100a7f06:;
    if (ebx != 4u)
    {
        goto L_100a7f17;
    }
E_100a7f0b:;
    zf = eax == 2u;
    goto L_100a7f0e;
L_100a7f85:;
E_100a7f85:;
    if (self->f_598 == 4u)
    {
        goto L_100a7fa3;
    }
    eax = self->f_598;
E_100a7f90:;
    if (eax == 2u)
    {
        goto L_100a7fa3;
    }
E_100a7f95:;
    x1 = -((double)l_6c.f_0);
    x0 = -((double)((struct o_10005a40_v6653 *)&l_6c.f_8)->f_0);
    goto L_100a7fa9;
L_100a7fa3:;
E_100a7fa3:;
    x1 = (double)arg1->f_0;
    x0 = (double)arg1->f_8;
    goto L_100a7fa9;
L_100a7fe6:;
E_100a7fe6:;
    l_94.f_0 = 1u;
    *out_eax = (uintptr_t)self->f_0;
    t8 = self->f_0;
    t9 = XI_CALL_AT(-144, (uintptr_t)t8->f_334, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    eax = t9;
E_100a7ff2:;
    *out_ebx = in_ebx;
    *out_esi = l_8c.f_0;
    *out_edi = l_90.f_0;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_40
#undef l_4c
#undef l_50
#undef l_5c
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_CircleMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a15) XiControlActor_CircleMove(((a0) == 0x100a7b8fu ? 1u : (a0) == 0x100a7b9eu ? 2u : (a0) == 0x100a7ba4u ? 3u : (a0) == 0x100a7baeu ? 4u : (a0) == 0x100a7bb8u ? 5u : (a0) == 0x100a7bcau ? 6u : (a0) == 0x100a7bdcu ? 7u : (a0) == 0x100a7bf3u ? 8u : (a0) == 0x100a7c08u ? 9u : (a0) == 0x100a7c14u ? 10u : (a0) == 0x100a7c29u ? 11u : (a0) == 0x100a7c3cu ? 12u : (a0) == 0x100a7c53u ? 13u : (a0) == 0x100a7c58u ? 14u : (a0) == 0x100a7c5fu ? 15u : (a0) == 0x100a7c84u ? 16u : (a0) == 0x100a7c94u ? 17u : (a0) == 0x100a7c9du ? 18u : (a0) == 0x100a7ca6u ? 19u : (a0) == 0x100a7cb4u ? 20u : (a0) == 0x100a7cc3u ? 21u : (a0) == 0x100a7cd2u ? 22u : (a0) == 0x100a7ce1u ? 23u : (a0) == 0x100a7cf0u ? 24u : (a0) == 0x100a7d00u ? 25u : (a0) == 0x100a7d09u ? 26u : (a0) == 0x100a7d12u ? 27u : (a0) == 0x100a7d21u ? 28u : (a0) == 0x100a7d36u ? 29u : (a0) == 0x100a7d51u ? 30u : (a0) == 0x100a7d79u ? 31u : (a0) == 0x100a7d86u ? 32u : (a0) == 0x100a7d8eu ? 33u : (a0) == 0x100a7da1u ? 34u : (a0) == 0x100a7dbau ? 35u : (a0) == 0x100a7dc2u ? 36u : (a0) == 0x100a7dcdu ? 37u : (a0) == 0x100a7dd5u ? 38u : (a0) == 0x100a7df6u ? 39u : (a0) == 0x100a7dfeu ? 40u : (a0) == 0x100a7e1bu ? 41u : (a0) == 0x100a7e24u ? 42u : (a0) == 0x100a7e32u ? 43u : (a0) == 0x100a7e40u ? 44u : (a0) == 0x100a7e4fu ? 45u : (a0) == 0x100a7e71u ? 46u : (a0) == 0x100a7e83u ? 47u : (a0) == 0x100a7eb0u ? 48u : (a0) == 0x100a7ebau ? 49u : (a0) == 0x100a7ec5u ? 50u : (a0) == 0x100a7ed1u ? 51u : (a0) == 0x100a7eddu ? 52u : (a0) == 0x100a7eedu ? 53u : (a0) == 0x100a7ef6u ? 54u : (a0) == 0x100a7f01u ? 55u : (a0) == 0x100a7f06u ? 56u : (a0) == 0x100a7f0bu ? 57u : (a0) == 0x100a7f0eu ? 58u : (a0) == 0x100a7f10u ? 59u : (a0) == 0x100a7f17u ? 60u : (a0) == 0x100a7f21u ? 61u : (a0) == 0x100a7f33u ? 62u : (a0) == 0x100a7f58u ? 63u : (a0) == 0x100a7f60u ? 64u : (a0) == 0x100a7f64u ? 65u : (a0) == 0x100a7f6bu ? 66u : (a0) == 0x100a7f73u ? 67u : (a0) == 0x100a7f77u ? 68u : (a0) == 0x100a7f85u ? 69u : (a0) == 0x100a7f90u ? 70u : (a0) == 0x100a7f95u ? 71u : (a0) == 0x100a7fa3u ? 72u : (a0) == 0x100a7fa9u ? 73u : (a0) == 0x100a7fd9u ? 74u : (a0) == 0x100a7fe6u ? 75u : (a0) == 0x100a7ff2u ? 76u : 0u), (struct o_100a7b80_1 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (struct o_100a7b80_1 *)(uintptr_t)(a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))

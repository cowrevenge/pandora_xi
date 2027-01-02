/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001bc80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzAfterImage_OnMove_1001bc80.h"
#include "BSplineFunc_1001c8e0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiSkeletonActor_do_IsFloatClassAccepted_100553c0.h"
#include "KzAfb_GetVertex1_1001d000.h"
#include "KzAfb_GetVertex2_1001d050.h"
#include "KzAfterImage_KzAfterImage_push_trail_point_first_1001b990.h"
#include "KzAfterImage_KzAfterImage_push_trail_point_second_1001baf0.h"
#include "KzAfterImage_KzAfterImage_shift_trail_history_1001bbb0.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "KzObject_fn_10028140_10028140.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VertexProc_12KzAfterImageFv_native_1001c260.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiSkeletonActor_XiSkeletonActor_build_trail_matrix_100d4a20.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "project_world_to_screen_100276f0.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t KzAfterImage_OnMove(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(uintptr_t *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(float *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(float *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(float *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(float *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_1001bc80_v763 *)(uintptr_t)(xi_my + (-140)))
#define l_7c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_n22748 *)(uintptr_t)(xi_my + (-112)))
#define l_60 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6146 l_c4;
    struct o_10005a40_v6146 l_c0;
    struct o_10005a40_v6146 l_bc;
    uintptr_t l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_100013c0_t3 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_100013c0_t3 l_a8;
    float l_a4;
    float l_a0;
    struct o_10005a40_v6653 l_9c;
    struct o_10005a40_v6653 l_98;
    float l_94;
    float l_90;
    struct o_1001bc80_v763 l_8c;
    struct o_10005a40_v6653 l_7c;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6653 l_74;
    struct o_n22748 l_70;
    struct o_10003710_v59 l_60;
    struct o_10003710_v59 l_50;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d2;
    double d31;
    double d35;
    double d39;
    double d4;
    double d43;
    double d47;
    double d51;
    double d56;
    double d65;
    double d66;
    double d67;
    double d68;
    double d7;
    double d71;
    double d72;
    double d73;
    double d75;
    double d76;
    double d77;
    double d79;
    double d8;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d87;
    double d88;
    double d9;
    double d91;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_64;
    double loc_74_f;
    double loc_78_f;
    uint32_t loc_7c;
    double loc_90_f;
    uint32_t loc_94;
    double loc_94_f;
    double loc_98_f;
    uint32_t loc_9c;
    double loc_9c_f;
    uintptr_t loc_a0;
    double loc_a0_f;
    uintptr_t loc_a4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t69;
    uint32_t t70;
    uintptr_t t74;
    uintptr_t t78;
    uintptr_t t86;
    uintptr_t t89;
    uint32_t t90;
    uintptr_t t92;
    uintptr_t t93;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_b4.f_0;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8.f_0;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8.f_0;
            *out_edi = l_b4.f_0;
            *out_esi = l_b0.f_0;
            goto E_1001bc96;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_b4.f_0;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8.f_0;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8.f_0;
            *out_edi = l_b4.f_0;
            *out_esi = l_b0.f_0;
            goto E_1001bc9a;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_b4.f_0;
            in_esi = l_b0.f_0;
            in_ebp = l_ac.f_0;
            in_ebx = l_a8.f_0;
            *out_ebp = l_ac.f_0;
            *out_ebx = l_a8.f_0;
            *out_edi = l_b4.f_0;
            *out_esi = l_b0.f_0;
            goto E_1001bc9c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001bca1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001bcd2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0 = *(uint32_t *)&l_a0;
            loc_9c_f = l_9c.f_0;
            loc_98_f = l_98.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001bd13;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0 = *(uint32_t *)&l_a0;
            loc_9c_f = l_9c.f_0;
            loc_98_f = l_98.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001bd32;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0 = *(uint32_t *)&l_a0;
            loc_9c_f = l_9c.f_0;
            loc_98_f = l_98.f_0;
            goto E_1001bd3c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0 = *(uint32_t *)&l_a0;
            loc_9c_f = l_9c.f_0;
            loc_98_f = l_98.f_0;
            goto E_1001bd43;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bd4b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bd5c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bd66;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bd6e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bd81;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bd94;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bd9d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bdab;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bdb9;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bdc7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bdd8;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_94 = *(uint32_t *)&l_94;
            goto E_1001bdff;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_94 = *(uint32_t *)&l_94;
            goto E_1001be03;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_94 = *(uint32_t *)&l_94;
            goto E_1001be26;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_94 = *(uint32_t *)&l_94;
            loc_64 = *(uint32_t *)&(*((float *)&l_70.a_4[2]));
            goto E_1001be49;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001be68;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001be87;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001bea6;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001bec8;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001beea;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001bf09;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bf29;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bf2e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bf43;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bf57;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_94 = *(uint32_t *)&l_94;
            goto E_1001bf65;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_94 = *(uint32_t *)&l_94;
            goto E_1001bf69;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_94 = *(uint32_t *)&l_94;
            goto E_1001bf70;
        case 38:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_94 = *(uint32_t *)&l_94;
            goto E_1001bf82;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bf87;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bf8f;
        case 41:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_94 = *(uint32_t *)&l_94;
            goto E_1001bf91;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bf96;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a0 = *(uint32_t *)&l_a0;
            loc_9c_f = l_9c.f_0;
            loc_98_f = l_98.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001bf98;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0 = *(uint32_t *)&l_a0;
            loc_9c_f = l_9c.f_0;
            loc_98_f = l_98.f_0;
            goto E_1001bf9a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bfb2;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bfb9;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bfc7;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bfd0;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001bfd3;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001c01c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a0_f = l_a0;
            loc_9c = *(uint32_t *)&l_9c.f_0;
            loc_98_f = l_98.f_0;
            loc_94_f = l_94;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            goto E_1001c076;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a0_f = l_a0;
            loc_9c = *(uint32_t *)&l_9c.f_0;
            loc_98_f = l_98.f_0;
            loc_94_f = l_94;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            goto E_1001c079;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0_f = l_a0;
            loc_9c = *(uint32_t *)&l_9c.f_0;
            loc_98_f = l_98.f_0;
            loc_94_f = l_94;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            goto E_1001c090;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_98_f = l_98.f_0;
            loc_90_f = l_90;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            goto E_1001c095;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1001c0d1;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90_f = l_90;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1001c129;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90_f = l_90;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1001c13a;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90_f = l_90;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1001c155;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_90_f = l_90;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1001c172;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_90_f = l_90;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1001c176;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0 = *(uint32_t *)&l_a0;
            loc_9c_f = l_9c.f_0;
            loc_98_f = l_98.f_0;
            loc_94 = *(uint32_t *)&l_94;
            loc_90_f = l_90;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            goto E_1001c1a0;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0 = *(uint32_t *)&l_a0;
            loc_9c_f = l_9c.f_0;
            loc_98_f = l_98.f_0;
            loc_94 = *(uint32_t *)&l_94;
            loc_90_f = l_90;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            goto E_1001c1ab;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0 = *(uint32_t *)&l_a0;
            loc_9c_f = l_9c.f_0;
            loc_98_f = l_98.f_0;
            loc_94 = *(uint32_t *)&l_94;
            loc_90_f = l_90;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            goto E_1001c1b0;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_a0 = *(uint32_t *)&l_a0;
            loc_9c_f = l_9c.f_0;
            loc_98_f = l_98.f_0;
            loc_94 = *(uint32_t *)&l_94;
            loc_90_f = l_90;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            goto E_1001c1bf;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_a4 = *(uint32_t *)&l_a4;
            loc_98_f = l_98.f_0;
            loc_90_f = l_90;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_78_f = l_78.f_0;
            loc_74_f = l_74.f_0;
            goto E_1001c1c3;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001c1dc;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001c1e1;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001c1e8;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001c1f8;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001c1fe;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001c202;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001c20b;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001c20e;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1001c221;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1001c250;
        default:
            break;
    }
    l_a8.f_0 = in_ebx;
    l_ac.f_0 = in_ebp;
    l_b0.f_0 = in_esi;
    l_b4.f_0 = in_edi;
    if (((struct o_1001bc80_1 *)self)->f_14c0 == 0)
    {
        eax = ((struct o_1001bc80_1 *)self)->f_14c0;
    E_1001bc9a:;
        ebp = 0u;
    }
    else
    {
        eax = ((struct o_1001bc80_1 *)self)->f_14c0;
    E_1001bc96:;
        ebp = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_1001bc9c:;
    *out_edx = in_edx;
    CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t1 = (*out_edx);
    d2 = xi_fpop(pnx_st, pnx_top);
    edx = t1;
    x0 = d2;
E_1001bca1:;
    t3 = *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14a0;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1001bc80_1 *)self)->f_14bc)) + ((double)((struct o_1001bc80_1 *)self)->f_14b8));
    *(uint32_t *)&l_a4 = (uint32_t)t3;
    *(uint32_t *)&l_90 = (uint32_t)(uintptr_t)(&((struct o_1001bc80_v518 *)ebp)->f_30);
    ((struct o_1001bc80_1 *)self)->f_14b8 = (float)((float)d4);
    if (((int32_t)t3) >= ((int32_t)((struct o_1001bc80_v518 *)ebp)->f_30))
    {
        x0 = d4;
        goto L_1001bf98;
    }
    edi = (uintptr_t)(&((struct o_1001bc80_v518 *)ebp)->f_30);
    x0 = d4;
E_1001bcd2:;
    t5 = ((struct o_1001bc80_v521 *)ebp)->f_31;
    *(uint32_t *)&l_a0 = (uint32_t)t5;
    t6 = ((struct o_1001bc80_v521 *)ebp)->f_40;
    *(uint32_t *)&l_a0 = (uint32_t)t6;
    d7 = xi_fr(pnx_fcw, ((double)g_10329fd8) / ((double)((int32_t)t5)));
    l_9c.f_0 = (float)((float)((double)((float)d7)));
    l_98.f_0 = (float)((float)((double)((float)((double)((int32_t)t6)))));
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)(*(uint32_t *)&l_a4))) * ((double)((float)d7))) + ((double)((float)((double)((int32_t)t6)))));
    if (!(d8 <= x0))
    {
        edx = t5;
        goto L_1001bf98;
    }
    edx = t5;
    ebx = 0u;
    loc_9c_f = (double)((float)d7);
    loc_98_f = (double)((float)((double)((int32_t)t6)));
    loc_a4 = *(uint32_t *)&l_a4;
L_1001bd13:;
E_1001bd13:;
    *(uint32_t *)&l_a4 = (uint32_t)((uint32_t)loc_a4 + 1u);
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)loc_a4 + 1u))) * loc_9c_f) + loc_98_f);
    if (d9 <= x0)
    {
        ebx = ((uint32_t)ebx) + 1u;
        loc_a4 = (uint32_t)loc_a4 + 1u;
        goto L_1001bd13;
    }
    eax = (((uint32_t)loc_a4 + 1u) & 0xffff0000u) | ((uint16_t)xi_fsw(d9, x0, (*pnx_top), 1u, (uint32_t)in_fswx));
    ebx = ((uint32_t)ebx) + 1u;
E_1001bd32:;
    if (((uint32_t)ebx) == 0u)
    {
        goto L_1001bf9a;
    }
E_1001bd3c:;
    if (ebx == 1u)
    {
        goto L_1001bf9a;
    }
    ebx = (uint32_t)ebx - 1u;
E_1001bd43:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_AT(-184) XiActorHandle_GetActor((struct o_10081550_0 *)(self + 0x34u), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1001bd4b:;
    *(uint32_t *)&l_a0 = (uint32_t)eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)eax + 0x674u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_edx);
    edx = t13;
    ebp = eax;
    eax = t12;
E_1001bd5c:;
    if (((struct o_10005a40_v6146 *)eax)->f_0 == 0)
    {
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
        goto L_1001c250;
    }
    eax = ((struct o_10005a40_v6146 *)eax)->f_0;
E_1001bd66:;
    *out_eax = (uintptr_t)((struct o_1001bc80_v563 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t14 = (KzMotionQueList_GetTail((struct o_1001b1a0_0 *)(&((struct o_1001bc80_v563 *)eax)->a_24[0]), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t14;
L_1001bd6e:;
E_1001bd6e:;
    l_b8 = (uintptr_t)(&l_60);
    t15 = *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14a0;
    l_bc.f_0 = t15;
    *out_edx = t15;
    KzAfb_GetVertex1((struct o_1001d000_0 *)((struct o_1001bc80_v571 *)edi), (struct o_1001d000_1 *)(&l_60), t15, pnx_st, pnx_top, pnx_fcw);
    t16 = (*out_edx);
    edx = t16;
E_1001bd81:;
    l_b8 = (uintptr_t)(&l_50);
    t17 = *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14a0;
    l_bc.f_0 = t17;
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = edx;
    t18 = KzAfb_GetVertex2((struct o_1001d050_0 *)((struct o_1001bc80_v571 *)edi), (struct o_1001d000_1 *)(&l_50), t17, pnx_st, pnx_top, pnx_fcw);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1001bd94:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t20;
E_1001bd9d:;
    l_b8 = (uintptr_t)(&l_40);
    l_bc.f_0 = 0u;
    *out_ebx = (uint32_t)ebx;
    *out_edx = (uintptr_t)(&l_40);
    (XI_AT(-192) XiSkeletonActor_XiSkeletonActor_build_trail_matrix(((struct o_1001bc80_v587 *)ebp), 0u, (struct o_10003890_v407 *)(&l_40), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t21 = (uint32_t)(*out_edx);
    edx = t21;
E_1001bdab:;
    l_b8 = (uintptr_t)(&l_60);
    *out_eax = (uintptr_t)(&l_60);
    *out_edx = edx;
    t22 = (uint32_t)(XI_AT(-188) KzObject_fn_10028140((void *)(&l_40), (uintptr_t)(&l_60), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_1001bdb9:;
    l_b8 = (uintptr_t)(&l_50);
    (XI_AT(-188) KzObject_fn_10028140((void *)(&l_40), (uintptr_t)(&l_50), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
E_1001bdc7:;
    l_b8 = (uintptr_t)(&l_50);
    l_bc.f_0 = (uintptr_t)(&l_60);
    (KzAfterImage_KzAfterImage_push_trail_point_second((struct o_1001baf0_0 *)self, (struct o_1000f790_1 *)(&l_60), (struct o_1000f790_1 *)(&l_50), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
E_1001bdd8:;
    t24 = (*(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14a0) + 1u;
    t25 = *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14ac;
    t26 = ((struct o_1001bc80_1 *)self)->f_14b4;
    *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14a0 = (uint32_t)t24;
    *(uint32_t *)&l_94 = (uint32_t)(((uint32_t)ebx) - 1u);
    if (((int32_t)t26) < 3)
    {
        eax = t25;
        edx = t24;
        ebx = ((uint32_t)ebx) - 1u;
    E_1001bf65:;
        if (eax != 0)
        {
        E_1001bf69:;
            *out_edx = edx;
            ((XI_AT(-184) VertexProc_12KzAfterImageFv_native((struct o_1001c260_0 *)self, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t59 = (*out_edx);
            edx = t59;
        }
    }
    else
    {
        eax = t25;
        loc_94 = ((uint32_t)ebx) - 1u;
    E_1001bdff:;
        if (eax == 0)
        {
        E_1001be03:;
            l_b8 = self + 0x14dcu;
            l_bc.f_0 = self + 0x14ccu;
            l_c0.f_0 = self + 0x1470u;
            l_c4.f_0 = self + 0x1440u;
            KzAfterImage_KzAfterImage_push_trail_point_first((struct o_1001b990_0 *)self, (struct o_1001b990_1 *)(self + 0x1440u), (struct o_1001b990_1 *)(self + 0x1470u), (struct o_1001b990_3 *)(self + 0x14ccu), (struct o_1001b990_3 *)(self + 0x14dcu));
            loc_94 = *(uint32_t *)&l_94;
        }
    E_1001be26:;
        *(uint32_t *)&l_a4 = 0x3e800000u;
        *(uint32_t *)&(*((float *)&l_70.a_4[2])) = 0x3f800000u;
        *(&l_8c.a_c[0]) = 0x3f800000u;
        ebx = 4u;
        loc_64 = 0x3f800000u;
    L_1001be49:;
    E_1001be49:;
        t27 = ((struct o_1001bc80_1 *)self)->f_1460;
        l_b8 = t27;
        t28 = ((struct o_1001bc80_1 *)self)->f_1450;
        l_bc.f_0 = t28;
        t29 = ((struct o_1001bc80_1 *)self)->f_1440;
        l_c0.f_0 = t29;
        t30 = *(uint32_t *)&l_a4;
        l_c4.f_0 = t30;
        BSplineFunc(xi_as_f32((uint32_t)t30), xi_as_f32((uint32_t)t29), xi_as_f32((uint32_t)t28), xi_as_f32((uint32_t)t27), pnx_st, pnx_top, pnx_fcw);
        d31 = xi_fpop(pnx_st, pnx_top);
        edi = t30;
        x0 = d31;
    E_1001be68:;
        t32 = ((struct o_1001bc80_1 *)self)->f_1464;
        l_c8.f_0 = t32;
        l_70.f_0 = (float)((float)((double)((float)x0)));
        t33 = ((struct o_1001bc80_1 *)self)->f_1454;
        l_cc.f_0 = t33;
        t34 = ((struct o_1001bc80_1 *)self)->f_1444;
        l_d0.f_0 = t34;
        l_d4.f_0 = edi;
        BSplineFunc(xi_as_f32((uint32_t)edi), xi_as_f32((uint32_t)t34), xi_as_f32((uint32_t)t33), xi_as_f32((uint32_t)t32), pnx_st, pnx_top, pnx_fcw);
        d35 = xi_fpop(pnx_st, pnx_top);
        x0 = d35;
    E_1001be87:;
        t36 = ((struct o_1001bc80_1 *)self)->f_1468;
        l_d8.f_0 = t36;
        *((float *)&l_70.a_4[0]) = (float)((float)((double)((float)x0)));
        t37 = ((struct o_1001bc80_1 *)self)->f_1458;
        l_dc.f_0 = t37;
        t38 = ((struct o_1001bc80_1 *)self)->f_1448;
        l_e0.f_0 = t38;
        l_e4.f_0 = edi;
        BSplineFunc(xi_as_f32((uint32_t)edi), xi_as_f32((uint32_t)t38), xi_as_f32((uint32_t)t37), xi_as_f32((uint32_t)t36), pnx_st, pnx_top, pnx_fcw);
        d39 = xi_fpop(pnx_st, pnx_top);
        x0 = d39;
    E_1001bea6:;
        t40 = ((struct o_1001bc80_1 *)self)->f_1490;
        l_e8.f_0 = t40;
        *((float *)&l_70.a_4[1]) = (float)((float)((double)((float)x0)));
        t41 = ((struct o_1001bc80_1 *)self)->f_1480;
        l_ec.f_0 = t41;
        t42 = ((struct o_1001bc80_1 *)self)->f_1470;
        l_f0.f_0 = t42;
        l_f4.f_0 = edi;
        BSplineFunc(xi_as_f32((uint32_t)edi), xi_as_f32((uint32_t)t42), xi_as_f32((uint32_t)t41), xi_as_f32((uint32_t)t40), pnx_st, pnx_top, pnx_fcw);
        d43 = xi_fpop(pnx_st, pnx_top);
        x0 = d43;
    E_1001bec8:;
        l_8c.f_0 = (float)((float)((double)((float)x0)));
        t44 = ((struct o_1001bc80_1 *)self)->f_1494;
        l_b8 = t44;
        t45 = ((struct o_1001bc80_1 *)self)->f_1484;
        l_bc.f_0 = t45;
        t46 = ((struct o_1001bc80_1 *)self)->f_1474;
        l_c0.f_0 = t46;
        l_c4.f_0 = edi;
        BSplineFunc(xi_as_f32((uint32_t)edi), xi_as_f32((uint32_t)t46), xi_as_f32((uint32_t)t45), xi_as_f32((uint32_t)t44), pnx_st, pnx_top, pnx_fcw);
        d47 = xi_fpop(pnx_st, pnx_top);
        x0 = d47;
    E_1001beea:;
        t48 = ((struct o_1001bc80_1 *)self)->f_1498;
        l_c8.f_0 = t48;
        *(&l_8c.f_4) = (float)((float)((double)((float)x0)));
        t49 = ((struct o_1001bc80_1 *)self)->f_1488;
        l_cc.f_0 = t49;
        t50 = ((struct o_1001bc80_1 *)self)->f_1478;
        l_d0.f_0 = t50;
        l_d4.f_0 = edi;
        BSplineFunc(xi_as_f32((uint32_t)edi), xi_as_f32((uint32_t)t50), xi_as_f32((uint32_t)t49), xi_as_f32((uint32_t)t48), pnx_st, pnx_top, pnx_fcw);
        d51 = xi_fpop(pnx_st, pnx_top);
        x0 = d51;
    E_1001bf09:;
        *(&l_8c.f_8) = (float)((float)((double)((float)x0)));
        l_b8 = self + 0x14dcu;
        l_bc.f_0 = self + 0x14ccu;
        l_c0.f_0 = (uintptr_t)(&l_8c);
        l_c4.f_0 = (uintptr_t)(&l_70);
        *out_eax = (uintptr_t)(&l_70);
        *out_edx = (uintptr_t)(&l_8c);
        t52 = (uint32_t)KzAfterImage_KzAfterImage_push_trail_point_first((struct o_1001b990_0 *)self, (struct o_1001b990_1 *)(&l_70), (struct o_1001b990_1 *)(&l_8c), (struct o_1001b990_3 *)(self + 0x14ccu), (struct o_1001b990_3 *)(self + 0x14dcu));
        t53 = (*out_ecx);
        t54 = (*out_edx);
        eax = t52;
        ecx = t53;
        edx = t54;
    E_1001bf29:;
        *out_edx = edx;
        ((XI_AT(-184) VertexProc_12KzAfterImageFv_native((struct o_1001c260_0 *)((struct o_1001bc80_v692 *)ecx), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t55 = (*out_edx);
        edx = t55;
    E_1001bf2e:;
        d56 = xi_fr(pnx_fcw, ((double)l_a4) + g_1032a338);
        l_a4 = (float)((float)((double)((float)d56)));
        if (ebx != 1u)
        {
            ebx = (uint32_t)ebx - 1u;
            loc_94 = *(uint32_t *)&l_94;
            loc_64 = *(uint32_t *)&(*((float *)&l_70.a_4[2]));
            goto L_1001be49;
        }
    E_1001bf43:;
        t57 = (uint32_t)((struct o_1001bc80_1 *)self)->f_14b4 - 1u;
        ((struct o_1001bc80_1 *)self)->f_14b4 = t57;
        *out_edx = edx;
        KzAfterImage_KzAfterImage_shift_trail_history((struct o_1001bbb0_0 *)self);
        t58 = (*out_edx);
        edx = t58;
    E_1001bf57:;
        ebx = *(uint32_t *)&l_94;
        ebp = *(uint32_t *)&l_a0;
        edi = *(uint32_t *)&l_90;
    }
E_1001bf70:;
    if (((int32_t)(*(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14a0)) >= ((int32_t)((struct o_1001bc80_v571 *)edi)->f_0))
    {
        eax = *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14a0;
        goto L_1001bf91;
    }
    eax = *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14a0;
E_1001bf82:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t60 = 0u;
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_1001bf87:;
    if (((uint32_t)ebx) != 0u)
    {
        goto L_1001bd6e;
    }
E_1001bf8f:;
L_1001bfb9:;
E_1001bfb9:;
    if ((*(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14ac) != 0u)
    {
    E_1001bfc7:;
        if (((int32_t)((uint32_t)((struct o_1001bc80_1 *)self)->f_14a8 - 1u)) >= 0)
        {
            ebx = (uint32_t)((struct o_1001bc80_1 *)self)->f_14a8 - 1u;
        }
        else
        {
            ebx = (uint32_t)((struct o_1001bc80_1 *)self)->f_14a8 - 1u;
        E_1001bfd0:;
            ebx = ((uint32_t)ebx) + 0x50u;
        }
    E_1001bfd3:;
        d65 = xi_fr(pnx_fcw, ((double)((struct o_1001bc80_1 *)self)->a_40[(int32_t)((uint32_t)ebx)].f_0) - ((double)((struct o_1001bc80_1 *)self)->a_540[(int32_t)((uint32_t)ebx)].f_0));
        l_b8 = (uintptr_t)(&l_8c);
        l_8c.f_0 = (float)((float)((double)((float)d65)));
        d66 = xi_fr(pnx_fcw, ((double)((struct o_1001bc80_1 *)self)->a_40[(int32_t)((uint32_t)ebx)].f_4_4) - ((double)((struct o_1001bc80_1 *)self)->a_540[(int32_t)((uint32_t)ebx)].f_4_4));
        l_bc.f_0 = (uintptr_t)(&l_8c);
        *(&l_8c.f_4) = (float)((float)((double)((float)d66)));
        d67 = xi_fr(pnx_fcw, ((double)((struct o_1001bc80_1 *)self)->a_40[(int32_t)((uint32_t)ebx)].f_8) - ((double)((struct o_1001bc80_1 *)self)->a_540[(int32_t)((uint32_t)ebx)].f_8));
        *(&l_8c.f_8) = (float)((float)((double)((float)d67)));
        sceVu0InnerProduct((struct o_10003890_v392 *)(&l_8c), (struct o_10003890_v392 *)(&l_8c), pnx_st, pnx_top, pnx_fcw);
        d68 = xi_fpop(pnx_st, pnx_top);
        edi = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)ebx)) * XI_BY(16, 32)));
        x0 = d68;
    E_1001c01c:;
        t69 = *(uint32_t *)&((struct o_1001bc80_v730 *)edi)->f_a4c;
        *(uint32_t *)&l_9c.f_0 = t69;
        t70 = *(uint32_t *)&((struct o_1001bc80_v730 *)edi)->f_f4c;
        *(uint32_t *)&l_7c.f_0 = t70;
        d71 = (double)((float)xi_fr(pnx_fcw, sqrt(x0)));
        l_98.f_0 = (float)((float)d71);
        d72 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0xa40, 0x1480) + ((int32_t)((uint32_t)ebx)) * XI_BY(16, 32)))) + ((double)((struct o_1001bc80_v730 *)edi)->f_a48)) + ((double)((struct o_1001bc80_v730 *)edi)->f_a44));
        l_94 = (float)((float)((double)((float)d72)));
        d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1001bc80_1 *)self)->a_f40[(int32_t)((uint32_t)ebx)].f_0) + ((double)((struct o_1001bc80_v730 *)edi)->f_f48)) + ((double)((struct o_1001bc80_v730 *)edi)->f_f44));
        l_a0 = (float)((float)((double)((float)d73)));
        if (((int32_t)((uint32_t)ebx - 1u)) >= 0)
        {
            eax = ((uint32_t)ebx * 0x10u) + 0xa40u;
            ebx = (uint32_t)ebx - 1u;
            loc_9c = t69;
            loc_7c = t70;
            loc_98_f = d71;
            loc_94_f = (double)((float)d72);
            loc_a0_f = (double)((float)d73);
        }
        else
        {
            eax = ((uint32_t)ebx * 0x10u) + 0xa40u;
            ebx = (uint32_t)ebx - 1u;
            loc_9c = t69;
            loc_7c = t70;
            loc_98_f = d71;
            loc_94_f = (double)((float)d72);
            loc_a0_f = (double)((float)d73);
        E_1001c076:;
            ebx = ((uint32_t)ebx) + 0x50u;
        }
    E_1001c079:;
        t74 = *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14ac;
        *(uint32_t *)&l_a4 = (uint32_t)t74;
        if (((int32_t)((uint32_t)t74 - 1u)) <= 0)
        {
            ecx = t74;
            edx = (uint32_t)t74 - 1u;
        }
        else
        {
            edx = (uint32_t)t74 - 1u;
            loc_a4 = t74;
        E_1001c090:;
            ebp = 0u;
            edi = (uint32_t)ebx << 4u;
        L_1001c095:;
        E_1001c095:;
            d75 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x40, 0x80) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))) - ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x540, 0xa80) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))));
            l_b8 = (uintptr_t)(&l_8c);
            l_bc.f_0 = (uintptr_t)(&l_8c);
            l_8c.f_0 = (float)((float)((double)((float)d75)));
            d76 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x44, 0x88) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))) - ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x544, 0xa88) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))));
            *(&l_8c.f_4) = (float)((float)((double)((float)d76)));
            d77 = xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x48, 0x90) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))) - ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x548, 0xa90) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))));
            *(&l_8c.f_8) = (float)((float)((double)((float)d77)));
            *out_eax = (uintptr_t)(&l_8c);
            t78 = sceVu0InnerProduct((struct o_10003890_v392 *)(&l_8c), (struct o_10003890_v392 *)(&l_8c), pnx_st, pnx_top, pnx_fcw);
            d79 = xi_fpop(pnx_st, pnx_top);
            eax = t78;
            x0 = d79;
        E_1001c0d1:;
            d80 = (double)((float)((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xf4c, 0x1e98) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))));
            l_78.f_0 = (float)((float)d80);
            d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&((struct o_1001bc80_1 *)self)->a_a40[(int32_t)((uint32_t)edi)])) + ((double)(*(float *)&((struct o_1001bc80_1 *)self)->a_a48[(int32_t)((uint32_t)edi)]))) + ((double)(*(float *)&((struct o_1001bc80_1 *)self)->a_a44[(int32_t)((uint32_t)edi)])));
            l_74.f_0 = (float)((float)((double)((float)d81)));
            d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xf40, 0x1e80) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xf48, 0x1e90) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)))))) + ((double)(*(float *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0xf44, 0x1e88) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))));
            l_90 = (float)((float)((double)((float)d82)));
            if (!(xi_fr(pnx_fcw, sqrt(x0)) < ((double)g_1032a334)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)g_1032a334, (*pnx_top), 2u, (uint32_t)in_fswx));
                loc_78_f = d80;
                loc_74_f = (double)((float)d81);
                loc_90_f = (double)((float)d82);
                x1 = (double)(*(float *)&((struct o_1001bc80_1 *)self)->a_a4c[(int32_t)((uint32_t)edi)]);
                x0 = xi_fr(pnx_fcw, sqrt(x0));
                goto L_1001c13a;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(x0)), (double)g_1032a334, (*pnx_top), 2u, (uint32_t)in_fswx));
            loc_78_f = d80;
            loc_74_f = (double)((float)d81);
            loc_90_f = (double)((float)d82);
            x1 = (double)(*(float *)&((struct o_1001bc80_1 *)self)->a_a4c[(int32_t)((uint32_t)edi)]);
            x0 = xi_fr(pnx_fcw, sqrt(x0));
        E_1001c129:;
            d83 = (double)l_98.f_0;
            if (d83 < ((double)g_1032a334))
            {
                goto L_1001c172;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d83, (double)g_1032a334, (*pnx_top), 2u, (uint32_t)in_fswx));
        L_1001c13a:;
        E_1001c13a:;
            d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_78_f + x1) + ((double)l_7c.f_0)) + ((double)l_9c.f_0));
            if (d84 <= ((double)g_103295d8))
            {
                goto L_1001c172;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d84, (double)g_103295d8, (*pnx_top), 2u, (uint32_t)in_fswx));
        E_1001c155:;
            d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_90_f + loc_74_f) + ((double)l_a0)) + ((double)l_94));
            if (!(d85 <= ((double)g_103295d8)))
            {
                loc_a4 = *(uint32_t *)&l_a4;
                goto L_1001c176;
            }
        L_1001c172:;
        E_1001c172:;
            t86 = *(uint32_t *)&l_a4;
            *(uint32_t *)&l_a4 = (uint32_t)((uint32_t)t86 - 1u);
            loc_a4 = (uint32_t)t86 - 1u;
        L_1001c176:;
        E_1001c176:;
            *(uint32_t *)&l_94 = (uint32_t)cow_f2bits(loc_74_f);
            l_98.f_0 = (float)((float)((double)((float)x0)));
            l_9c.f_0 = (float)((float)((double)((float)x1)));
            *(uint32_t *)&l_7c.f_0 = (uint32_t)cow_f2bits(loc_78_f);
            *(uint32_t *)&l_a0 = (uint32_t)cow_f2bits(loc_90_f);
            if (((int32_t)((uint32_t)ebx - 1u)) >= 0)
            {
                eax = (uint32_t)ebx - 1u;
                ebp = ((uint32_t)ebp) + 1u;
                loc_94 = cow_f2bits(loc_74_f);
                loc_98_f = (double)((float)x0);
                loc_9c_f = (double)((float)x1);
                loc_7c = cow_f2bits(loc_78_f);
                loc_a0 = cow_f2bits(loc_90_f);
            E_1001c1ab:;
                ebx = eax;
                edi = (uint32_t)edi - 0x10u;
            }
            else
            {
                eax = (uint32_t)ebx - 1u;
                ebp = ((uint32_t)ebp) + 1u;
                loc_94 = cow_f2bits(loc_74_f);
                loc_98_f = (double)((float)x0);
                loc_9c_f = (double)((float)x1);
                loc_7c = cow_f2bits(loc_78_f);
                loc_a0 = cow_f2bits(loc_90_f);
            E_1001c1a0:;
                ebx = (uint32_t)eax + 0x50u;
                edi = (uint32_t)edi + 0x4f0u;
            }
        E_1001c1b0:;
            if (((int32_t)((uint32_t)ebp)) < ((int32_t)((*(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14ac) - 1u)))
            {
                edx = (*(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14ac) - 1u;
                goto L_1001c095;
            }
            edx = (*(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14ac) - 1u;
        E_1001c1bf:;
            ecx = loc_a4;
        }
    E_1001c1c3:;
        d87 = (double)((struct o_1001bc80_1 *)self)->f_14c4;
        d88 = (double)g_103295d8;
        *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14ac = (uint32_t)ecx;
        if (d87 <= d88)
        {
        E_1001c1dc:;
            if (((int32_t)ecx) <= 1)
            {
            E_1001c1e1:;
                ((struct o_1001bc80_1 *)self)->f_14a4 = (uint8_t)1u;
            }
        }
    }
L_1001c1e8:;
E_1001c1e8:;
    if (((int32_t)(*(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14ac)) <= ((int32_t)((struct o_1001bc80_1 *)self)->f_14b0))
    {
        eax = *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14ac;
        ecx = ((struct o_1001bc80_1 *)self)->f_14b0;
    }
    else
    {
        eax = *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14ac;
        ecx = ((struct o_1001bc80_1 *)self)->f_14b0;
    E_1001c1f8:;
        ((struct o_1001bc80_1 *)self)->f_14b0 = eax;
    }
E_1001c1fe:;
    if (eax != 0)
    {
    E_1001c202:;
        if (((int32_t)((uint32_t)((struct o_1001bc80_1 *)self)->f_14a8 - 1u)) >= 0)
        {
            eax = (uint32_t)((struct o_1001bc80_1 *)self)->f_14a8 - 1u;
        }
        else
        {
            eax = (uint32_t)((struct o_1001bc80_1 *)self)->f_14a8 - 1u;
        E_1001c20b:;
            eax = (uint32_t)eax + 0x50u;
        }
    E_1001c20e:;
        t89 = (uintptr_t)(&((struct o_1001bc80_1 *)self)->a_40[(int32_t)((uint32_t)eax)]);
        l_b8 = t89;
        l_bc.f_0 = (uintptr_t)(&l_70);
        *out_edx = edx;
        ((XI_AT(-192) project_world_to_screen((uintptr_t)(&l_70), t89, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t90 = (uint32_t)(*out_edx);
        edx = t90;
    E_1001c221:;
        d91 = xi_fr(pnx_fcw, ((double)(*((float *)&l_70.a_4[1]))) * ((double)(*((float *)&l_70.a_4[2]))));
        ((struct o_1001bc80_1 *)self)->f_153c = self;
        ((struct o_1001bc80_1 *)self)->f_1538 = (uintptr_t)c_1001c930;
        l_b8 = self + 0x1530u;
        ((struct o_1001bc80_1 *)self)->f_1530 = (float)((float)d91);
        *out_eax = self + 0x1530u;
        *out_edx = edx;
        t92 = ((XI_AT(-188) CXiSkeletonActor_do_IsFloatClassAccepted((struct o_100553c0_0 *)g_1047bc94, (*out_edi), (*out_esi), in_fswx, l_b8, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax)), pnx_callee_eax);
        t93 = (*out_edx);
        eax = t92;
        edx = t93;
    }
L_1001c250:;
E_1001c250:;
    *out_ebx = l_a8.f_0;
    *out_esi = l_b0.f_0;
    *out_edi = l_b4.f_0;
    *out_ebp = l_ac.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1001bf91:;
E_1001bf91:;
    *out_edx = edx;
    MathVector_Nop();
    t62 = (*out_edx);
    edx = t62;
E_1001bf96:;
    goto L_1001bfb9;
L_1001bf98:;
E_1001bf98:;
L_1001bf9a:;
E_1001bf9a:;
    t63 = *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14ac;
    *(uint32_t *)&((struct o_1001bc80_1 *)self)->f_14c4 = 0u;
    if (t63 == 0)
    {
        goto L_1001c1e8;
    }
    eax = t63;
E_1001bfb2:;
    *out_edx = edx;
    ((XI_AT(-184) VertexProc_12KzAfterImageFv_native((struct o_1001c260_0 *)self, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t64 = (*out_edx);
    edx = t64;
    goto L_1001bfb9;
    return 0u;
}

#undef l_40
#undef l_50
#undef l_60
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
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
#undef l_b4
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
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfterImage_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a12) KzAfterImage_OnMove(((a0) == 0x1001bc96u ? 1u : (a0) == 0x1001bc9au ? 2u : (a0) == 0x1001bc9cu ? 3u : (a0) == 0x1001bca1u ? 4u : (a0) == 0x1001bcd2u ? 5u : (a0) == 0x1001bd13u ? 6u : (a0) == 0x1001bd32u ? 7u : (a0) == 0x1001bd3cu ? 8u : (a0) == 0x1001bd43u ? 9u : (a0) == 0x1001bd4bu ? 10u : (a0) == 0x1001bd5cu ? 11u : (a0) == 0x1001bd66u ? 12u : (a0) == 0x1001bd6eu ? 13u : (a0) == 0x1001bd81u ? 14u : (a0) == 0x1001bd94u ? 15u : (a0) == 0x1001bd9du ? 16u : (a0) == 0x1001bdabu ? 17u : (a0) == 0x1001bdb9u ? 18u : (a0) == 0x1001bdc7u ? 19u : (a0) == 0x1001bdd8u ? 20u : (a0) == 0x1001bdffu ? 21u : (a0) == 0x1001be03u ? 22u : (a0) == 0x1001be26u ? 23u : (a0) == 0x1001be49u ? 24u : (a0) == 0x1001be68u ? 25u : (a0) == 0x1001be87u ? 26u : (a0) == 0x1001bea6u ? 27u : (a0) == 0x1001bec8u ? 28u : (a0) == 0x1001beeau ? 29u : (a0) == 0x1001bf09u ? 30u : (a0) == 0x1001bf29u ? 31u : (a0) == 0x1001bf2eu ? 32u : (a0) == 0x1001bf43u ? 33u : (a0) == 0x1001bf57u ? 34u : (a0) == 0x1001bf65u ? 35u : (a0) == 0x1001bf69u ? 36u : (a0) == 0x1001bf70u ? 37u : (a0) == 0x1001bf82u ? 38u : (a0) == 0x1001bf87u ? 39u : (a0) == 0x1001bf8fu ? 40u : (a0) == 0x1001bf91u ? 41u : (a0) == 0x1001bf96u ? 42u : (a0) == 0x1001bf98u ? 43u : (a0) == 0x1001bf9au ? 44u : (a0) == 0x1001bfb2u ? 45u : (a0) == 0x1001bfb9u ? 46u : (a0) == 0x1001bfc7u ? 47u : (a0) == 0x1001bfd0u ? 48u : (a0) == 0x1001bfd3u ? 49u : (a0) == 0x1001c01cu ? 50u : (a0) == 0x1001c076u ? 51u : (a0) == 0x1001c079u ? 52u : (a0) == 0x1001c090u ? 53u : (a0) == 0x1001c095u ? 54u : (a0) == 0x1001c0d1u ? 55u : (a0) == 0x1001c129u ? 56u : (a0) == 0x1001c13au ? 57u : (a0) == 0x1001c155u ? 58u : (a0) == 0x1001c172u ? 59u : (a0) == 0x1001c176u ? 60u : (a0) == 0x1001c1a0u ? 61u : (a0) == 0x1001c1abu ? 62u : (a0) == 0x1001c1b0u ? 63u : (a0) == 0x1001c1bfu ? 64u : (a0) == 0x1001c1c3u ? 65u : (a0) == 0x1001c1dcu ? 66u : (a0) == 0x1001c1e1u ? 67u : (a0) == 0x1001c1e8u ? 68u : (a0) == 0x1001c1f8u ? 69u : (a0) == 0x1001c1feu ? 70u : (a0) == 0x1001c202u ? 71u : (a0) == 0x1001c20bu ? 72u : (a0) == 0x1001c20eu ? 73u : (a0) == 0x1001c221u ? 74u : (a0) == 0x1001c250u ? 75u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))

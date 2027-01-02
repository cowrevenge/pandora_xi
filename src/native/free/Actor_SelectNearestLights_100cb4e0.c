/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cb4e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Actor_SelectNearestLights_100cb4e0.h"
#include "ActorHandle_ResolveObject_10081600.h"
#include "Actor_SelectNearestLights_shared_step_10039410.h"
#include "CTkInputCtrl_GetTargetACTORwithCheck_10157cf0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "KzObject_fn_10027340_10027340.h"
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"
#include "XiZone_XiZone_GetFog_1018ba20.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "vec3_add_scalar_10027020.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_sub_10027120.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void Actor_SelectNearestLights(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10003890_v392 **)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(float *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uintptr_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100cb4e0_v1327 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_n23123 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(float *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n23124 *)(uintptr_t)(xi_my + (-48)))
#define l_2c ((uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6146 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10003890_v392 *l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6653 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    float l_50;
    uintptr_t l_4c;
    struct o_100013c0_t3 l_48;
    uintptr_t l_44;
    struct o_100cb4e0_v1327 l_40;
    struct o_n23123 l_3c;
    float l_38;
    struct o_100013c0_t3 l_34;
    struct o_n23124 l_30;
    uint32_t l_2c[1];
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10003890_v392 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d101;
    double d104;
    double d108;
    double d109;
    double d110;
    double d114;
    double d118;
    double d123;
    double d124;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d3;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d72;
    double d74;
    double d76;
    double d77;
    double d78;
    double d82;
    double d86;
    double d87;
    double d88;
    double d92;
    double d96;
    double d99;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uintptr_t loc_50;
    uintptr_t loc_58;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    uint32_t t11;
    uintptr_t t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t115;
    uintptr_t t116;
    uint32_t t117;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    uint32_t t121;
    uintptr_t t122;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uint32_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    struct o_10014390_v530 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uintptr_t t42;
    uint32_t t43;
    struct o_10014390_v530 *t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    struct o_100cb4e0_v1096 *t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    struct o_1004e8d0_v9170 *t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    struct o_1004e8d0_v9170 *t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t73;
    uintptr_t t75;
    uint32_t t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uint32_t t91;
    uintptr_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t97;
    uintptr_t t98;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebp = l_64.f_0;
            in_ebx = l_60.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_64.f_0;
            *out_ebx = l_60.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_100cb4f2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebp = l_64.f_0;
            in_ebx = l_60.f_0;
            *out_ebp = l_64.f_0;
            *out_ebx = l_60.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_100cb50b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_6c.f_0;
            in_esi = l_68.f_0;
            in_ebp = l_64.f_0;
            in_ebx = l_60.f_0;
            *out_ebp = l_64.f_0;
            *out_ebx = l_60.f_0;
            *out_edi = l_6c.f_0;
            *out_esi = l_68.f_0;
            goto E_100cb513;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb551;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb55a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb573;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb5d1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb5dd;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb5f1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb610;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb620;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb628;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb630;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb638;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb645;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb64b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb650;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb659;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb66e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb681;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb683;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb698;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb69d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb6be;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb6c6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb6cf;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb6e9;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb6f3;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb6fd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb740;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb7c2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb7c4;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb7cc;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb7dd;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb7e3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb7e8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb7f1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb806;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb80a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb817;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb824;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb82b;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb833;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb842;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb85c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb863;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb869;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb877;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb87c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb883;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb891;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb8a1;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb8a5;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb8ae;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb8b3;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_50 = *(uint32_t *)&l_50;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cb8b5;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb8d1;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb8ea;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb8f0;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb8f6;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb8fc;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb901;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb911;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb91d;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb927;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb939;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb943;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb95f;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb96a;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb96e;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb978;
        case 72:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb981;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb989;
        case 74:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cb996;
        case 75:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cb9a5;
        case 76:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cb9b6;
        case 77:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cb9c2;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cb9ce;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cb9e3;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cb9f1;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cb9f7;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cba60;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cba7a;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cba8e;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            goto E_100cba96;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            goto E_100cbaa7;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            goto E_100cbaaf;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cbac0;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cbac8;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cbadb;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cbae3;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cbaf6;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cbafe;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cbb0d;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cbb15;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cbb1a;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cbb28;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cbb36;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cbb9e;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cbbb2;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            goto E_100cbbba;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            goto E_100cbbcb;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            goto E_100cbbd3;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            goto E_100cbbe4;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cbbec;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cbbff;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cbc07;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cbc1a;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cbc22;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cbc35;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
            loc_3c = *(uint32_t *)&l_3c.f_0_4;
            loc_38 = *(uint32_t *)&l_38;
            goto E_100cbc3d;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cbc46;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cbc54;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cbc62;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cbc6d;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100cbc86;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbcb0;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbcbf;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbcc7;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbce6;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbcfe;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbd16;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbd22;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbd2c;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbd32;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbd38;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbd3d;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100cbd4d;
        default:
            break;
    }
    l_60.f_0 = in_ebx;
    l_64.f_0 = in_ebp;
    l_68.f_0 = in_esi;
    l_6c.f_0 = in_edi;
    l_58.f_0 = self;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d2 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    x0 = d2;
E_100cb4f2:;
    d3 = xi_fr(pnx_fcw, x0 * ((double)g_1032df40));
    l_5c.f_0 = (float)((float)((double)((float)d3)));
    if ((xi_fsw(d3, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d3, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
    }
    else
    {
        eax = xi_fsw(d3, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
    E_100cb50b:;
        *(uint32_t *)&l_5c.f_0 = 0x3f800000u;
    }
E_100cb513:;
    l_30.f_0_4 = 0x461c4000u;
    *(uint32_t *)&l_40.f_0_4 = 0u;
    *(uint32_t *)&l_3c.f_0_4 = 0u;
    *(uint32_t *)&l_38 = 0u;
    l_34.f_0 = 0u;
    l_2c[0] = 0x461c4000u;
    l_28.f_0 = 0x461c4000u;
    l_24.f_0 = 0x461c4000u;
    *(uint32_t *)&l_50 = 0u;
    ebx = 0u;
    ebp = self;
    esi = self + 0x184u;
    edi = 0u;
    loc_60 = in_ebx;
    loc_64 = in_ebp;
    loc_68 = in_esi;
    loc_6c = in_edi;
    loc_58 = self;
    loc_40 = 0u;
    loc_50 = 0u;
L_100cb551:;
E_100cb551:;
    if (((int32_t)edi) >= 4)
    {
        goto L_100cb698;
    }
E_100cb55a:;
    t4 = ((struct o_100cb4e0_v864 *)esi)->f_204;
    ((struct o_n23122 *)((unsigned char *)((struct o_100cb4e0_v864 *)esi) - 4))->f_0 = t4;
    if (((struct o_100cb4e0_v864 *)esi)->f_204 != 1u)
    {
        eax = ((struct o_100cb4e0_v864 *)esi)->f_204 - 1u;
    }
    else
    {
        ebp = (uintptr_t)(((struct o_n23122 *)((unsigned char *)((struct o_100cb4e0_v864 *)esi) - 4)));
    E_100cb573:;
        t5 = ((struct o_100cb4e0_v870 *)esi)->f_208;
        ((struct o_100cb4e0_v870 *)esi)->f_0 = t5;
        t6 = ((struct o_100cb4e0_v870 *)esi)->f_20c;
        ((struct o_100cb4e0_v870 *)esi)->f_4 = t6;
        t7 = ((struct o_100cb4e0_v870 *)esi)->f_210;
        ((struct o_100cb4e0_v870 *)esi)->f_8 = t7;
        t8 = ((struct o_100cb4e0_v870 *)esi)->f_214;
        ((struct o_100cb4e0_v870 *)esi)->f_c = t8;
        t9 = ((struct o_100cb4e0_v870 *)esi)->f_238;
        ((struct o_100cb4e0_v870 *)esi)->f_30 = t9;
        t10 = ((struct o_100cb4e0_v870 *)esi)->f_23c;
        ((struct o_100cb4e0_v870 *)esi)->f_34 = t10;
        t11 = ((struct o_100cb4e0_v870 *)esi)->f_240;
        ((struct o_100cb4e0_v870 *)esi)->f_38 = t11;
        t12 = ((struct o_100cb4e0_v870 *)esi)->f_250;
        ((struct o_100cb4e0_v870 *)esi)->f_48 = t12;
        t13 = ((struct o_100cb4e0_v870 *)esi)->f_260;
        ((struct o_100cb4e0_v870 *)esi)->f_58 = t13;
        *out_eax = t13;
        *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)loc_58));
        t14 = *((struct o_10014390_v530 **)loc_58);
        t15 = XI_CALL_AT(-108, (uintptr_t)(*(uint32_t *)((unsigned char *)t14 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)loc_58), (uintptr_t)0u, 0u);
        t16 = (uint32_t)(*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
        edi = (uintptr_t)(&((struct o_100cb4e0_v870 *)esi)->f_30);
    E_100cb5d1:;
        l_70 = ((struct o_10003890_v392 *)eax);
        l_74.f_0 = (uintptr_t)((struct o_10003890_v392 *)edi);
        l_78.f_0 = (uintptr_t)(&l_10);
        {
            pnx_callee_eax = (*out_eax);
            (vec3_sub(&l_10, ((struct o_10003890_v392 *)edi), ((struct o_10003890_v392 *)eax), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
    E_100cb5dd:;
        l_7c.f_0 = (uintptr_t)(&l_10);
        l_80.f_0 = (uintptr_t)(&l_10);
        l_84.f_0 = (uintptr_t)(&l_20);
        *out_eax = (uintptr_t)(&l_20);
        t18 = KzObject_fn_10027340((struct o_10003890_v392 *)(&l_20), &l_10, &l_10);
        eax = t18;
    E_100cb5f1:;
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_18.f_0) + ((double)l_1c.f_0)) + ((double)l_20.f_0));
        d20 = (double)((struct o_10014390_v724 *)esi)->f_48;
        if ((xi_fsw(xi_fr(pnx_fcw, sqrt(d19)), d20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(xi_fr(pnx_fcw, sqrt(d19)), d20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
            x0 = d19;
            goto L_100cb681;
        }
        eax = xi_fsw(xi_fr(pnx_fcw, sqrt(d19)), d20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d19;
    E_100cb610:;
        d21 = xi_fr(pnx_fcw, x0 * ((double)((struct o_100bb9c0_v48 *)esi)->f_58));
        if (!(d21 <= ((double)g_1032a1a8)))
        {
            x0 = d21;
        }
        else
        {
            x0 = d21;
        E_100cb620:;
            x0 = (double)g_1032a1a8;
        }
    E_100cb628:;
        ecx = 0u;
        x0 = xi_fr(pnx_fcw, ((double)g_1032961c) / x0);
    L_100cb630:;
    E_100cb630:;
        if (l_40.a_0_4[(int32_t)((uint32_t)ecx)] == 0)
        {
            eax = l_40.a_0_4[(int32_t)((uint32_t)ecx)];
            goto L_100cb64b;
        }
        eax = l_40.a_0_4[(int32_t)((uint32_t)ecx)];
    E_100cb638:;
        d22 = (double)l_30.a_0_4[(int32_t)((uint32_t)ecx)];
        if ((xi_fsw(x0, d22, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(x0, d22, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
            goto L_100cb64b;
        }
        eax = xi_fsw(x0, d22, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    E_100cb645:;
        if (((int32_t)(((uint32_t)ecx) + 1u)) < 4)
        {
            ecx = ((uint32_t)ecx) + 1u;
            goto L_100cb630;
        }
        ecx = ((uint32_t)ecx) + 1u;
    L_100cb64b:;
    E_100cb64b:;
        if (ecx == 4u)
        {
            goto L_100cb681;
        }
    E_100cb650:;
        if (((int32_t)ecx) > 2)
        {
            goto L_100cb66e;
        }
        eax = 2u;
    L_100cb659:;
    E_100cb659:;
        t23 = l_40.a_0_4[(int32_t)((uint32_t)eax)];
        l_3c.a_0_4[(int32_t)((uint32_t)eax)] = t23;
        t24 = *(uint32_t *)&l_30.a_0_4[(int32_t)((uint32_t)eax)];
        l_2c[(int32_t)((uint32_t)eax)] = t24;
        if (((int32_t)((uint32_t)eax - 1u)) >= ((int32_t)ecx))
        {
            eax = (uint32_t)eax - 1u;
            goto L_100cb659;
        }
    L_100cb66e:;
    E_100cb66e:;
        t25 = *(uint32_t *)&l_50;
        l_40.a_0_4[(int32_t)((uint32_t)ecx)] = ebp;
        l_30.a_0_4[(int32_t)((uint32_t)ecx)] = (float)((float)x0);
        *(uint32_t *)&l_50 = (uint32_t)((uint32_t)t25 + 1u);
        eax = (uint32_t)t25 + 1u;
        loc_60 = l_60.f_0;
        loc_64 = l_64.f_0;
        loc_68 = l_68.f_0;
        loc_6c = l_6c.f_0;
        loc_58 = l_58.f_0;
        loc_40 = *(uint32_t *)&l_40.f_0_4;
        loc_50 = (uint32_t)t25 + 1u;
    }
L_100cb683:;
E_100cb683:;
    if (((int32_t)(((uint32_t)ebx) + 1u)) < 5)
    {
        ebx = ((uint32_t)ebx) + 1u;
        ebp = loc_58;
        esi = (uint32_t)esi + 0x68u;
        edi = loc_50;
        goto L_100cb551;
    }
    ebp = loc_58;
    edi = loc_50;
L_100cb698:;
E_100cb698:;
    if (((int32_t)edi) > 1)
    {
    E_100cb69d:;
        l_2c[0] = 0u;
        *(uint32_t *)&l_3c.f_0_4 = 0u;
        l_28.f_0 = 0u;
        *(uint32_t *)&l_38 = 0u;
        l_24.f_0 = 0u;
        l_34.f_0 = 0u;
        eax = 0u;
        edi = 1u;
    }
E_100cb6be:;
    ecx = (uint32_t)ebp + 0x184u;
    ebx = 0u;
L_100cb6c6:;
E_100cb6c6:;
    if (((int32_t)edi) >= 4)
    {
        goto L_100cb824;
    }
E_100cb6cf:;
    t26 = ((struct o_100cb4e0_v957 *)ecx)->f_204;
    ((struct o_n23122 *)((unsigned char *)((struct o_100cb4e0_v957 *)ecx) - 4))->f_0 = t26;
    if (((struct o_100cb4e0_v957 *)ecx)->f_204 != 3u)
    {
        eax = ((struct o_100cb4e0_v957 *)ecx)->f_204;
    }
    else
    {
        eax = ((struct o_100cb4e0_v957 *)ecx)->f_204;
        esi = (uintptr_t)(((struct o_n23122 *)((unsigned char *)((struct o_100cb4e0_v957 *)ecx) - 4)));
    E_100cb6e9:;
        if (((struct o_100cb4e0_v964 *)ebp)->f_b0 == 0u)
        {
            goto L_100cb740;
        }
    E_100cb6f3:;
        if (((struct o_100cb4e0_v964 *)ebp)->f_b2 != 0u)
        {
            goto L_100cb740;
        }
    E_100cb6fd:;
        t27 = ((struct o_100cb4e0_v966 *)ecx)->f_208;
        ((struct o_100cb4e0_v966 *)ecx)->f_0 = t27;
        t28 = ((struct o_100cb4e0_v966 *)ecx)->f_20c;
        ((struct o_100cb4e0_v966 *)ecx)->f_4 = t28;
        t29 = ((struct o_100cb4e0_v966 *)ecx)->f_210;
        ((struct o_100cb4e0_v966 *)ecx)->f_8 = t29;
        t30 = ((struct o_100cb4e0_v966 *)ecx)->f_214;
        ((struct o_100cb4e0_v966 *)ecx)->f_c = t30;
        t31 = ((struct o_100cb4e0_v966 *)ecx)->f_244;
        ((struct o_100cb4e0_v966 *)ecx)->f_3c = t31;
        t32 = ((struct o_100cb4e0_v966 *)ecx)->f_248;
        ((struct o_100cb4e0_v966 *)ecx)->f_40 = t32;
        t33 = ((struct o_100cb4e0_v966 *)ecx)->f_24c;
        ((struct o_100cb4e0_v966 *)ecx)->f_44 = t33;
    L_100cb7c2:;
    E_100cb7c2:;
        edx = 0u;
    L_100cb7c4:;
    E_100cb7c4:;
        if (l_40.a_0_4[(int32_t)((uint32_t)edx)] == 0)
        {
            eax = l_40.a_0_4[(int32_t)((uint32_t)edx)];
            goto L_100cb7e3;
        }
        eax = l_40.a_0_4[(int32_t)((uint32_t)edx)];
    E_100cb7cc:;
        d41 = (double)l_30.a_0_4[(int32_t)((uint32_t)edx)];
        if (d41 < ((double)g_1032a22c))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d41, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
            goto L_100cb7e3;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d41, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cb7dd:;
        if (((int32_t)(((uint32_t)edx) + 1u)) < 4)
        {
            edx = ((uint32_t)edx) + 1u;
            goto L_100cb7c4;
        }
        edx = ((uint32_t)edx) + 1u;
    L_100cb7e3:;
    E_100cb7e3:;
        if (edx != 4u)
        {
        E_100cb7e8:;
            if (((int32_t)edx) > 2)
            {
                eax = 2u;
                goto L_100cb80a;
            }
            eax = 2u;
        L_100cb7f1:;
        E_100cb7f1:;
            t42 = l_40.a_0_4[(int32_t)((uint32_t)eax)];
            l_3c.a_0_4[(int32_t)((uint32_t)eax)] = t42;
            t43 = *(uint32_t *)&l_30.a_0_4[(int32_t)((uint32_t)eax)];
            l_2c[(int32_t)((uint32_t)eax)] = t43;
            if (((int32_t)((uint32_t)eax - 1u)) >= ((int32_t)edx))
            {
                eax = (uint32_t)eax - 1u;
                goto L_100cb7f1;
            }
            eax = (uint32_t)eax - 1u;
        E_100cb806:;
            ebp = loc_58;
        L_100cb80a:;
        E_100cb80a:;
            l_40.a_0_4[(int32_t)((uint32_t)edx)] = esi;
            *(uint32_t *)&l_30.a_0_4[(int32_t)((uint32_t)edx)] = 0x3a83126fu;
            edi = (uint32_t)edi + 1u;
        }
    }
E_100cb817:;
    if (((int32_t)(((uint32_t)ebx) + 1u)) < 5)
    {
        ecx = (uint32_t)ecx + 0x68u;
        ebx = ((uint32_t)ebx) + 1u;
        goto L_100cb6c6;
    }
L_100cb824:;
E_100cb824:;
    ebx = 0u;
    ebp = (uintptr_t)(&g_104572b8);
L_100cb82b:;
E_100cb82b:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_40 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)))) == 0u)
    {
    E_100cb87c:;
        ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
    }
    else
    {
        esi = *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_40 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
    E_100cb833:;
        edi = (uintptr_t)((uint32_t *)ebp);
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if ((*((uint32_t *)ebp)) == 1u)
        {
        E_100cb842:;
            ((struct o_100cb4e0_v1030 *)ebp)->f_0 = 3u;
            l_70 = (struct o_10003890_v392 *)(&((struct o_100cb4e0_v1030 *)ebp)->p_34);
            *out_eax = eax;
            *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)loc_58));
            t44 = *((struct o_10014390_v530 **)loc_58);
            t45 = XI_CALL_AT(-108, (uintptr_t)(*(uint32_t *)((unsigned char *)t44 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)loc_58), (uintptr_t)0u, 1u, (uintptr_t)(&((struct o_100cb4e0_v1030 *)ebp)->p_34));
            t46 = (uint32_t)(*out_ecx);
            t47 = (*out_edx);
            eax = t45;
            ecx = t46;
            edx = t47;
            esi = (uintptr_t)(&((struct o_100cb4e0_v1030 *)ebp)->p_40);
        E_100cb85c:;
            l_74.f_0 = (uintptr_t)((struct o_10003890_v392 *)eax);
            l_78.f_0 = (uintptr_t)((struct o_10003890_v392 *)esi);
            *out_eax = (uintptr_t)((struct o_10003890_v392 *)eax);
            *out_ecx = (uint32_t)ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t48 = (vec3_sub(((struct o_10003890_v392 *)esi), ((struct o_10003890_v392 *)eax), l_70, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
            }
            t49 = (uint32_t)(*out_ecx);
            t50 = (uint32_t)(*out_edx);
            eax = t48;
            ecx = t49;
            edx = t50;
        E_100cb863:;
            l_7c.f_0 = esi;
            *out_ecx = (uint32_t)ecx;
            *out_edx = (uint32_t)edx;
            YmCameraManager_fn_100274b0((struct o_10003890_v392 *)esi, eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t51 = (uint32_t)(*out_ecx);
            t52 = (uint32_t)(*out_edx);
            ecx = t51;
            edx = t52;
        E_100cb869:;
            t53 = *(uint32_t *)&l_30.a_0_1[(int32_t)((uint32_t)ebx)];
            l_80.f_0 = t53;
            l_84.f_0 = (uint32_t)((uint32_t)esi - 0x3cu);
            *out_eax = t53;
            t54 = (vec3_scale_inplace((struct o_10003890_v392 *)(esi - 60), xi_as_f32((uint32_t)t53), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            eax = t54;
        E_100cb877:;
            loc_60 = l_60.f_0;
            loc_64 = l_64.f_0;
            loc_68 = l_68.f_0;
            loc_6c = l_6c.f_0;
            loc_58 = l_58.f_0;
            loc_40 = *(uint32_t *)&l_40.f_0_4;
        }
    }
E_100cb883:;
    if (((int32_t)((uint32_t)ebp + 0x68u)) < (uintptr_t)(&g_10457458))
    {
        ebx = ((uint32_t)ebx) + 4u;
        ebp = (uint32_t)ebp + 0x68u;
        goto L_100cb82b;
    }
E_100cb891:;
    eax = 0u;
    ecx = (uint32_t)loc_58 + 0x180u;
    edx = loc_40;
    edi = loc_58;
L_100cb8a1:;
E_100cb8a1:;
    if (((uint32_t)ecx) == ((uint32_t)edx))
    {
        goto L_100cb8ae;
    }
E_100cb8a5:;
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        eax = (uint32_t)eax + 1u;
        ecx = ((uint32_t)ecx) + 0x68u;
        goto L_100cb8a1;
    }
    eax = (uint32_t)eax + 1u;
L_100cb8ae:;
E_100cb8ae:;
    if (eax == 4u)
    {
    E_100cb8b3:;
        eax = 0u;
    }
E_100cb8b5:;
    t55 = (uintptr_t)(&((struct o_100cb4e0_v1091 *)edi)->a_388[(int32_t)((uint32_t)eax)]);
    g_1048a308 = t55;
    *out_eax = t55;
    *out_edx = (uintptr_t)((struct o_100cb4e0_v1091 *)edi)->f_0;
    t56 = ((struct o_100cb4e0_v1091 *)edi)->f_0;
    t57 = XI_CALL_AT(-108, (uintptr_t)t56->f_230, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100cb4e0_v1091 *)edi), (uintptr_t)0u, 0u);
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_100cb8d1:;
    l_70 = (struct o_10003890_v392 *)(&l_50);
    *out_edx = edx;
    t59 = Actor_SelectNearestLights_shared_step((struct o_10039410_0 *)(&((struct o_100cb4e0_v1102 *)edi)->a_710[0]), (struct o_10004ed0_0 *)(&l_50), (uintptr_t)(&l_50), out_ecx, out_edx);
    t60 = (*out_edx);
    edx = t60;
    ebx = (uintptr_t)(&((struct o_100cb4e0_v1102 *)edi)->a_710[0]);
    esi = (-(eax != 0)) + 1u;
    eax = t59;
E_100cb8ea:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
        goto L_100cb91d;
    }
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
E_100cb8f0:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
        goto L_100cb91d;
    }
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
E_100cb8f6:;
    if ((((struct o_100231c0_0 *)eax)->f_30 & 2u) == 0u)
    {
    E_100cb8fc:;
        eax = (uintptr_t)(&g_104572b8);
    L_100cb901:;
    E_100cb901:;
        ((struct o_100cb4e0_v1117 *)eax)->f_0 = 0u;
        if ((uintptr_t)(&((struct o_100cb4e0_v1117 *)eax)->p_68) < (uintptr_t)(&g_10457458))
        {
            eax = (uintptr_t)(&((struct o_100cb4e0_v1117 *)eax)->p_68);
            goto L_100cb901;
        }
    }
E_100cb911:;
    g_104571d8.f_0 = 0x80707070u;
L_100cb939:;
E_100cb939:;
    *out_eax = (uintptr_t)(*((struct o_1004e8d0_v9170 **)edi));
    t65 = *((struct o_1004e8d0_v9170 **)edi);
    t66 = XI_CALL_AT(-108, (uintptr_t)t65->f_188, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1004e8d0_v9170 **)edi), (uintptr_t)0u, 0u);
    eax = t66;
E_100cb943:;
    l_70 = (struct o_10003890_v392 *)eax;
    l_74.f_0 = esi;
    l_78.f_0 = (uintptr_t)(&l_48);
    l_7c.f_0 = (uintptr_t)(&l_44);
    l_80.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = (uintptr_t)(&l_44);
    t67 = XiZone_XiZone_GetFog((struct o_100192f0_2 *)g_1065cb04, esi, eax, (uintptr_t)(&l_4c), (uintptr_t)(&l_44), (uintptr_t)(&l_48));
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_100cb95f:;
    *out_edx = edx;
    t69 = (uintptr_t)CTkInputCtrl_GetTargetACTORwithCheck((struct o_10157cf0_0 *)g_1057876c, eax, (*out_edx), out_edx);
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
E_100cb96a:;
    if (eax == 0)
    {
    E_100cb96e:;
        *out_eax = eax;
        t71 = (uintptr_t)(XI_AT(-112) ActorHandle_ResolveObject((struct o_10081600_0 *)(&g_10487f58), (*out_esi), &pnx_callee_eax, out_edx));
        eax = t71;
    }
E_100cb978:;
    if (eax == edi)
    {
        goto L_100cb996;
    }
E_100cb981:;
    if ((((struct o_10081fb0_0 *)edi)->f_88 & 0x200u) != 0u)
    {
        goto L_100cb996;
    }
E_100cb989:;
    eax = (((struct o_1005e7e0_0 *)edi)->f_840 & 0xffffff00u) | (((struct o_1005e7e0_0 *)edi)->f_840 & 0xfbu);
L_100cbcc7:;
E_100cbcc7:;
    ((struct o_100cb4e0_v1150 *)edi)->f_840 = eax;
    t128 = l_4c;
    l_70 = (struct o_10003890_v392 *)t128;
    l_74.f_0 = 0x22u;
    t129 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_78.f_0 = t129;
    XI_CALL_AT(-108, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t129, (uintptr_t)0x22u, (uintptr_t)t128);
E_100cbce6:;
    t130 = l_48.f_0;
    l_70 = (struct o_10003890_v392 *)t130;
    l_74.f_0 = 0x24u;
    t131 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_78.f_0 = t131;
    XI_CALL_AT(-108, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t131)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t131)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t131, (uintptr_t)0x24u, (uintptr_t)t130);
E_100cbcfe:;
    t132 = l_44;
    l_70 = (struct o_10003890_v392 *)t132;
    l_74.f_0 = 0x25u;
    t133 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_78.f_0 = t133;
    *out_edx = t132;
    XI_CALL_AT(-108, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t133)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t133)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t133, (uintptr_t)0x25u, (uintptr_t)t132);
    t134 = (*out_edx);
    edx = t134;
E_100cbd16:;
    l_70 = (struct o_10003890_v392 *)(&l_50);
    t135 = Actor_SelectNearestLights_shared_step((struct o_10039410_0 *)((struct o_100bbd80_v181 *)ebx), (struct o_10004ed0_0 *)(&l_50), (uintptr_t)(&l_50), out_ecx, out_edx);
    eax = t135;
E_100cbd22:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        ebx = l_60.f_0;
        ebp = l_64.f_0;
        esi = l_68.f_0;
        edi = l_6c.f_0;
    }
    else
    {
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
        ebx = l_60.f_0;
        ebp = l_64.f_0;
        esi = l_68.f_0;
        edi = l_6c.f_0;
    E_100cbd2c:;
        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        E_100cbd32:;
            if ((((struct o_100231c0_0 *)eax)->f_30 & 2u) == 0u)
            {
            E_100cbd38:;
                eax = (uintptr_t)(&g_104572b8);
            L_100cbd3d:;
            E_100cbd3d:;
                ((struct o_100cb4e0_v1117 *)eax)->f_0 = 0u;
                if ((uintptr_t)(&((struct o_100cb4e0_v1117 *)eax)->p_68) < (uintptr_t)(&g_10457458))
                {
                    eax = (uintptr_t)(&((struct o_100cb4e0_v1117 *)eax)->p_68);
                    goto L_100cbd3d;
                }
            }
        }
    }
E_100cbd4d:;
    *out_ebx = (uint32_t)ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_100cb681:;
E_100cb681:;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_68 = l_68.f_0;
    loc_6c = l_6c.f_0;
    loc_58 = l_58.f_0;
    loc_40 = *(uint32_t *)&l_40.f_0_4;
    loc_50 = *(uint32_t *)&l_50;
    goto L_100cb683;
L_100cb740:;
E_100cb740:;
    d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_100cb4e0_v1187 *)ecx)->f_208) - ((double)((struct o_100cb4e0_v1187 *)ecx)->f_0)) * ((double)l_5c.f_0)) + ((double)((struct o_100cb4e0_v1187 *)ecx)->f_0));
    ((struct o_100cb4e0_v1187 *)ecx)->f_0 = (float)((float)d34);
    d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_100cb4e0_v1187 *)ecx)->f_20c) - ((double)((struct o_100cb4e0_v1187 *)ecx)->f_4)) * ((double)l_5c.f_0)) + ((double)((struct o_100cb4e0_v1187 *)ecx)->f_4));
    ((struct o_100cb4e0_v1187 *)ecx)->f_4 = (float)((float)d35);
    d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_100cb4e0_v1187 *)ecx)->f_210) - ((double)((struct o_100cb4e0_v1187 *)ecx)->f_8)) * ((double)l_5c.f_0)) + ((double)((struct o_100cb4e0_v1187 *)ecx)->f_8));
    ((struct o_100cb4e0_v1187 *)ecx)->f_8 = (float)((float)d36);
    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_100cb4e0_v1187 *)ecx)->f_214) - ((double)((struct o_100cb4e0_v1187 *)ecx)->f_c)) * ((double)l_5c.f_0)) + ((double)((struct o_100cb4e0_v1187 *)ecx)->f_c));
    ((struct o_100cb4e0_v1187 *)ecx)->f_c = (float)((float)d37);
    d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_100cb4e0_v1187 *)ecx)->f_244) - ((double)((struct o_100cb4e0_v1187 *)ecx)->f_3c)) * ((double)l_5c.f_0)) + ((double)((struct o_100cb4e0_v1187 *)ecx)->f_3c));
    ((struct o_100cb4e0_v1187 *)ecx)->f_3c = (float)((float)d38);
    d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_100cb4e0_v1187 *)ecx)->f_248) - ((double)((struct o_100cb4e0_v1187 *)ecx)->f_40)) * ((double)l_5c.f_0)) + ((double)((struct o_100cb4e0_v1187 *)ecx)->f_40));
    ((struct o_100cb4e0_v1187 *)ecx)->f_40 = (float)((float)d39);
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_100cb4e0_v1187 *)ecx)->f_24c) - ((double)((struct o_100cb4e0_v1187 *)ecx)->f_44)) * ((double)l_5c.f_0)) + ((double)((struct o_100cb4e0_v1187 *)ecx)->f_44));
    ((struct o_100cb4e0_v1187 *)ecx)->f_44 = (float)((float)d40);
    goto L_100cb7c2;
L_100cb91d:;
E_100cb91d:;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*((struct o_1004e8d0_v9170 **)edi));
    t61 = *((struct o_1004e8d0_v9170 **)edi);
    t62 = XI_CALL_AT(-108, (uintptr_t)t61->f_188, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1004e8d0_v9170 **)edi), (uintptr_t)0u, 0u);
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_100cb927:;
    l_70 = (struct o_10003890_v392 *)eax;
    l_74.f_0 = esi;
    l_78.f_0 = (uintptr_t)(&g_104571d8);
    *out_edx = edx;
    (XI_AT(-124) XiZone_XiZone_GetAmbient((void *)g_1065cb04, (uintptr_t)(&g_104571d8), esi, eax, (*out_esi), in_fswx));
    t64 = (*out_edx);
    edx = t64;
    goto L_100cb939;
L_100cb996:;
E_100cb996:;
    if (((uint32_t)((struct o_100cb4e0_v1232 *)edi)->f_840 & 4u) != 0u)
    {
        eax = ((struct o_100cb4e0_v1232 *)edi)->f_840;
    }
    else
    {
        eax = ((struct o_100cb4e0_v1232 *)edi)->f_840;
    E_100cb9a5:;
        ((struct o_100cb4e0_v1235 *)edi)->f_844 = 0x42200000u;
        ((struct o_100cb4e0_v1235 *)edi)->f_840 = (uint32_t)((uint32_t)eax | 0x6000000u);
        eax = (uint32_t)eax | 0x6000000u;
    }
E_100cb9b6:;
    if ((((struct o_1005e7e0_0 *)edi)->f_840 & 0x6000000u) != 0u)
    {
        goto L_100cb9ce;
    }
E_100cb9c2:;
    if ((((struct o_10081fb0_0 *)edi)->f_88 & 0x200u) == 0u)
    {
        goto L_100cbcbf;
    }
L_100cb9ce:;
E_100cb9ce:;
    d72 = (double)((struct o_100cb4e0_v1241 *)edi)->f_844;
    if ((xi_fsw(d72, (double)g_10329ce0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
    E_100cb9f1:;
        x0 = (double)((struct o_100cb4e0_v1241 *)edi)->f_844;
    }
    else
    {
    E_100cb9e3:;
        x0 = xi_fr(pnx_fcw, ((double)g_10331380) - ((double)((struct o_100cb4e0_v1241 *)edi)->f_844));
    }
E_100cb9f7:;
    l_54.f_0 = 0u;
    t73 = (uint8_t)g_104571d8.f_0;
    d74 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3e0));
    l_58.f_0 = t73;
    l_50 = (float)((float)((double)((float)d74)));
    t75 = (uint8_t)((uint32_t)g_104571d8.f_0 >> 8u);
    l_58.f_0 = t75;
    l_70 = (struct o_10003890_v392 *)t73;
    d76 = (double)((float)((double)((int64_t)cow_i64((uint32_t)t73, 0u))));
    l_40.f_0_4 = (float)((float)d76);
    l_58.f_0 = (uint32_t)(*((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 2)));
    l_3c.f_0_4 = (float)((float)((double)((float)((double)((int32_t)t75)))));
    d77 = (double)((float)((double)((int32_t)(*((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 2))))));
    l_38 = (float)((float)d77);
    d78 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)((float)d74)));
    *(float *)((unsigned char *)&l_70) = (float)((float)((double)((float)d78)));
    l_74.f_0 = (uintptr_t)(&l_40);
    *out_eax = *((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 2));
    *out_ecx = (uintptr_t)(&l_40);
    t79 = *((uint8_t *)((unsigned char *)&g_104571d8.f_0 + 2));
    t80 = (vec3_scale_inplace((struct o_10003890_v392 *)(&l_40), xi_as_f32(cow_f2bits((double)((float)d78))), &pnx_callee_eax), pnx_callee_eax);
    t81 = (*out_ecx);
    eax = t80;
    ecx = t81;
E_100cba60:;
    d82 = xi_fr(pnx_fcw, ((double)l_50) * ((double)g_1033137c));
    *(float *)((unsigned char *)&l_70) = (float)((float)((double)((float)d82)));
    l_74.f_0 = (uintptr_t)(&l_40);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_40);
    t83 = (vec3_add_scalar((struct o_10003890_v392 *)(&l_40), xi_as_f32(cow_f2bits((double)((float)d82))), &pnx_callee_eax), pnx_callee_eax);
    t84 = (*out_ecx);
    t85 = (*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
E_100cba7a:;
    d86 = (double)l_40.f_0_4;
    if (!(d86 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d86, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_40 = *(uint32_t *)&l_40.f_0_4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d86, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cba8e:;
        *(uint32_t *)&l_40.f_0_4 = 0u;
        loc_40 = 0u;
    }
E_100cba96:;
    d87 = (double)l_3c.f_0_4;
    if (!(d87 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d87, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_3c = *(uint32_t *)&l_3c.f_0_4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d87, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cbaa7:;
        *(uint32_t *)&l_3c.f_0_4 = 0u;
        loc_3c = 0u;
    }
E_100cbaaf:;
    d88 = (double)l_38;
    if (!(d88 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d88, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d88;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d88, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d88;
    E_100cbac0:;
        x0 = (double)g_103295d8;
    }
E_100cbac8:;
    if ((xi_fsw(cow_bits2f(loc_40), (double)g_10329a20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_40), (double)g_10329a20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(loc_40), (double)g_10329a20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    E_100cbadb:;
        *(uint32_t *)&l_40.f_0_4 = 0x437f0000u;
        loc_40 = 0x437f0000u;
    }
E_100cbae3:;
    if ((xi_fsw(cow_bits2f(loc_3c), (double)g_10329a20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_3c), (double)g_10329a20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(loc_3c), (double)g_10329a20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    E_100cbaf6:;
        *(uint32_t *)&l_3c.f_0_4 = 0x437f0000u;
        loc_3c = 0x437f0000u;
    }
E_100cbafe:;
    if ((xi_fsw(x0, (double)g_10329a20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_10329a20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, (double)g_10329a20, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    E_100cbb0d:;
        x0 = (double)g_10329a20;
    }
E_100cbb15:;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t89 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t90 = (*out_ecx);
    t91 = (uint32_t)(*out_edx);
    eax = t89;
    ecx = t90;
    edx = t91;
E_100cbb1a:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    d92 = (double)l_3c.f_0_4;
    xi_fpush(pnx_st, pnx_top, d92);
    t93 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t94 = (*out_ecx);
    t95 = (uint32_t)(*out_edx);
    ecx = t94;
    edx = t95;
    ebp = (uint32_t)eax << 8u;
    eax = t93;
E_100cbb28:;
    d96 = (double)l_40.f_0_4;
    xi_fpush(pnx_st, pnx_top, d96);
    t97 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    ebp = ((uint32_t)ebp | (uint32_t)eax) << 8u;
    eax = t97;
E_100cbb36:;
    t98 = l_4c;
    g_104571d8.f_0 = (uint32_t)((uint32_t)ebp | (uint32_t)eax);
    l_58.f_0 = (uint32_t)((uint8_t)t98);
    l_54.f_0 = 0u;
    l_54.f_0 = 0u;
    d99 = (double)((float)((double)((int64_t)cow_i64((uint8_t)t98, 0u))));
    l_40.f_0_4 = (float)((float)d99);
    t100 = (uint8_t)((uint32_t)t98 >> 8u);
    l_58.f_0 = t100;
    l_54.f_0 = 0u;
    d101 = (double)((float)((double)((int64_t)cow_i64((uint32_t)t100, 0u))));
    l_3c.f_0_4 = (float)((float)d101);
    t102 = (uint8_t)((uint32_t)t98 >> 0x10u);
    l_58.f_0 = t102;
    t103 = *(uint32_t *)&l_50;
    l_70 = (struct o_10003890_v392 *)t103;
    l_74.f_0 = (uintptr_t)(&l_40);
    d104 = (double)((float)((double)((int64_t)cow_i64((uint32_t)t102, 0u))));
    l_38 = (float)((float)d104);
    *out_eax = t103;
    *out_ecx = (uintptr_t)(&l_40);
    *out_edx = t100;
    t105 = (vec3_scale_inplace((struct o_10003890_v392 *)(&l_40), xi_as_f32((uint32_t)t103), &pnx_callee_eax), pnx_callee_eax);
    t106 = (*out_ecx);
    t107 = (uint32_t)(*out_edx);
    eax = t105;
    ecx = t106;
    edx = t107;
E_100cbb9e:;
    d108 = (double)l_40.f_0_4;
    if (!(d108 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d108, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_40 = *(uint32_t *)&l_40.f_0_4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d108, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cbbb2:;
        *(uint32_t *)&l_40.f_0_4 = 0u;
        loc_40 = 0u;
    }
E_100cbbba:;
    d109 = (double)l_3c.f_0_4;
    if (!(d109 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d109, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_3c = *(uint32_t *)&l_3c.f_0_4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d109, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cbbcb:;
        *(uint32_t *)&l_3c.f_0_4 = 0u;
        loc_3c = 0u;
    }
E_100cbbd3:;
    d110 = (double)l_38;
    if (!(d110 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d110, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_38 = *(uint32_t *)&l_38;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d110, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cbbe4:;
        *(uint32_t *)&l_38 = 0u;
        loc_38 = 0u;
    }
E_100cbbec:;
    if ((xi_fsw(cow_bits2f(loc_40), (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_40), (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(loc_40), (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100cbbff:;
        *(uint32_t *)&l_40.f_0_4 = 0x437f0000u;
        loc_40 = 0x437f0000u;
    }
E_100cbc07:;
    if ((xi_fsw(cow_bits2f(loc_3c), (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_3c), (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(loc_3c), (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100cbc1a:;
        *(uint32_t *)&l_3c.f_0_4 = 0x437f0000u;
        loc_3c = 0x437f0000u;
    }
E_100cbc22:;
    if ((xi_fsw(cow_bits2f(loc_38), (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(cow_bits2f(loc_38), (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(cow_bits2f(loc_38), (double)g_10329a20, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100cbc35:;
        *(uint32_t *)&l_38 = 0x437f0000u;
        loc_38 = 0x437f0000u;
    }
E_100cbc3d:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    xi_fpush(pnx_st, pnx_top, cow_bits2f(loc_38));
    t111 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t112 = (*out_ecx);
    t113 = (uint32_t)(*out_edx);
    eax = t111;
    ecx = t112;
    edx = t113;
E_100cbc46:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    d114 = (double)l_3c.f_0_4;
    xi_fpush(pnx_st, pnx_top, d114);
    t115 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t116 = (*out_ecx);
    t117 = (uint32_t)(*out_edx);
    ecx = t116;
    edx = t117;
    ebp = (uint32_t)eax << 8u;
    eax = t115;
E_100cbc54:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    d118 = (double)l_40.f_0_4;
    xi_fpush(pnx_st, pnx_top, d118);
    t119 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t120 = (*out_ecx);
    t121 = (uint32_t)(*out_edx);
    ecx = t120;
    edx = t121;
    ebp = ((uint32_t)ebp | (uint32_t)eax) << 8u;
    eax = t119;
E_100cbc62:;
    l_4c = (uint32_t)((uint32_t)ebp | (uint32_t)eax);
    t122 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d123 = xi_fpop(pnx_st, pnx_top);
    eax = t122;
    x0 = d123;
E_100cbc6d:;
    d124 = xi_fr(pnx_fcw, ((double)((struct o_100cb4e0_v1241 *)edi)->f_844) - x0);
    ((struct o_100cb4e0_v1241 *)edi)->f_844 = (float)((float)d124);
    if (d124 < ((double)g_103295d8))
    {
    E_100cbc86:;
        t125 = ((struct o_100cb4e0_v1398 *)edi)->f_840;
        ((struct o_100cb4e0_v1398 *)edi)->f_844 = 0x42200000u;
        t126 = ((((t125 & 0xfe000000u) - 1u) ^ t125) & 0x6000000u) ^ t125;
        ((struct o_100cb4e0_v1398 *)edi)->f_840 = t126;
        if ((((((t125 & 0xfe000000u) - 1u) ^ t125) ^ t125) & 0x6000000u) == 0u)
        {
        E_100cbcb0:;
            t127 = (((struct o_10081fb0_0 *)edi)->f_88 & 0xffff00ffu) | (((((struct o_10081fb0_0 *)edi)->f_88 >> 8u) & 0xfdu) << 8u);
            ((struct o_10081fb0_0 *)edi)->f_88 = t127;
        }
    }
L_100cbcbf:;
E_100cbcbf:;
    eax = (((struct o_1005e7e0_0 *)edi)->f_840 & 0xffffff00u) | ((uint8_t)(((struct o_1005e7e0_0 *)edi)->f_840 | 4u));
    goto L_100cbcc7;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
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
#undef l_80
#undef l_84

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_SelectNearestLights(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) Actor_SelectNearestLights(((a0) == 0x100cb4f2u ? 1u : (a0) == 0x100cb50bu ? 2u : (a0) == 0x100cb513u ? 3u : (a0) == 0x100cb551u ? 4u : (a0) == 0x100cb55au ? 5u : (a0) == 0x100cb573u ? 6u : (a0) == 0x100cb5d1u ? 7u : (a0) == 0x100cb5ddu ? 8u : (a0) == 0x100cb5f1u ? 9u : (a0) == 0x100cb610u ? 10u : (a0) == 0x100cb620u ? 11u : (a0) == 0x100cb628u ? 12u : (a0) == 0x100cb630u ? 13u : (a0) == 0x100cb638u ? 14u : (a0) == 0x100cb645u ? 15u : (a0) == 0x100cb64bu ? 16u : (a0) == 0x100cb650u ? 17u : (a0) == 0x100cb659u ? 18u : (a0) == 0x100cb66eu ? 19u : (a0) == 0x100cb681u ? 20u : (a0) == 0x100cb683u ? 21u : (a0) == 0x100cb698u ? 22u : (a0) == 0x100cb69du ? 23u : (a0) == 0x100cb6beu ? 24u : (a0) == 0x100cb6c6u ? 25u : (a0) == 0x100cb6cfu ? 26u : (a0) == 0x100cb6e9u ? 27u : (a0) == 0x100cb6f3u ? 28u : (a0) == 0x100cb6fdu ? 29u : (a0) == 0x100cb740u ? 30u : (a0) == 0x100cb7c2u ? 31u : (a0) == 0x100cb7c4u ? 32u : (a0) == 0x100cb7ccu ? 33u : (a0) == 0x100cb7ddu ? 34u : (a0) == 0x100cb7e3u ? 35u : (a0) == 0x100cb7e8u ? 36u : (a0) == 0x100cb7f1u ? 37u : (a0) == 0x100cb806u ? 38u : (a0) == 0x100cb80au ? 39u : (a0) == 0x100cb817u ? 40u : (a0) == 0x100cb824u ? 41u : (a0) == 0x100cb82bu ? 42u : (a0) == 0x100cb833u ? 43u : (a0) == 0x100cb842u ? 44u : (a0) == 0x100cb85cu ? 45u : (a0) == 0x100cb863u ? 46u : (a0) == 0x100cb869u ? 47u : (a0) == 0x100cb877u ? 48u : (a0) == 0x100cb87cu ? 49u : (a0) == 0x100cb883u ? 50u : (a0) == 0x100cb891u ? 51u : (a0) == 0x100cb8a1u ? 52u : (a0) == 0x100cb8a5u ? 53u : (a0) == 0x100cb8aeu ? 54u : (a0) == 0x100cb8b3u ? 55u : (a0) == 0x100cb8b5u ? 56u : (a0) == 0x100cb8d1u ? 57u : (a0) == 0x100cb8eau ? 58u : (a0) == 0x100cb8f0u ? 59u : (a0) == 0x100cb8f6u ? 60u : (a0) == 0x100cb8fcu ? 61u : (a0) == 0x100cb901u ? 62u : (a0) == 0x100cb911u ? 63u : (a0) == 0x100cb91du ? 64u : (a0) == 0x100cb927u ? 65u : (a0) == 0x100cb939u ? 66u : (a0) == 0x100cb943u ? 67u : (a0) == 0x100cb95fu ? 68u : (a0) == 0x100cb96au ? 69u : (a0) == 0x100cb96eu ? 70u : (a0) == 0x100cb978u ? 71u : (a0) == 0x100cb981u ? 72u : (a0) == 0x100cb989u ? 73u : (a0) == 0x100cb996u ? 74u : (a0) == 0x100cb9a5u ? 75u : (a0) == 0x100cb9b6u ? 76u : (a0) == 0x100cb9c2u ? 77u : (a0) == 0x100cb9ceu ? 78u : (a0) == 0x100cb9e3u ? 79u : (a0) == 0x100cb9f1u ? 80u : (a0) == 0x100cb9f7u ? 81u : (a0) == 0x100cba60u ? 82u : (a0) == 0x100cba7au ? 83u : (a0) == 0x100cba8eu ? 84u : (a0) == 0x100cba96u ? 85u : (a0) == 0x100cbaa7u ? 86u : (a0) == 0x100cbaafu ? 87u : (a0) == 0x100cbac0u ? 88u : (a0) == 0x100cbac8u ? 89u : (a0) == 0x100cbadbu ? 90u : (a0) == 0x100cbae3u ? 91u : (a0) == 0x100cbaf6u ? 92u : (a0) == 0x100cbafeu ? 93u : (a0) == 0x100cbb0du ? 94u : (a0) == 0x100cbb15u ? 95u : (a0) == 0x100cbb1au ? 96u : (a0) == 0x100cbb28u ? 97u : (a0) == 0x100cbb36u ? 98u : (a0) == 0x100cbb9eu ? 99u : (a0) == 0x100cbbb2u ? 100u : (a0) == 0x100cbbbau ? 101u : (a0) == 0x100cbbcbu ? 102u : (a0) == 0x100cbbd3u ? 103u : (a0) == 0x100cbbe4u ? 104u : (a0) == 0x100cbbecu ? 105u : (a0) == 0x100cbbffu ? 106u : (a0) == 0x100cbc07u ? 107u : (a0) == 0x100cbc1au ? 108u : (a0) == 0x100cbc22u ? 109u : (a0) == 0x100cbc35u ? 110u : (a0) == 0x100cbc3du ? 111u : (a0) == 0x100cbc46u ? 112u : (a0) == 0x100cbc54u ? 113u : (a0) == 0x100cbc62u ? 114u : (a0) == 0x100cbc6du ? 115u : (a0) == 0x100cbc86u ? 116u : (a0) == 0x100cbcb0u ? 117u : (a0) == 0x100cbcbfu ? 118u : (a0) == 0x100cbcc7u ? 119u : (a0) == 0x100cbce6u ? 120u : (a0) == 0x100cbcfeu ? 121u : (a0) == 0x100cbd16u ? 122u : (a0) == 0x100cbd22u ? 123u : (a0) == 0x100cbd2cu ? 124u : (a0) == 0x100cbd32u ? 125u : (a0) == 0x100cbd38u ? 126u : (a0) == 0x100cbd3du ? 127u : (a0) == 0x100cbd4du ? 128u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))

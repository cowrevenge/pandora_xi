/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016b1d0 */
#define XI_TYPED
#include "ZoneMapLoad_SegmentHitWithObjects_1016b1d0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "XiModelActor_fn_100c4bc0_100c4bc0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "ZoneMapLoad_SegmentHitObjectTriangles_1016c5d0.h"
#include "ZoneMap_IsPointInTriangle_1016c390.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t ZoneMapLoad_SegmentHitWithObjects(uint32_t pnx_entry, uintptr_t self, struct o_1016b1d0_2 *arg1, struct o_1016b1d0_3 *arg2, struct o_10038a20_0 *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-212)))
#define l_cd (*(uint8_t *)(uintptr_t)(xi_my + (-205)))
#define l_cc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-200)))
#define l_bc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(uint32_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_n22267 *)(uintptr_t)(xi_my + (-132)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_fc;
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6146 l_d8;
    struct o_10005a40_v6146 l_d4;
    uint8_t l_cd;
    struct o_10005a40_v6653 l_cc;
    struct o_100c63d0_v5265 l_c8;
    struct o_10005a40_v6653 l_bc;
    struct o_10005a40_v6653 l_b8;
    struct o_10005a40_v6653 l_b4;
    struct o_10005a40_v6653 l_b0;
    uint32_t l_ac;
    struct o_10005a40_v6653 l_a8;
    struct o_10005a40_v6653 l_a4;
    struct o_10005a40_v6653 l_a0;
    struct o_10005a40_v6146 l_9c;
    struct o_10005a40_v6146 l_98;
    struct o_10005a40_v6653 l_94;
    struct o_10005a40_v6653 l_90;
    struct o_10005a40_v6653 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_n22267 l_84;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6653 l_24;
    struct o_10003640_1 l_20;
    struct o_10003640_1 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d28;
    double d30;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d6;
    double d63;
    double d65;
    double d67;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d8;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    double loc_58_f;
    double loc_5c_f;
    double loc_60_f;
    uint32_t loc_88;
    double loc_8c_f;
    double loc_90_f;
    double loc_94_f;
    uintptr_t loc_98;
    uintptr_t loc_9c;
    double loc_a0_f;
    double loc_a4_f;
    double loc_a8_f;
    uint32_t loc_ac;
    double loc_b0_f;
    double loc_b4_f;
    double loc_b8_f;
    uint32_t loc_bc;
    double loc_cc_f;
    uintptr_t loc_d4;
    uintptr_t loc_d8;
    uintptr_t loc_dc;
    uintptr_t loc_e0;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t64;
    uintptr_t t66;
    uintptr_t t7;
    uintptr_t t73;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_e0.f_0;
            in_esi = l_dc.f_0;
            in_ebp = l_d8.f_0;
            in_ebx = l_d4.f_0;
            *out_ebp = l_d8.f_0;
            *out_ebx = l_d4.f_0;
            *out_edi = l_e0.f_0;
            *out_esi = l_dc.f_0;
            goto E_1016b1f1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016b208;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016b212;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016b21d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016b22e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016b236;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016b241;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016b248;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016b255;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1016b263;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1016b26a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1016b271;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            goto E_1016b27b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b286;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b28a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b291;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b295;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b29c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b29e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b2a5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b2af;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b2ba;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b2be;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b2d9;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b2e1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_48 = l_48.f_0;
            goto E_1016b2e7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b317;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b333;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b349;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b361;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b369;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b371;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b378;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b387;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b3a6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b3be;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b3cf;
        case 38:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b4aa;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b4b4;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016b596;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b603;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b61a;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016b65b;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016b663;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016b704;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016b882;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            goto E_1016b884;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016b88a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b88c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b8a4;
        case 51:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b8b0;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b8ba;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016b8c4;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016b9a6;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016ba13;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016ba2a;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016ba6b;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016ba73;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016bb14;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016bc92;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            goto E_1016bc94;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016bc9a;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016bc9c;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016bca3;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016bcbb;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016bce1;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016bceb;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016bcf9;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016bd0d;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_cc_f = l_cc.f_0;
            loc_bc = *(uint32_t *)&l_bc.f_0;
            loc_b8_f = l_b8.f_0;
            loc_b4_f = l_b4.f_0;
            loc_b0_f = l_b0.f_0;
            loc_ac = l_ac;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_9c = l_9c.f_0;
            loc_98 = l_98.f_0;
            loc_94_f = l_94.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88 = l_88.f_0;
            loc_60_f = ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0;
            loc_5c_f = ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0;
            loc_58_f = ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1016bd21;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd28;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd33;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd41;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd46;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd4a;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd4f;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd55;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd61;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd65;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd69;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd80;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bd84;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bdb2;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bdb6;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bdbb;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016bdc2;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_1016bdc8;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_e0 = l_e0.f_0;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            goto E_1016bdd9;
        default:
            break;
    }
    l_d4.f_0 = in_ebx;
    l_d8.f_0 = in_ebp;
    l_dc.f_0 = in_esi;
    l_e0.f_0 = in_edi;
    t1 = ((struct o_1016b1d0_1 *)self)->f_60;
    ((struct o_1016b1d0_1 *)self)->f_1807c = 0u;
    if (t1 == 0)
    {
        eax = t1;
        loc_d4 = in_ebx;
        loc_d8 = in_ebp;
        loc_dc = in_esi;
        loc_e0 = in_edi;
        goto L_1016bdd9;
    }
    eax = t1;
E_1016b1f1:;
    *out_ecx = self;
    *out_edx = in_edx;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1016b1d0_1 *)self)->f_40) + ((double)arg1->f_0)) * ((double)g_10329ce4));
    xi_fpush(pnx_st, pnx_top, d2);
    t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_1016b208:;
    if (((int32_t)eax) < 0)
    {
        loc_d4 = l_d4.f_0;
        loc_d8 = l_d8.f_0;
        loc_dc = l_dc.f_0;
        loc_e0 = l_e0.f_0;
        goto L_1016bdd9;
    }
    esi = eax;
E_1016b212:;
    if (((int32_t)esi) >= ((int32_t)((struct o_1016b1d0_1 *)self)->f_48))
    {
        loc_d4 = l_d4.f_0;
        loc_d8 = l_d8.f_0;
        loc_dc = l_dc.f_0;
        loc_e0 = l_e0.f_0;
        goto L_1016bdd9;
    }
    ebp = ((struct o_1016b1d0_1 *)self)->f_48;
E_1016b21d:;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1016b1d0_1 *)self)->f_44) + ((double)arg1->f_8)) * ((double)g_10329ce4));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t7;
E_1016b22e:;
    if (((int32_t)eax) < 0)
    {
        loc_d4 = l_d4.f_0;
        loc_d8 = l_d8.f_0;
        loc_dc = l_dc.f_0;
        loc_e0 = l_e0.f_0;
        goto L_1016bdd9;
    }
E_1016b236:;
    if (((int32_t)eax) >= ((int32_t)((struct o_1016b1d0_1 *)self)->f_4c))
    {
        loc_d4 = l_d4.f_0;
        loc_d8 = l_d8.f_0;
        loc_dc = l_dc.f_0;
        loc_e0 = l_e0.f_0;
        goto L_1016bdd9;
    }
    ebx = ((struct o_1016b1d0_1 *)self)->f_4c;
E_1016b241:;
    if (((int32_t)((uint32_t)esi - 2u)) >= 0)
    {
        ecx = (uint32_t)esi - 2u;
    E_1016b255:;
        l_48.f_0 = (uint32_t)((uint32_t)ebp - 1u);
        if (((int32_t)ecx) > ((int32_t)((uint32_t)ebp - 1u)))
        {
            loc_48 = (uint32_t)ebp - 1u;
        }
        else
        {
        E_1016b263:;
            l_48.f_0 = ecx;
            loc_48 = ecx;
        }
    }
    else
    {
    E_1016b248:;
        l_48.f_0 = 0u;
        loc_48 = 0u;
    }
E_1016b26a:;
    if (((int32_t)((uint32_t)esi + 2u)) >= 0)
    {
        ecx = (uint32_t)esi + 2u;
    E_1016b27b:;
        l_98.f_0 = (uint32_t)((uint32_t)ebp - 1u);
        if (((int32_t)ecx) > ((int32_t)((uint32_t)ebp - 1u)))
        {
            loc_98 = (uint32_t)ebp - 1u;
        }
        else
        {
        E_1016b286:;
            l_98.f_0 = ecx;
            loc_98 = ecx;
        }
    }
    else
    {
    E_1016b271:;
        l_98.f_0 = 0u;
        loc_98 = 0u;
    }
E_1016b28a:;
    if (((int32_t)((uint32_t)eax - 2u)) >= 0)
    {
        ecx = (uint32_t)eax - 2u;
    E_1016b295:;
        if (((int32_t)ecx) > ((int32_t)((uint32_t)ebx - 1u)))
        {
            edx = (uint32_t)ebx - 1u;
        E_1016b29c:;
            ecx = edx;
        }
    }
    else
    {
    E_1016b291:;
        ecx = 0u;
    }
E_1016b29e:;
    if (((int32_t)((uint32_t)eax + 2u)) >= 0)
    {
        eax = (uint32_t)eax + 2u;
    E_1016b2af:;
        l_9c.f_0 = (uint32_t)((uint32_t)ebx - 1u);
        if (((int32_t)eax) > ((int32_t)((uint32_t)ebx - 1u)))
        {
            loc_9c = (uint32_t)ebx - 1u;
        }
        else
        {
        E_1016b2ba:;
            l_9c.f_0 = eax;
            loc_9c = eax;
        }
    }
    else
    {
        eax = (uint32_t)eax + 2u;
    E_1016b2a5:;
        l_9c.f_0 = 0u;
        loc_9c = 0u;
    }
E_1016b2be:;
    d8 = (double)arg1->f_4;
    d9 = (double)arg2->f_4;
    if (!(d8 < d9))
    {
    E_1016b2e1:;
        eax = *(uint32_t *)&arg2->f_4;
        edx = *(uint32_t *)&arg1->f_4;
    }
    else
    {
    E_1016b2d9:;
        eax = *(uint32_t *)&arg1->f_4;
        edx = *(uint32_t *)&arg2->f_4;
    }
E_1016b2e7:;
    l_38.f_0 = eax;
    l_30.f_0 = edx;
    *(uint32_t *)&l_bc.f_0 = 0x49742400u;
    l_cd = (uint8_t)0u;
    l_34.f_0 = ecx;
    if (((int32_t)ecx) > ((int32_t)loc_9c))
    {
        eax = loc_9c;
        edx = ecx;
        goto L_1016bd21;
    }
    loc_38 = eax;
    loc_30 = edx;
    edx = ecx;
    loc_bc = 0x49742400u;
    loc_34 = ecx;
L_1016b317:;
E_1016b317:;
    l_40.f_0 = loc_48;
    if (((int32_t)loc_48) > ((int32_t)loc_98))
    {
        ecx = loc_48;
        goto L_1016bd0d;
    }
    ecx = loc_48;
    loc_40 = loc_48;
L_1016b333:;
E_1016b333:;
    if (((uint32_t *)((struct o_1016b1d0_1 *)self)->f_60)[((int32_t)((uint32_t)ecx) + (int32_t)((uint32_t)((struct o_1016b1d0_1 *)self)->f_48 * (uint32_t)edx))] == 0u)
    {
        goto L_1016bcf9;
    }
    eax = ((uint32_t *)((struct o_1016b1d0_1 *)self)->f_60)[((int32_t)((uint32_t)ecx) + (int32_t)((uint32_t)((struct o_1016b1d0_1 *)self)->f_48 * (uint32_t)edx))];
L_1016b349:;
E_1016b349:;
    l_44.f_0 = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
    if (((((struct o_1014ca20_0 *)eax)->f_0 >> 8u) & 0x20u) == 0u)
    {
        edx = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
        loc_44 = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
        eax = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
    E_1016b369:;
        if (((int32_t)eax) > 0)
        {
        E_1016b371:;
            l_3c.f_0 = eax;
            loc_3c = eax;
        L_1016b378:;
        E_1016b378:;
            t10 = ((struct o_1000d400_0 *)edx)->f_4;
            l_88.f_0 = t10;
            if (((struct o_1000d400_0 *)edx)->f_4 != 0u)
            {
                ecx = t10;
                loc_88 = t10;
            E_1016b387:;
                d11 = (double)(*((struct o_n22265 **)edx))->f_b4;
                if ((xi_fsw(d11, cow_bits2f((uint32_t)loc_30), (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d11, cow_bits2f((uint32_t)loc_30), (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                    ebp = ((struct o_100030c0_v5 *)ecx)->f_8;
                    esi = (uintptr_t)(*((struct o_n22265 **)edx));
                E_1016b3a6:;
                    d12 = (double)((struct o_101693b0_v556 *)esi)->f_b8;
                    if (!(d12 < cow_bits2f((uint32_t)loc_38)))
                    {
                    E_1016b3be:;
                        if (((struct o_1016b1d0_1 *)self)->f_4 != ((struct o_100d5b10_v291 *)esi)->f_bc)
                        {
                        E_1016b3cf:;
                            d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_60) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_50) * ((double)arg1->f_4))) + xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)((struct o_101693b0_v558 *)esi)->f_40))) + ((double)((struct o_101693b0_v558 *)esi)->f_70));
                            l_a8.f_0 = (float)((float)((double)((float)d13)));
                            d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_64) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_54) * ((double)arg1->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_44) * ((double)arg1->f_0))) + ((double)((struct o_101693b0_v558 *)esi)->f_74));
                            l_a4.f_0 = (float)((float)((double)((float)d14)));
                            d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_68) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_58) * ((double)arg1->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_48) * ((double)arg1->f_0))) + ((double)((struct o_101693b0_v558 *)esi)->f_78));
                            l_a0.f_0 = (float)((float)((double)((float)d15)));
                            d16 = xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_58) * ((double)arg2->f_4));
                            d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_48) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_68) * ((double)arg2->f_8)));
                            d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_44) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_64) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_54) * ((double)arg2->f_4))) + ((double)((struct o_101693b0_v558 *)esi)->f_74));
                            d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_60) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_50) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_40) * ((double)arg2->f_0))) + ((double)((struct o_101693b0_v558 *)esi)->f_70));
                            l_ac = 0u;
                            d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 + d16) + ((double)((struct o_101693b0_v558 *)esi)->f_78));
                            l_24.f_0 = (float)((float)((double)((float)d20)));
                            d21 = (double)((float)xi_fr(pnx_fcw, d19 - ((double)((float)d13))));
                            l_94.f_0 = (float)((float)d21);
                            d22 = (double)((float)xi_fr(pnx_fcw, d18 - ((double)((float)d14))));
                            l_90.f_0 = (float)((float)d22);
                            d23 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d20)) - ((double)((float)d15))));
                            l_8c.f_0 = (float)((float)d23);
                            if (((struct o_10057fb0_v31784 *)ecx)->f_e != 0u)
                            {
                                loc_a8_f = (double)((float)d13);
                                loc_a4_f = (double)((float)d14);
                                loc_a0_f = (double)((float)d15);
                                loc_94_f = d21;
                                loc_90_f = d22;
                                loc_8c_f = d23;
                            E_1016b8b0:;
                                if (((int16_t)((struct o_100dc0e0_v17 *)ecx)->f_c) <= 0)
                                {
                                    goto L_1016bcbb;
                                }
                                eax = 0u;
                                loc_ac = 0u;
                            L_1016b8ba:;
                            E_1016b8ba:;
                                if ((((struct o_1004e8d0_v14844 *)ebp)->f_5 & 0x40u) == 0u)
                                {
                                E_1016b8c4:;
                                    t59 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_0;
                                    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_84.p_24)->f_0 = t59;
                                    t60 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_4;
                                    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_84.p_28)->f_0 = t60;
                                    t61 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_8;
                                    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0 = t61;
                                    t62 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_0 & 0x7fffu) * 0xcu);
                                    d63 = xi_fr(pnx_fcw, cow_bits2f(t59) * ((double)g_1032a3f0));
                                    *((uintptr_t *)&l_84.f_30) = t62;
                                    t64 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_2 & 0x3fffu) * 0xcu);
                                    *((uintptr_t *)&l_84.f_34) = t64;
                                    ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0 = (float)((float)((double)((float)d63)));
                                    d65 = xi_fr(pnx_fcw, cow_bits2f(t60) * ((double)g_1032a3f0));
                                    ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0 = (float)((float)((double)((float)d65)));
                                    t66 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_4 & 0x3fffu) * 0xcu);
                                    d67 = xi_fr(pnx_fcw, cow_bits2f(t61) * ((double)g_1032a3f0));
                                    *(&l_84.f_38) = t66;
                                    ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0 = (float)((float)((double)((float)d67)));
                                    d68 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d67 * loc_8c_f) + xi_fr(pnx_fcw, ((double)((float)d65)) * loc_90_f)) + xi_fr(pnx_fcw, ((double)((float)d63)) * loc_94_f));
                                    if (d68 == ((double)g_103295d8))
                                    {
                                        x0 = d68;
                                    E_1016bc9a:;
                                    }
                                    else
                                    {
                                        eax = ((uint32_t)t66 & 0xffff0000u) | ((uint16_t)xi_fsw(d68, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                                        edx = t62;
                                        loc_60_f = (double)((float)d63);
                                        loc_5c_f = (double)((float)d65);
                                        loc_58_f = (double)((float)d67);
                                        x0 = d68;
                                    E_1016b9a6:;
                                        d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_58_f * loc_a0_f) + xi_fr(pnx_fcw, loc_5c_f * loc_a4_f)) + xi_fr(pnx_fcw, loc_60_f * loc_a8_f)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_58_f * ((double)((struct o_10003890_v392 *)edx)->f_8)) + xi_fr(pnx_fcw, loc_5c_f * ((double)((struct o_10003890_v392 *)edx)->f_4))) + xi_fr(pnx_fcw, loc_60_f * ((double)((struct o_10003890_v392 *)edx)->f_0)))) * xi_fr(pnx_fcw, ((double)g_1032a3f0) / x0));
                                        l_cc.f_0 = (float)((float)((double)((float)d69)));
                                        if (!(((double)((float)d69)) < ((double)g_103295d8)))
                                        {
                                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float)d69), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                                            loc_cc_f = (double)((float)d69);
                                        E_1016ba13:;
                                            if ((xi_fsw(loc_cc_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
                                            {
                                                eax = xi_fsw(loc_cc_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                                            E_1016ba2a:;
                                                l_e4.f_0 = (uintptr_t)(&l_84);
                                                l_e8.f_0 = (uintptr_t)(&l_c8);
                                                d70 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_94_f) + loc_a8_f));
                                                l_c8.f_0 = (float)((float)d70);
                                                d71 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_90_f) + loc_a4_f));
                                                ((struct o_10005a40_v6653 *)&l_c8.p_4)->f_0 = (float)((float)d71);
                                                d72 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_8c_f) + loc_a0_f));
                                                ((struct o_10005a40_v6653 *)&l_c8.p_8)->f_0 = (float)((float)d72);
                                                t73 = ZoneMap_IsPointInTriangle((struct o_10003890_v392 *)(&l_c8), (struct o_1016c390_1 *)(&l_84), eax, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
                                                eax = t73;
                                            E_1016ba6b:;
                                                if (((uint8_t)eax) == 0u)
                                                {
                                                    goto L_1016bc94;
                                                }
                                            E_1016ba73:;
                                                d74 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_20)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_10))) + xi_fr(pnx_fcw, ((double)l_c8.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_0))) + ((double)((struct o_101693b0_v637 *)esi)->f_30));
                                                l_b8.f_0 = (float)((float)((double)((float)d74)));
                                                d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_24)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_14))) + xi_fr(pnx_fcw, ((double)l_c8.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_4))) + ((double)((struct o_101693b0_v637 *)esi)->f_34));
                                                l_b4.f_0 = (float)((float)((double)((float)d75)));
                                                d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_28)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_18))) + xi_fr(pnx_fcw, ((double)l_c8.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_8))) + ((double)((struct o_101693b0_v637 *)esi)->f_38));
                                                l_b0.f_0 = (float)((float)((double)((float)d76)));
                                                d77 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)((float)d76)));
                                                d78 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)((float)d75)));
                                                d79 = xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)((float)d74)));
                                                d80 = (double)l_bc.f_0;
                                                d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d77 * d77) + xi_fr(pnx_fcw, d78 * d78)) + xi_fr(pnx_fcw, d79 * d79));
                                                if (d80 <= d81)
                                                {
                                                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d77 * d77) + xi_fr(pnx_fcw, d78 * d78)) + xi_fr(pnx_fcw, d79 * d79));
                                                    goto L_1016bc92;
                                                }
                                                loc_b8_f = (double)((float)d74);
                                                loc_b4_f = (double)((float)d75);
                                                loc_b0_f = (double)((float)d76);
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d77 * d77) + xi_fr(pnx_fcw, d78 * d78)) + xi_fr(pnx_fcw, d79 * d79));
                                            E_1016bb14:;
                                                l_bc.f_0 = (float)((float)((double)((float)x0)));
                                                d82 = (double)((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
                                                arg3->f_0 = (uint32_t)cow_f2bits(loc_b8_f);
                                                arg3->f_4 = (uint32_t)cow_f2bits(loc_b4_f);
                                                arg3->f_8 = (uint32_t)cow_f2bits(loc_b0_f);
                                                d83 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d82 * ((double)((struct o_101693b0_v637 *)esi)->f_98)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_8c))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_80)));
                                                ((struct o_1016b1d0_1 *)self)->f_3413c = (float)((float)d83);
                                                d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_9c)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_90))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_84)));
                                                ((struct o_1016b1d0_1 *)self)->f_34140 = (float)((float)d84);
                                                d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_a0)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_94))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_88)));
                                                ((struct o_1016b1d0_1 *)self)->f_34144 = (float)((float)d85);
                                                t86 = ((((((((struct o_1003e450_2 *)ebp)->f_6 >> 0xfu) * 2u) | (((struct o_1003e450_2 *)ebp)->f_4 >> 0xfu)) * 2u) | (((struct o_1003e450_2 *)ebp)->f_2 >> 0xfu)) * 2u) | (((struct o_1003e450_2 *)ebp)->f_0 >> 0xfu);
                                                ((struct o_1016b1d0_1 *)self)->f_34148 = t86;
                                                t87 = (uint32_t)(((int32_t)(((struct o_101693b0_v637 *)esi)->f_a4 << 6u)) >> 0xcu);
                                                ((struct o_1016b1d0_1 *)self)->f_3414c = t87;
                                                t88 = (((struct o_101693b0_v637 *)esi)->f_a4 >> 2u) & 1u;
                                                ((struct o_1016b1d0_1 *)self)->f_34150 = t88;
                                                t89 = ((struct o_101693b0_v637 *)esi)->f_a4;
                                                t90 = (((t89 >> 0x1au) & 3u) << 3u) | ((t89 >> 3u) & 7u);
                                                ((struct o_1016b1d0_1 *)self)->f_34154 = t90;
                                                t91 = ((struct o_101693b0_v637 *)esi)->f_b0;
                                                ((struct o_1016b1d0_1 *)self)->f_34158 = t91;
                                                t92 = ((struct o_101693b0_v637 *)esi)->f_ac;
                                                ((struct o_1016b1d0_1 *)self)->f_3415c = (uint8_t)((uint8_t)t92);
                                                ((struct o_1016b1d0_1 *)self)->f_3415d = (uint8_t)((struct o_101693b0_v637 *)esi)->f_ad;
                                                ((struct o_1016b1d0_1 *)self)->f_3415e = (uint8_t)((struct o_101693b0_v637 *)esi)->f_ae;
                                                ((struct o_1016b1d0_1 *)self)->f_3415f = (uint8_t)((struct o_101693b0_v637 *)esi)->f_af;
                                                t93 = ((struct o_101693b0_v637 *)esi)->f_a8;
                                                l_cd = (uint8_t)1u;
                                                ((struct o_1016b1d0_1 *)self)->f_1807c = t93;
                                                ecx = l_88.f_0;
                                                loc_48 = l_48.f_0;
                                                loc_98 = l_98.f_0;
                                                loc_9c = l_9c.f_0;
                                                loc_38 = l_38.f_0;
                                                loc_30 = l_30.f_0;
                                                loc_34 = l_34.f_0;
                                                loc_40 = l_40.f_0;
                                                loc_44 = l_44.f_0;
                                                loc_3c = l_3c.f_0;
                                                loc_88 = l_88.f_0;
                                                loc_a8_f = (double)l_a8.f_0;
                                                loc_a4_f = (double)l_a4.f_0;
                                                loc_a0_f = (double)l_a0.f_0;
                                                loc_ac = l_ac;
                                                loc_94_f = (double)l_94.f_0;
                                                loc_90_f = (double)l_90.f_0;
                                                loc_8c_f = (double)l_8c.f_0;
                                            }
                                        }
                                    }
                                L_1016bc9c:;
                                E_1016bc9c:;
                                    loc_bc = *(uint32_t *)&l_bc.f_0;
                                }
                            E_1016bca3:;
                                l_ac = (uint32_t)(loc_ac + 1u);
                                if (((int32_t)(loc_ac + 1u)) < ((int16_t)((struct o_101693b0_v602 *)ecx)->f_c))
                                {
                                    eax = loc_ac + 1u;
                                    ebp = (uint32_t)ebp + 8u;
                                    loc_ac = loc_ac + 1u;
                                    goto L_1016b8ba;
                                }
                            }
                            else
                            {
                                loc_a8_f = (double)((float)d13);
                                loc_a4_f = (double)((float)d14);
                                loc_a0_f = (double)((float)d15);
                                loc_94_f = d21;
                                loc_90_f = d22;
                                loc_8c_f = d23;
                            E_1016b4aa:;
                                if (((int16_t)((struct o_100dc0e0_v17 *)ecx)->f_c) <= 0)
                                {
                                    goto L_1016bcbb;
                                }
                                eax = 0u;
                                loc_ac = 0u;
                            L_1016b4b4:;
                            E_1016b4b4:;
                                t24 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_0;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_84.p_24)->f_0 = t24;
                                t25 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_4;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_84.p_28)->f_0 = t25;
                                t26 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_8;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0 = t26;
                                t27 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_0 & 0x7fffu) * 0xcu);
                                d28 = xi_fr(pnx_fcw, cow_bits2f(t24) * ((double)g_1032a3f0));
                                *((uintptr_t *)&l_84.f_30) = t27;
                                t29 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_2 & 0x3fffu) * 0xcu);
                                *((uintptr_t *)&l_84.f_34) = t29;
                                ((struct o_10005a40_v6653 *)&l_84.p_24)->f_0 = (float)((float)((double)((float)d28)));
                                d30 = xi_fr(pnx_fcw, cow_bits2f(t25) * ((double)g_1032a3f0));
                                ((struct o_10005a40_v6653 *)&l_84.p_28)->f_0 = (float)((float)((double)((float)d30)));
                                t31 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_4 & 0x3fffu) * 0xcu);
                                d32 = xi_fr(pnx_fcw, cow_bits2f(t26) * ((double)g_1032a3f0));
                                *(&l_84.f_38) = t31;
                                ((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0 = (float)((float)((double)((float)d32)));
                                d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d32 * loc_8c_f) + xi_fr(pnx_fcw, ((double)((float)d30)) * loc_90_f)) + xi_fr(pnx_fcw, ((double)((float)d28)) * loc_94_f));
                                if (d33 == ((double)g_103295d8))
                                {
                                    x0 = d33;
                                E_1016b88a:;
                                }
                                else
                                {
                                    eax = ((uint32_t)t31 & 0xffff0000u) | ((uint16_t)xi_fsw(d33, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                                    edx = t27;
                                    loc_60_f = (double)((float)d28);
                                    loc_5c_f = (double)((float)d30);
                                    loc_58_f = (double)((float)d32);
                                    x0 = d33;
                                E_1016b596:;
                                    d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_58_f * loc_a0_f) + xi_fr(pnx_fcw, loc_5c_f * loc_a4_f)) + xi_fr(pnx_fcw, loc_60_f * loc_a8_f)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_58_f * ((double)((struct o_10003890_v392 *)edx)->f_8)) + xi_fr(pnx_fcw, loc_5c_f * ((double)((struct o_10003890_v392 *)edx)->f_4))) + xi_fr(pnx_fcw, loc_60_f * ((double)((struct o_10003890_v392 *)edx)->f_0)))) * xi_fr(pnx_fcw, ((double)g_1032a3f0) / x0));
                                    l_cc.f_0 = (float)((float)((double)((float)d34)));
                                    if (!(((double)((float)d34)) < ((double)g_103295d8)))
                                    {
                                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float)d34), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                                        loc_cc_f = (double)((float)d34);
                                    E_1016b603:;
                                        if ((xi_fsw(loc_cc_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
                                        {
                                            eax = xi_fsw(loc_cc_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                                        E_1016b61a:;
                                            l_e4.f_0 = (uintptr_t)(&l_84);
                                            l_e8.f_0 = (uintptr_t)(&l_c8);
                                            d35 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_94_f) + loc_a8_f));
                                            l_c8.f_0 = (float)((float)d35);
                                            d36 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_90_f) + loc_a4_f));
                                            ((struct o_10005a40_v6653 *)&l_c8.p_4)->f_0 = (float)((float)d36);
                                            d37 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_cc_f * loc_8c_f) + loc_a0_f));
                                            ((struct o_10005a40_v6653 *)&l_c8.p_8)->f_0 = (float)((float)d37);
                                            t38 = ZoneMap_IsPointInTriangle((struct o_10003890_v392 *)(&l_c8), (struct o_1016c390_1 *)(&l_84), eax, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
                                            eax = t38;
                                        E_1016b65b:;
                                            if (((uint8_t)eax) == 0u)
                                            {
                                                goto L_1016b884;
                                            }
                                        E_1016b663:;
                                            d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_20)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_10))) + xi_fr(pnx_fcw, ((double)l_c8.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_0))) + ((double)((struct o_101693b0_v637 *)esi)->f_30));
                                            l_b8.f_0 = (float)((float)((double)((float)d39)));
                                            d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_24)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_14))) + xi_fr(pnx_fcw, ((double)l_c8.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_4))) + ((double)((struct o_101693b0_v637 *)esi)->f_34));
                                            l_b4.f_0 = (float)((float)((double)((float)d40)));
                                            d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_28)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_c8.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_18))) + xi_fr(pnx_fcw, ((double)l_c8.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_8))) + ((double)((struct o_101693b0_v637 *)esi)->f_38));
                                            l_b0.f_0 = (float)((float)((double)((float)d41)));
                                            d42 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)((float)d41)));
                                            d43 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)((float)d40)));
                                            d44 = xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)((float)d39)));
                                            d45 = (double)l_bc.f_0;
                                            d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d42 * d42) + xi_fr(pnx_fcw, d43 * d43)) + xi_fr(pnx_fcw, d44 * d44));
                                            if (d45 <= d46)
                                            {
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d42 * d42) + xi_fr(pnx_fcw, d43 * d43)) + xi_fr(pnx_fcw, d44 * d44));
                                                goto L_1016b882;
                                            }
                                            loc_b8_f = (double)((float)d39);
                                            loc_b4_f = (double)((float)d40);
                                            loc_b0_f = (double)((float)d41);
                                            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d42 * d42) + xi_fr(pnx_fcw, d43 * d43)) + xi_fr(pnx_fcw, d44 * d44));
                                        E_1016b704:;
                                            l_bc.f_0 = (float)((float)((double)((float)x0)));
                                            d47 = (double)((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0;
                                            arg3->f_0 = (uint32_t)cow_f2bits(loc_b8_f);
                                            arg3->f_4 = (uint32_t)cow_f2bits(loc_b4_f);
                                            arg3->f_8 = (uint32_t)cow_f2bits(loc_b0_f);
                                            d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * ((double)((struct o_101693b0_v637 *)esi)->f_98)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_8c))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_80)));
                                            ((struct o_1016b1d0_1 *)self)->f_3413c = (float)((float)d48);
                                            d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_9c)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_90))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_84)));
                                            ((struct o_1016b1d0_1 *)self)->f_34140 = (float)((float)d49);
                                            d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_2c)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_a0)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_94))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_84.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_88)));
                                            ((struct o_1016b1d0_1 *)self)->f_34144 = (float)((float)d50);
                                            t51 = ((((((((struct o_1003e450_2 *)ebp)->f_6 >> 0xfu) * 2u) | (((struct o_1003e450_2 *)ebp)->f_4 >> 0xfu)) * 2u) | (((struct o_1003e450_2 *)ebp)->f_2 >> 0xfu)) * 2u) | (((struct o_1003e450_2 *)ebp)->f_0 >> 0xfu);
                                            ((struct o_1016b1d0_1 *)self)->f_34148 = t51;
                                            t52 = (uint32_t)(((int32_t)(((struct o_101693b0_v637 *)esi)->f_a4 << 6u)) >> 0xcu);
                                            ((struct o_1016b1d0_1 *)self)->f_3414c = t52;
                                            t53 = (((struct o_101693b0_v637 *)esi)->f_a4 >> 2u) & 1u;
                                            ((struct o_1016b1d0_1 *)self)->f_34150 = t53;
                                            t54 = ((struct o_101693b0_v637 *)esi)->f_a4;
                                            t55 = (((t54 >> 0x1au) & 3u) << 3u) | ((t54 >> 3u) & 7u);
                                            ((struct o_1016b1d0_1 *)self)->f_34154 = t55;
                                            t56 = ((struct o_101693b0_v637 *)esi)->f_b0;
                                            ((struct o_1016b1d0_1 *)self)->f_34158 = t56;
                                            t57 = ((struct o_101693b0_v637 *)esi)->f_ac;
                                            ((struct o_1016b1d0_1 *)self)->f_3415c = (uint8_t)((uint8_t)t57);
                                            ((struct o_1016b1d0_1 *)self)->f_3415d = (uint8_t)((struct o_101693b0_v637 *)esi)->f_ad;
                                            ((struct o_1016b1d0_1 *)self)->f_3415e = (uint8_t)((struct o_101693b0_v637 *)esi)->f_ae;
                                            ((struct o_1016b1d0_1 *)self)->f_3415f = (uint8_t)((struct o_101693b0_v637 *)esi)->f_af;
                                            t58 = ((struct o_101693b0_v637 *)esi)->f_a8;
                                            l_cd = (uint8_t)1u;
                                            ((struct o_1016b1d0_1 *)self)->f_1807c = t58;
                                            ecx = l_88.f_0;
                                            loc_48 = l_48.f_0;
                                            loc_98 = l_98.f_0;
                                            loc_9c = l_9c.f_0;
                                            loc_38 = l_38.f_0;
                                            loc_30 = l_30.f_0;
                                            loc_34 = l_34.f_0;
                                            loc_40 = l_40.f_0;
                                            loc_44 = l_44.f_0;
                                            loc_3c = l_3c.f_0;
                                            loc_88 = l_88.f_0;
                                            loc_a8_f = (double)l_a8.f_0;
                                            loc_a4_f = (double)l_a4.f_0;
                                            loc_a0_f = (double)l_a0.f_0;
                                            loc_ac = l_ac;
                                            loc_94_f = (double)l_94.f_0;
                                            loc_90_f = (double)l_90.f_0;
                                            loc_8c_f = (double)l_8c.f_0;
                                        }
                                    }
                                }
                            L_1016b88c:;
                            E_1016b88c:;
                                l_ac = (uint32_t)(loc_ac + 1u);
                                if (((int32_t)(loc_ac + 1u)) < ((int16_t)((struct o_101693b0_v602 *)ecx)->f_c))
                                {
                                    eax = loc_ac + 1u;
                                    ebp = (uint32_t)ebp + 8u;
                                    loc_bc = *(uint32_t *)&l_bc.f_0;
                                    loc_ac = loc_ac + 1u;
                                    goto L_1016b4b4;
                                }
                            E_1016b8a4:;
                                loc_bc = *(uint32_t *)&l_bc.f_0;
                            }
                        }
                    }
                }
            }
        L_1016bcbb:;
        E_1016bcbb:;
            l_44.f_0 = (uint32_t)((uint32_t)loc_44 + 8u);
            l_3c.f_0 = (uint32_t)((uint32_t)loc_3c - 1u);
            if (loc_3c != 1u)
            {
                eax = (uint32_t)loc_3c - 1u;
                edx = (uint32_t)loc_44 + 8u;
                loc_44 = (uint32_t)loc_44 + 8u;
                loc_3c = (uint32_t)loc_3c - 1u;
                goto L_1016b378;
            }
            edx = (uint32_t)loc_44 + 8u;
        }
    }
    else
    {
        edx = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
        eax = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
    E_1016b361:;
        edx = ((uint32_t)eax * 8u) + (uint32_t)edx;
    }
E_1016bce1:;
    if (((struct o_100013c0_t3 *)edx)->f_0 != 0u)
    {
        eax = ((struct o_100013c0_t3 *)edx)->f_0;
        goto L_1016b349;
    }
E_1016bceb:;
    ecx = loc_40;
    edx = loc_34;
L_1016bcf9:;
E_1016bcf9:;
    l_40.f_0 = (uint32_t)((uint32_t)ecx + 1u);
    if (((int32_t)((uint32_t)ecx + 1u)) <= ((int32_t)loc_98))
    {
        loc_40 = (uint32_t)ecx + 1u;
        ecx = (uint32_t)ecx + 1u;
        goto L_1016b333;
    }
    ecx = (uint32_t)ecx + 1u;
L_1016bd0d:;
E_1016bd0d:;
    l_34.f_0 = (uint32_t)((uint32_t)edx + 1u);
    if (((int32_t)((uint32_t)edx + 1u)) <= ((int32_t)loc_9c))
    {
        loc_34 = (uint32_t)edx + 1u;
        edx = (uint32_t)edx + 1u;
        goto L_1016b317;
    }
    eax = loc_9c;
    edx = (uint32_t)edx + 1u;
L_1016bd21:;
E_1016bd21:;
    l_e4.f_0 = 6u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t94 = (KaMenuBuff_fn_10193890(6u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
E_1016bd28:;
    if (((uint8_t)eax) == 0u)
    {
    E_1016bd33:;
        if (g_106631d4 != 0)
        {
            ecx = g_106631d4;
        E_1016bd41:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t96 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax);
            }
            t97 = (*out_ecx);
            t98 = (*out_edx);
            eax = t96;
            ecx = t97;
            edx = t98;
        E_1016bd46:;
            if (((uint8_t)eax) == 0u)
            {
            E_1016bd4a:;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    pnx_callee_esi = (*out_esi);
                    t99 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
                }
                t100 = (*out_edx);
                eax = t99;
                edx = t100;
            E_1016bd4f:;
                if (eax == 0)
                {
                    goto L_1016bdc8;
                }
                esi = eax;
            L_1016bd55:;
            E_1016bd55:;
                l_e4.f_0 = (uintptr_t)(&g_10330684);
                *out_eax = eax;
                t101 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_10330684), edx, &pnx_callee_eax, out_edx);
                t102 = (*out_edx);
                eax = t101;
                edx = t102;
            E_1016bd61:;
                if (((uint8_t)eax) != 0u)
                {
                E_1016bd65:;
                    if (esi != 0)
                    {
                    E_1016bd69:;
                        l_e4.f_0 = (uintptr_t)(&l_10);
                        l_e8.f_0 = (uintptr_t)(&l_20);
                        *out_eax = (uintptr_t)(&l_10);
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t103 = (XiModelActor_fn_100c4bc0((struct o_100c4bc0_0 *)((struct o_10168470_v790 *)esi), (struct o_1000d950_0 *)(&l_20), (struct o_1000d950_0 *)(&l_10), &pnx_callee_eax), pnx_callee_eax);
                        }
                        t104 = (*out_edx);
                        eax = t103;
                        edx = t104;
                    E_1016bd80:;
                        if (eax != 0)
                        {
                        E_1016bd84:;
                            l_e4.f_0 = (uintptr_t)arg3;
                            l_e8.f_0 = (uintptr_t)arg2;
                            l_ec.f_0 = (uintptr_t)arg1;
                            l_f0.f_0 = (uintptr_t)(&l_10);
                            l_f4.f_0 = (uintptr_t)(&l_20);
                            l_f8.f_0 = (uintptr_t)((struct o_1016b1d0_v990 *)eax);
                            l_fc.f_0 = (uintptr_t)(&l_bc);
                            *out_eax = (uintptr_t)((struct o_1016b1d0_v990 *)eax);
                            *out_edx = (uintptr_t)(&l_bc);
                            t105 = ((XI_AT(-256) ZoneMapLoad_SegmentHitObjectTriangles(0u, (void *)self, (struct o_10003890_v392 *)(&l_10), (struct o_10032e10_0 *)arg1, (uintptr_t)arg2, arg3, &l_bc, (struct o_1016c5d0_7 *)((struct o_1016b1d0_v990 *)eax), (struct o_10003890_v392 *)(&l_20), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (struct o_1008e260_v5 *)(*out_edi), (struct o_10024a70_8 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                            t106 = (*out_edx);
                            eax = t105;
                            edx = t106;
                        E_1016bdb2:;
                            if (((uint8_t)eax) != 0u)
                            {
                            E_1016bdb6:;
                                l_cd = (uint8_t)1u;
                            }
                        }
                    }
                }
            E_1016bdbb:;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    t107 = (XiActor_GetNext((struct o_10085270_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t108 = (*out_edx);
                eax = t107;
                edx = t108;
            E_1016bdc2:;
                if (eax != 0)
                {
                    esi = eax;
                    goto L_1016bd55;
                }
            }
        }
    }
L_1016bdc8:;
E_1016bdc8:;
    *out_ebx = l_d4.f_0;
    *out_esi = l_dc.f_0;
    *out_edi = l_e0.f_0;
    *out_ebp = l_d8.f_0;
    return ((uint32_t)eax & 0xffffff00u) | l_cd;
L_1016b882:;
E_1016b882:;
L_1016b884:;
E_1016b884:;
    ecx = l_88.f_0;
    loc_48 = l_48.f_0;
    loc_98 = l_98.f_0;
    loc_9c = l_9c.f_0;
    loc_38 = l_38.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    loc_3c = l_3c.f_0;
    loc_88 = l_88.f_0;
    loc_a8_f = (double)l_a8.f_0;
    loc_a4_f = (double)l_a4.f_0;
    loc_a0_f = (double)l_a0.f_0;
    loc_ac = l_ac;
    loc_94_f = (double)l_94.f_0;
    loc_90_f = (double)l_90.f_0;
    loc_8c_f = (double)l_8c.f_0;
    goto L_1016b88c;
L_1016bc92:;
E_1016bc92:;
L_1016bc94:;
E_1016bc94:;
    ecx = l_88.f_0;
    loc_48 = l_48.f_0;
    loc_98 = l_98.f_0;
    loc_9c = l_9c.f_0;
    loc_38 = l_38.f_0;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    loc_3c = l_3c.f_0;
    loc_88 = l_88.f_0;
    loc_a8_f = (double)l_a8.f_0;
    loc_a4_f = (double)l_a4.f_0;
    loc_a0_f = (double)l_a0.f_0;
    loc_ac = l_ac;
    loc_94_f = (double)l_94.f_0;
    loc_90_f = (double)l_90.f_0;
    loc_8c_f = (double)l_8c.f_0;
    goto L_1016bc9c;
L_1016bdd9:;
E_1016bdd9:;
    *out_ebx = loc_d4;
    *out_esi = loc_dc;
    *out_edi = loc_e0;
    *out_ebp = loc_d8;
    return (uint32_t)eax & 0xffffff00u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_20
#undef l_24
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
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
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c8
#undef l_cc
#undef l_cd
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMapLoad_SegmentHitWithObjects(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a15) ZoneMapLoad_SegmentHitWithObjects(((a0) == 0x1016b1f1u ? 1u : (a0) == 0x1016b208u ? 2u : (a0) == 0x1016b212u ? 3u : (a0) == 0x1016b21du ? 4u : (a0) == 0x1016b22eu ? 5u : (a0) == 0x1016b236u ? 6u : (a0) == 0x1016b241u ? 7u : (a0) == 0x1016b248u ? 8u : (a0) == 0x1016b255u ? 9u : (a0) == 0x1016b263u ? 10u : (a0) == 0x1016b26au ? 11u : (a0) == 0x1016b271u ? 12u : (a0) == 0x1016b27bu ? 13u : (a0) == 0x1016b286u ? 14u : (a0) == 0x1016b28au ? 15u : (a0) == 0x1016b291u ? 16u : (a0) == 0x1016b295u ? 17u : (a0) == 0x1016b29cu ? 18u : (a0) == 0x1016b29eu ? 19u : (a0) == 0x1016b2a5u ? 20u : (a0) == 0x1016b2afu ? 21u : (a0) == 0x1016b2bau ? 22u : (a0) == 0x1016b2beu ? 23u : (a0) == 0x1016b2d9u ? 24u : (a0) == 0x1016b2e1u ? 25u : (a0) == 0x1016b2e7u ? 26u : (a0) == 0x1016b317u ? 27u : (a0) == 0x1016b333u ? 28u : (a0) == 0x1016b349u ? 29u : (a0) == 0x1016b361u ? 30u : (a0) == 0x1016b369u ? 31u : (a0) == 0x1016b371u ? 32u : (a0) == 0x1016b378u ? 33u : (a0) == 0x1016b387u ? 34u : (a0) == 0x1016b3a6u ? 35u : (a0) == 0x1016b3beu ? 36u : (a0) == 0x1016b3cfu ? 37u : (a0) == 0x1016b4aau ? 38u : (a0) == 0x1016b4b4u ? 39u : (a0) == 0x1016b596u ? 40u : (a0) == 0x1016b603u ? 41u : (a0) == 0x1016b61au ? 42u : (a0) == 0x1016b65bu ? 43u : (a0) == 0x1016b663u ? 44u : (a0) == 0x1016b704u ? 45u : (a0) == 0x1016b882u ? 46u : (a0) == 0x1016b884u ? 47u : (a0) == 0x1016b88au ? 48u : (a0) == 0x1016b88cu ? 49u : (a0) == 0x1016b8a4u ? 50u : (a0) == 0x1016b8b0u ? 51u : (a0) == 0x1016b8bau ? 52u : (a0) == 0x1016b8c4u ? 53u : (a0) == 0x1016b9a6u ? 54u : (a0) == 0x1016ba13u ? 55u : (a0) == 0x1016ba2au ? 56u : (a0) == 0x1016ba6bu ? 57u : (a0) == 0x1016ba73u ? 58u : (a0) == 0x1016bb14u ? 59u : (a0) == 0x1016bc92u ? 60u : (a0) == 0x1016bc94u ? 61u : (a0) == 0x1016bc9au ? 62u : (a0) == 0x1016bc9cu ? 63u : (a0) == 0x1016bca3u ? 64u : (a0) == 0x1016bcbbu ? 65u : (a0) == 0x1016bce1u ? 66u : (a0) == 0x1016bcebu ? 67u : (a0) == 0x1016bcf9u ? 68u : (a0) == 0x1016bd0du ? 69u : (a0) == 0x1016bd21u ? 70u : (a0) == 0x1016bd28u ? 71u : (a0) == 0x1016bd33u ? 72u : (a0) == 0x1016bd41u ? 73u : (a0) == 0x1016bd46u ? 74u : (a0) == 0x1016bd4au ? 75u : (a0) == 0x1016bd4fu ? 76u : (a0) == 0x1016bd55u ? 77u : (a0) == 0x1016bd61u ? 78u : (a0) == 0x1016bd65u ? 79u : (a0) == 0x1016bd69u ? 80u : (a0) == 0x1016bd80u ? 81u : (a0) == 0x1016bd84u ? 82u : (a0) == 0x1016bdb2u ? 83u : (a0) == 0x1016bdb6u ? 84u : (a0) == 0x1016bdbbu ? 85u : (a0) == 0x1016bdc2u ? 86u : (a0) == 0x1016bdc8u ? 87u : (a0) == 0x1016bdd9u ? 88u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1016b1d0_2 *)(uintptr_t)(a2), (struct o_1016b1d0_3 *)(uintptr_t)(a3), (struct o_10038a20_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))

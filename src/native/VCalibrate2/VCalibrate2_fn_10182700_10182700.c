/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10182700 */
#define XI_TYPED
#include "VCalibrate2_fn_10182700_10182700.h"
#include "CTsZoneMap_DrawProjectedShadow_read_members_helper_10167940.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "dbg_draw_1016c060.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void VCalibrate2_fn_10182700(uint32_t pnx_entry, struct o_10182700_1 *self, struct o_10052820_2 *arg1, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10182700_1 *machine_edi, uint32_t machine_esi, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uint32_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uint32_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(uint32_t *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10185ca0_v975 **)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100dc0e0_v17 **)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10174ec0_v189 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_100013c0_t3 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6146 l_d0;
    struct o_10005a40_v6146 l_cc;
    struct o_10005a40_v6653 l_c8;
    struct o_10005a40_v6653 l_c4;
    struct o_10005a40_v6653 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_10005a40_v6653 l_b8;
    struct o_10005a40_v6653 l_b4;
    struct o_10005a40_v6653 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_10005a40_v6653 l_a8;
    struct o_10005a40_v6653 l_a4;
    struct o_10005a40_v6653 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_10005a40_v6653 l_98;
    struct o_100013c0_t3 l_94;
    struct o_10005a40_v6653 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6146 l_88;
    struct o_10005a40_v6146 l_84;
    uint32_t l_80;
    struct o_10005a40_v6146 l_7c;
    struct o_10005a40_v6146 l_78;
    uint32_t l_74;
    struct o_10005a40_v6146 l_70;
    uint32_t l_6c;
    struct o_10005a40_v6146 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10185ca0_v975 *l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100dc0e0_v17 *l_44;
    struct o_10174ec0_v189 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double d1;
    double d2;
    double d21;
    double d22;
    double d26;
    double d36;
    double d37;
    double d44;
    double d46;
    double d47;
    double d48;
    double d5;
    double d50;
    double d53;
    double d55;
    double d56;
    double d57;
    double d59;
    double d6;
    double d62;
    double d64;
    double d65;
    double d66;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_44;
    uint32_t loc_48;
    uintptr_t loc_60;
    uint32_t loc_64;
    uintptr_t loc_68;
    uint32_t loc_6c;
    uintptr_t loc_70;
    uint32_t loc_74;
    uintptr_t loc_78;
    uintptr_t loc_7c;
    uint32_t loc_80;
    uintptr_t loc_84;
    uintptr_t loc_88;
    uint32_t loc_c8;
    double loc_c8_f;
    uintptr_t loc_cc;
    uintptr_t loc_d0;
    uintptr_t loc_e0;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_100991f0_r *t31;
    struct o_10003640_1 *t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t45;
    uint32_t t49;
    uint32_t t51;
    uint32_t t52;
    uint32_t t54;
    uint32_t t58;
    uint32_t t60;
    uint32_t t61;
    uint32_t t63;
    uintptr_t t7;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_dc.f_0;
            in_esi = l_d8.f_0;
            in_ebx = l_d4.f_0;
            *out_ebx = l_d4.f_0;
            *out_edi = l_dc.f_0;
            *out_esi = l_d8.f_0;
            goto E_1018271c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_dc.f_0;
            in_esi = l_d8.f_0;
            in_ebx = l_d4.f_0;
            *out_ebx = l_d4.f_0;
            *out_edi = l_dc.f_0;
            *out_esi = l_d8.f_0;
            goto E_10182737;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_dc.f_0;
            in_esi = l_d8.f_0;
            in_ebx = l_d4.f_0;
            *out_ebx = l_d4.f_0;
            *out_edi = l_dc.f_0;
            *out_esi = l_d8.f_0;
            goto E_1018274b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_edi;
            loc_60 = l_60.f_0;
            goto E_10182a83;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10182aba;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10182ac4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_7c = l_7c.f_0;
            goto E_10182ad0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_7c = l_7c.f_0;
            goto E_10182ad4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_7c = l_7c.f_0;
            goto E_10182adb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_7c = l_7c.f_0;
            goto E_10182ae5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_cc = l_cc.f_0;
            loc_7c = l_7c.f_0;
            goto E_10182af1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_cc = l_cc.f_0;
            loc_7c = l_7c.f_0;
            goto E_10182af5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_cc = l_cc.f_0;
            loc_7c = l_7c.f_0;
            goto E_10182afc;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_cc = l_cc.f_0;
            loc_7c = l_7c.f_0;
            goto E_10182b00;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_cc = l_cc.f_0;
            loc_7c = l_7c.f_0;
            goto E_10182b08;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_cc = l_cc.f_0;
            loc_7c = l_7c.f_0;
            goto E_10182b0a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_cc = l_cc.f_0;
            loc_7c = l_7c.f_0;
            goto E_10182b0f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_cc = l_cc.f_0;
            loc_7c = l_7c.f_0;
            goto E_10182b19;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_7c = l_7c.f_0;
            goto E_10182b25;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_7c = l_7c.f_0;
            goto E_10182b29;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_7c = l_7c.f_0;
            loc_70 = l_70.f_0;
            goto E_10182b3b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182b3c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182b50;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182b66;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182b7a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182b7e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182b9f;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182baa;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182bf2;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182bf9;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_88 = l_88.f_0;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182c14;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_88 = l_88.f_0;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10182c2e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_c8 = *(uint32_t *)&l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10182c3d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_88 = l_88.f_0;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182c59;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182c66;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_80 = l_80;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182c79;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_80 = l_80;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182cbc;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_80 = l_80;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182e6e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_80 = l_80;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182e73;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_80 = l_80;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182e83;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_80 = l_80;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182e87;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_80 = l_80;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182e8b;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_80 = l_80;
            loc_74 = l_74;
            loc_6c = l_6c;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            goto E_10182ea0;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182ea4;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182eba;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182ec1;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182ecb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182ed3;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182ee4;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_c8_f = l_c8.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182ef5;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_e0 = l_e0.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = l_7c.f_0;
            loc_78 = l_78.f_0;
            loc_74 = l_74;
            loc_70 = l_70.f_0;
            loc_6c = l_6c;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_48 = l_48.f_0;
            loc_44 = (uintptr_t)l_44;
            goto E_10182ef6;
        default:
            break;
    }
    d1 = (double)arg_0x10;
    l_d4.f_0 = in_ebx;
    l_d8.f_0 = in_esi;
    l_dc.f_0 = in_edi;
    if (d1 == ((double)g_103295d8))
    {
    E_10182737:;
        *(uint32_t *)&g_1037734c = 0x3f800000u;
        *(uint32_t *)&g_10377344 = 0x3f800000u;
    }
    else
    {
    E_1018271c:;
        d2 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0x10));
        g_1037734c = (float)((float)d2);
        g_10377344 = (float)((float)d2);
    }
E_1018274b:;
    l_e0.f_0 = arg3;
    l_e4.f_0 = 0u;
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_e8.f_0 = t3;
    *out_edx = arg3;
    XI_CALL_AT(-220, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0u, (uintptr_t)arg3);
    t4 = (*out_edx);
    l_e0.f_0 = 3u;
    l_e4.f_0 = 0xdu;
    d5 = (double)((float)(-((double)arg1->f_0)));
    l_58.f_0 = (float)((float)d5);
    l_e8.f_0 = 0u;
    d6 = (double)((float)(-((double)arg1->f_4)));
    l_54.f_0 = (float)((float)d6);
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_ec.f_0 = t7;
    d8 = (double)((float)(-((double)arg1->f_8)));
    l_50.f_0 = (float)((float)d8);
    XI_CALL_AT(-220, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
    l_e0.f_0 = 3u;
    l_e4.f_0 = 0xeu;
    l_e8.f_0 = 0u;
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_ec.f_0 = t9;
    XI_CALL_AT(-220, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t9)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t9)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
    l_e0.f_0 = 0x142u;
    t10 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_e4.f_0 = t10;
    XI_CALL_AT(-220, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t10)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t10)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)0x142u);
    t11 = *(uint32_t *)&l_58.f_0;
    *(uint32_t *)&l_98.f_0 = t11;
    t12 = *(uint32_t *)&l_54.f_0;
    l_94.f_0 = t12;
    t13 = *(uint32_t *)&l_50.f_0;
    *(uint32_t *)&l_90.f_0 = t13;
    l_e0.f_0 = (uintptr_t)(&l_c8);
    l_e4.f_0 = (uintptr_t)(&l_40);
    l_40.f_0 = 0x3f800000u;
    *(&l_40.a_4[0]) = 0u;
    *(&l_40.a_4[1]) = 0u;
    *(&l_40.a_4[2]) = 0u;
    *(&l_40.a_4[3]) = 0u;
    *(&l_40.a_4[4]) = 0x3f800000u;
    *(&l_40.a_4[5]) = 0u;
    *(&l_40.a_4[6]) = 0u;
    *(&l_40.a_4[7]) = 0u;
    *(&l_40.a_4[8]) = 0u;
    *(&l_40.a_4[9]) = 0x3f800000u;
    *(&l_40.a_4[10]) = 0u;
    *(&l_40.a_4[11]) = 0u;
    *(&l_40.a_4[12]) = 0u;
    *(&l_40.a_4[13]) = 0u;
    *(&l_40.a_4[14]) = 0x3f800000u;
    *(uint32_t *)&l_c8.f_0 = 0x3f800000u;
    *(uint32_t *)&l_c4.f_0 = 0u;
    *(uint32_t *)&l_c0.f_0 = 0u;
    l_bc.f_0 = 0u;
    *(uint32_t *)&l_b8.f_0 = 0u;
    *(uint32_t *)&l_b4.f_0 = 0x3f800000u;
    *(uint32_t *)&l_b0.f_0 = 0u;
    l_ac.f_0 = 0u;
    *(uint32_t *)&l_a8.f_0 = 0u;
    *(uint32_t *)&l_a4.f_0 = 0u;
    *(uint32_t *)&l_a0.f_0 = 0x3f800000u;
    l_9c.f_0 = 0u;
    l_8c.f_0 = 0x3f800000u;
    l_e8.f_0 = (uintptr_t)(&l_40);
    dbg_draw((struct o_1016c060_0 *)(&l_40), (uintptr_t)(&l_c8), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_40), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&l_c8.f_0 = *(uint32_t *)&g_10377344;
    *(uint32_t *)&l_b4.f_0 = *(uint32_t *)&g_10377348;
    *(uint32_t *)&l_a0.f_0 = *(uint32_t *)&g_1037734c;
    l_ec.f_0 = (uintptr_t)(&l_c8);
    l_f0.f_0 = (uintptr_t)(&l_40);
    l_f4.f_0 = (uintptr_t)(&l_40);
    *(uint32_t *)&l_c4.f_0 = 0u;
    *(uint32_t *)&l_c0.f_0 = 0u;
    l_bc.f_0 = 0u;
    *(uint32_t *)&l_b8.f_0 = 0u;
    *(uint32_t *)&l_b0.f_0 = 0u;
    l_ac.f_0 = 0u;
    *(uint32_t *)&l_a8.f_0 = 0u;
    *(uint32_t *)&l_a4.f_0 = 0u;
    l_9c.f_0 = 0u;
    *(uint32_t *)&l_98.f_0 = 0u;
    l_94.f_0 = 0u;
    *(uint32_t *)&l_90.f_0 = 0u;
    l_8c.f_0 = 0x3f800000u;
    dbg_draw((struct o_1016c060_0 *)(&l_40), (uintptr_t)(&l_c8), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_40), pnx_st, pnx_top, pnx_fcw);
    *(uint32_t *)&l_98.f_0 = *(uint32_t *)&g_10377338;
    l_94.f_0 = g_1037733c;
    *(uint32_t *)&l_90.f_0 = *(uint32_t *)&g_10377340;
    l_f8.f_0 = (uintptr_t)(&l_c8);
    l_fc.f_0 = (uintptr_t)(&l_40);
    l_100.f_0 = (uintptr_t)(&l_40);
    *(uint32_t *)&l_c8.f_0 = 0x3f800000u;
    *(uint32_t *)&l_c4.f_0 = 0u;
    *(uint32_t *)&l_c0.f_0 = 0u;
    l_bc.f_0 = 0u;
    *(uint32_t *)&l_b8.f_0 = 0u;
    *(uint32_t *)&l_b4.f_0 = 0x3f800000u;
    *(uint32_t *)&l_b0.f_0 = 0u;
    l_ac.f_0 = 0u;
    *(uint32_t *)&l_a8.f_0 = 0u;
    *(uint32_t *)&l_a4.f_0 = 0u;
    *(uint32_t *)&l_a0.f_0 = 0x3f800000u;
    l_9c.f_0 = 0u;
    l_8c.f_0 = 0x3f800000u;
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&l_c8);
    t14 = *(uint32_t *)&g_10377338;
    t15 = *(uint32_t *)&g_10377340;
    t16 = dbg_draw((struct o_1016c060_0 *)(&l_40), (uintptr_t)(&l_c8), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(&l_40), pnx_st, pnx_top, pnx_fcw);
    t17 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t18 = (CTsZoneMap_DrawProjectedShadow_read_members_helper((uintptr_t)(&self->a_174[1]), &pnx_callee_eax), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    l_60.f_0 = t18;
    if (t18 == 0)
    {
        ebp = in_ebp;
    }
    else
    {
        eax = t18;
        ecx = t19;
        ebx = t18;
        loc_60 = t18;
    E_10182a83:;
        t20 = self->f_17c;
        d21 = xi_fr(pnx_fcw, ((double)((struct o_10182700_v396 *)ebx)->f_38) + ((double)arg1->f_0));
        l_5c.f_0 = t20;
        *out_ecx = ecx;
        *out_edx = t20;
        d22 = xi_fr(pnx_fcw, d21 * ((double)g_10329ce4));
        xi_fpush(pnx_st, pnx_top, d22);
        t23 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t24 = (*out_ecx);
        t25 = (uint32_t)(*out_edx);
        d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10182700_v396 *)ebx)->f_3c) + ((double)arg1->f_8)) * ((double)g_10329ce4));
        xi_fpush(pnx_st, pnx_top, d26);
        t27 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        if (((int32_t)(t23 - 1u)) >= 0)
        {
            eax = t27;
            ecx = t23 - 1u;
            edi = t23;
        E_10182ac4:;
            t28 = ((struct o_100224d0_v1165 *)ebx)->f_40 - 1u;
            l_7c.f_0 = t28;
            if (((int32_t)ecx) > ((int32_t)(((struct o_100224d0_v1165 *)ebx)->f_40 - 1u)))
            {
                loc_7c = t28;
            }
            else
            {
            E_10182ad0:;
                l_7c.f_0 = ecx;
                loc_7c = ecx;
            }
        }
        else
        {
            eax = t27;
            edi = t23;
        E_10182aba:;
            l_7c.f_0 = 0u;
            loc_7c = 0u;
        }
    E_10182ad4:;
        if (((int32_t)((uint32_t)edi + 1u)) >= 0)
        {
            ecx = (uint32_t)edi + 1u;
        E_10182ae5:;
            t29 = ((struct o_100224d0_v1165 *)ebx)->f_40 - 1u;
            l_cc.f_0 = t29;
            if (((int32_t)ecx) > ((int32_t)(((struct o_100224d0_v1165 *)ebx)->f_40 - 1u)))
            {
                loc_cc = t29;
            }
            else
            {
            E_10182af1:;
                l_cc.f_0 = ecx;
                loc_cc = ecx;
            }
        }
        else
        {
        E_10182adb:;
            l_cc.f_0 = 0u;
            loc_cc = 0u;
        }
    E_10182af5:;
        if (((int32_t)((uint32_t)eax - 1u)) >= 0)
        {
            ecx = (uint32_t)eax - 1u;
        E_10182b00:;
            if (((int32_t)ecx) > ((int32_t)(((struct o_100224d0_v1167 *)ebx)->f_44 - 1u)))
            {
                edx = ((struct o_100224d0_v1167 *)ebx)->f_44 - 1u;
            E_10182b08:;
                ecx = edx;
            }
        }
        else
        {
        E_10182afc:;
            ecx = 0u;
        }
    E_10182b0a:;
        if (((int32_t)((uint32_t)eax + 1u)) >= 0)
        {
            eax = (uint32_t)eax + 1u;
        E_10182b19:;
            t30 = ((struct o_100224d0_v1167 *)ebx)->f_44 - 1u;
            l_d0.f_0 = t30;
            if (((int32_t)eax) > ((int32_t)(((struct o_100224d0_v1167 *)ebx)->f_44 - 1u)))
            {
                loc_d0 = t30;
            }
            else
            {
            E_10182b25:;
                l_d0.f_0 = eax;
                loc_d0 = eax;
            }
        }
        else
        {
        E_10182b0f:;
            l_d0.f_0 = 0u;
            loc_d0 = 0u;
        }
    E_10182b29:;
        l_70.f_0 = ecx;
        if (((int32_t)ecx) > ((int32_t)loc_d0))
        {
            ebp = in_ebp;
        }
        else
        {
            edx = ecx;
            loc_70 = ecx;
        E_10182b3b:;
            l_e0.f_0 = in_ebp;
            loc_e0 = in_ebp;
            loc_c8_f = (double)l_c8.f_0;
        L_10182b3c:;
        E_10182b3c:;
            l_78.f_0 = loc_7c;
            if (((int32_t)loc_7c) > ((int32_t)loc_cc))
            {
                goto L_10182ee4;
            }
            eax = loc_7c;
            loc_78 = loc_7c;
        L_10182b50:;
        E_10182b50:;
            if (((struct o_10182700_v458 *)ebx)->f_58[((int32_t)((uint32_t)eax) + (int32_t)(((struct o_10182700_v458 *)ebx)->f_40 * (uint32_t)edx))] == 0u)
            {
                goto L_10182ed3;
            }
            ecx = ((struct o_10182700_v458 *)ebx)->f_58[((int32_t)((uint32_t)eax) + (int32_t)(((struct o_10182700_v458 *)ebx)->f_40 * (uint32_t)edx))];
        L_10182b66:;
        E_10182b66:;
            l_84.f_0 = (uintptr_t)(&((struct o_1014ca20_0 *)ecx)->p_4);
            if (((int32_t)(((struct o_1014ca20_0 *)ecx)->f_0 & 0x7ffu)) <= 0)
            {
                ecx = (uintptr_t)(&((struct o_1014ca20_0 *)ecx)->p_4);
            }
            else
            {
                eax = ((struct o_1014ca20_0 *)ecx)->f_0 & 0x7ffu;
                loc_84 = (uintptr_t)(&((struct o_1014ca20_0 *)ecx)->p_4);
                ecx = (uintptr_t)(&((struct o_1014ca20_0 *)ecx)->p_4);
            E_10182b7a:;
                l_68.f_0 = eax;
                loc_68 = eax;
            L_10182b7e:;
            E_10182b7e:;
                t31 = ((struct o_10182700_v473 *)ecx)->f_4;
                l_44 = (struct o_100dc0e0_v17 *)t31;
                if (l_5c.f_0 != ((struct o_100d5b10_v291 *)((struct o_10182700_v473 *)ecx)->f_0)->f_bc)
                {
                    eax = (uintptr_t)t31;
                    edx = l_5c.f_0;
                    ebp = ((struct o_10182700_v473 *)ecx)->f_0;
                    loc_44 = (uintptr_t)t31;
                E_10182b9f:;
                    if (((struct o_10057fb0_v31784 *)eax)->f_e == 0u)
                    {
                    E_10182baa:;
                        l_e4.f_0 = ebp;
                        l_e8.f_0 = 0x100u;
                        t32 = ((struct o_10182700_v481 *)eax)->f_4;
                        l_4c = (struct o_10185ca0_v975 *)t32;
                        l_80 = 0u;
                        t33 = ((struct o_10182700_v481 *)eax)->f_0;
                        t34 = ((struct o_10182700_v481 *)eax)->f_8;
                        KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, ebp, out_ecx, out_edx);
                        l_6c = 4u;
                        t35 = (uint32_t)(ebp - (uintptr_t)(&l_c8));
                        l_48.f_0 = t35;
                        eax = (uintptr_t)(&l_c8);
                        ebx = t33;
                        ebp = t35;
                        edi = t34;
                        loc_6c = 4u;
                        loc_48 = t35;
                        loc_c8_f = (double)l_c8.f_0;
                    L_10182bf9:;
                    E_10182bf9:;
                        l_64.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)ebp);
                        l_88.f_0 = (uintptr_t)(&l_40);
                        l_74 = 4u;
                        loc_64 = (uint32_t)eax + (uint32_t)ebp;
                        ebp = eax;
                        loc_88 = (uintptr_t)(&l_40);
                        loc_74 = 4u;
                    L_10182c14:;
                    E_10182c14:;
                        d36 = (double)g_103295d8;
                        ((struct o_100013c0_t3 *)ebp)->f_0 = 0u;
                        eax = loc_88;
                        ecx = loc_64;
                        edx = 4u;
                        x0 = d36;
                    L_10182c2e:;
                    E_10182c2e:;
                        if (edx != 1u)
                        {
                            edx = (uint32_t)edx - 1u;
                            x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
                            eax = (uintptr_t)(&((struct o_1016c060_v17 *)eax)->p_10);
                            ecx = (uintptr_t)(&((struct o_1003d220_v269 *)ecx)->p_4);
                            goto L_10182c2e;
                        }
                        loc_c8 = *(uint32_t *)&l_c8.f_0;
                        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) * ((double)((struct o_1016c060_v17 *)eax)->f_0)));
                    E_10182c3d:;
                        ((struct o_1003d220_v269 *)ebp)->f_0 = (float)((float)x0);
                        l_88.f_0 = (uint32_t)((uint32_t)loc_88 + 4u);
                        l_74 = (uint32_t)(loc_74 - 1u);
                        if (loc_74 != 1u)
                        {
                            ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
                            loc_88 = (uint32_t)loc_88 + 4u;
                            loc_74 = loc_74 - 1u;
                            goto L_10182c14;
                        }
                        ebp = (uintptr_t)(&((struct o_1003d220_v269 *)ebp)->p_4);
                    E_10182c59:;
                        l_6c = (uint32_t)(loc_6c - 1u);
                        if (loc_6c != 1u)
                        {
                            eax = ebp;
                            loc_6c = loc_6c - 1u;
                            loc_c8_f = (double)l_c8.f_0;
                            goto L_10182bf2;
                        }
                        eax = ebp;
                        loc_c8_f = (double)l_c8.f_0;
                    E_10182c66:;
                        if (((int16_t)l_44->f_c) <= 0)
                        {
                            goto L_10182ea0;
                        }
                        edx = 0u;
                        ebp = (uintptr_t)l_44;
                        esi = (uintptr_t)(&g_10639088);
                        loc_80 = 0u;
                    L_10182c79:;
                    E_10182c79:;
                        d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_a4.f_0) * ((double)(*(float *)((unsigned char *)l_4c + 8 + ((int32_t)(((struct o_10010d10_0 *)edi)->f_6 & 0x7fffu)) * 12)))) + xi_fr(pnx_fcw, ((double)l_b4.f_0) * ((double)(*(float *)((unsigned char *)l_4c + 4 + ((int32_t)(((struct o_10010d10_0 *)edi)->f_6 & 0x7fffu)) * 12))))) + xi_fr(pnx_fcw, ((double)l_c4.f_0) * ((double)(*(float *)((unsigned char *)l_4c + ((int32_t)(((struct o_10010d10_0 *)edi)->f_6 & 0x7fffu)) * 12)))));
                        if ((xi_fsw(d37, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
                        {
                            goto L_10182e73;
                        }
                        eax = xi_fsw(d37, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    E_10182cbc:;
                        t38 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)].f_0;
                        t39 = ((struct o_100e0800_v40 *)edi)->f_0;
                        ((struct o_10182700_v530 *)esi)->f_0 = t38;
                        t40 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)].f_4;
                        t41 = ((struct o_100e0800_v40 *)edi)->f_0;
                        ((struct o_10182700_v530 *)esi)->f_4 = t40;
                        t42 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)].f_8;
                        t43 = ((struct o_100e0800_v40 *)edi)->f_0;
                        ((struct o_10182700_v530 *)esi)->f_8 = t42;
                        ((struct o_10182700_v530 *)esi)->f_c = 0xff808080u;
                        d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c8_f * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_a8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_b8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_0 & 0x7fffu)].f_4)));
                        t45 = ((struct o_100e0800_v40 *)edi)->f_0;
                        d46 = xi_fr(pnx_fcw, d44 + ((double)l_98.f_0));
                        ((struct o_10182700_v530 *)esi)->f_10 = (float)((float)d46);
                        d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_c0.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t45 & 0x7fffu)].f_0)) + xi_fr(pnx_fcw, ((double)l_a0.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t45 & 0x7fffu)].f_8))) + xi_fr(pnx_fcw, ((double)l_b0.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t45 & 0x7fffu)].f_4)));
                        d48 = xi_fr(pnx_fcw, d47 + ((double)l_90.f_0));
                        ((struct o_10182700_v530 *)esi)->f_14 = (float)((float)d48);
                        t49 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)].f_0;
                        d50 = (double)l_a8.f_0;
                        ((struct o_10182700_v530 *)esi)->f_18 = t49;
                        t51 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)].f_4;
                        ((struct o_10182700_v530 *)esi)->f_1c = t51;
                        t52 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)].f_8;
                        ((struct o_10182700_v530 *)esi)->f_24 = 0xff808080u;
                        ((struct o_10182700_v530 *)esi)->f_20 = t52;
                        d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d50 * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_b8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)].f_4))) + xi_fr(pnx_fcw, loc_c8_f * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_2 & 0x3fffu)].f_0)));
                        t54 = ((struct o_100e0800_v40 *)edi)->f_2;
                        d55 = xi_fr(pnx_fcw, d53 + ((double)l_98.f_0));
                        ((struct o_10182700_v530 *)esi)->f_28 = (float)((float)d55);
                        d56 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_a0.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t54 & 0x3fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_b0.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t54 & 0x3fffu)].f_4))) + xi_fr(pnx_fcw, ((double)l_c0.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t54 & 0x3fffu)].f_0)));
                        d57 = xi_fr(pnx_fcw, d56 + ((double)l_90.f_0));
                        ((struct o_10182700_v530 *)esi)->f_2c = (float)((float)d57);
                        t58 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)].f_0;
                        d59 = (double)l_a8.f_0;
                        ((struct o_10182700_v530 *)esi)->f_30 = t58;
                        t60 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)].f_4;
                        ((struct o_10182700_v530 *)esi)->f_34 = t60;
                        t61 = *(uint32_t *)&((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)].f_8;
                        ((struct o_10182700_v530 *)esi)->f_3c = 0xff808080u;
                        ((struct o_10182700_v530 *)esi)->f_38 = t61;
                        d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_b8.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)].f_4))) + xi_fr(pnx_fcw, loc_c8_f * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(((struct o_100e0800_v40 *)edi)->f_4 & 0x3fffu)].f_0)));
                        t63 = ((struct o_100e0800_v40 *)edi)->f_4;
                        d64 = xi_fr(pnx_fcw, d62 + ((double)l_98.f_0));
                        ((struct o_10182700_v530 *)esi)->f_40 = (float)((float)d64);
                        d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_a0.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t63 & 0x3fffu)].f_8)) + xi_fr(pnx_fcw, ((double)l_b0.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t63 & 0x3fffu)].f_4))) + xi_fr(pnx_fcw, ((double)l_c0.f_0) * ((double)((struct o_10167f50_v484 *)ebx)->a_0[(int32_t)(t63 & 0x3fffu)].f_0)));
                        d66 = xi_fr(pnx_fcw, d65 + ((double)l_90.f_0));
                        ((struct o_10182700_v530 *)esi)->f_44 = (float)((float)d66);
                        if (((int32_t)loc_80) > 1500)
                        {
                            eax = loc_80;
                            goto L_10182e87;
                        }
                        eax = loc_80;
                        esi = (uintptr_t)(&((struct o_10182700_v530 *)esi)->p_48);
                    E_10182e6e:;
                        l_80 = (uint32_t)((uint32_t)eax + 1u);
                        loc_80 = (uint32_t)eax + 1u;
                    L_10182e73:;
                    E_10182e73:;
                        if (((int32_t)((uint32_t)edx + 1u)) < ((int16_t)((struct o_100dc0e0_v17 *)ebp)->f_c))
                        {
                            eax = (uint32_t)((int16_t)((struct o_100dc0e0_v17 *)ebp)->f_c);
                            edx = (uint32_t)edx + 1u;
                            edi = (uint32_t)edi + 8u;
                            goto L_10182c79;
                        }
                        edx = (uint32_t)edx + 1u;
                    E_10182e83:;
                        eax = loc_80;
                    L_10182e87:;
                    E_10182e87:;
                        if (eax != 0)
                        {
                        E_10182e8b:;
                            l_e4.f_0 = 0x18u;
                            l_e8.f_0 = (uintptr_t)(&g_10639088);
                            l_ec.f_0 = eax;
                            l_f0.f_0 = 4u;
                            *out_ebx = ebx;
                            (XI_AT(-244) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x18u, 4u, eax, (uintptr_t)(&g_10639088), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                            loc_c8_f = (double)l_c8.f_0;
                        }
                    L_10182ea0:;
                    E_10182ea0:;
                        ecx = l_84.f_0;
                        loc_e0 = l_e0.f_0;
                        loc_7c = l_7c.f_0;
                        loc_cc = l_cc.f_0;
                        loc_d0 = l_d0.f_0;
                        loc_70 = l_70.f_0;
                        loc_78 = l_78.f_0;
                        loc_68 = l_68.f_0;
                    }
                }
            E_10182ea4:;
                l_84.f_0 = (uint32_t)((uint32_t)ecx + 8u);
                l_68.f_0 = (uint32_t)((uint32_t)loc_68 - 1u);
                if (loc_68 != 1u)
                {
                    loc_84 = (uint32_t)ecx + 8u;
                    ecx = (uint32_t)ecx + 8u;
                    loc_68 = (uint32_t)loc_68 - 1u;
                    goto L_10182b7e;
                }
                ecx = (uint32_t)ecx + 8u;
            E_10182eba:;
                ebx = l_60.f_0;
            }
        E_10182ec1:;
            if (((struct o_100013c0_t3 *)ecx)->f_0 != 0u)
            {
                ecx = ((struct o_100013c0_t3 *)ecx)->f_0;
                goto L_10182b66;
            }
        E_10182ecb:;
            eax = loc_78;
            edx = loc_70;
        L_10182ed3:;
        E_10182ed3:;
            l_78.f_0 = (uint32_t)((uint32_t)eax + 1u);
            if (((int32_t)((uint32_t)eax + 1u)) <= ((int32_t)loc_cc))
            {
                loc_78 = (uint32_t)eax + 1u;
                eax = (uint32_t)eax + 1u;
                goto L_10182b50;
            }
        L_10182ee4:;
        E_10182ee4:;
            l_70.f_0 = (uint32_t)((uint32_t)edx + 1u);
            if (((int32_t)((uint32_t)edx + 1u)) <= ((int32_t)loc_d0))
            {
                loc_70 = (uint32_t)edx + 1u;
                edx = (uint32_t)edx + 1u;
                goto L_10182b3c;
            }
        E_10182ef5:;
            ebp = loc_e0;
        }
    }
E_10182ef6:;
    *out_ebx = l_d4.f_0;
    *out_esi = l_d8.f_0;
    *out_edi = l_dc.f_0;
    *out_ebp = ebp;
    return;
L_10182bf2:;
E_10182bf2:;
    ebp = loc_48;
    goto L_10182bf9;
    return;
}

#undef free_ftol_10311c6c
#undef l_100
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
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10182700(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a13) VCalibrate2_fn_10182700(((a0) == 0x1018271cu ? 1u : (a0) == 0x10182737u ? 2u : (a0) == 0x1018274bu ? 3u : (a0) == 0x10182a83u ? 4u : (a0) == 0x10182abau ? 5u : (a0) == 0x10182ac4u ? 6u : (a0) == 0x10182ad0u ? 7u : (a0) == 0x10182ad4u ? 8u : (a0) == 0x10182adbu ? 9u : (a0) == 0x10182ae5u ? 10u : (a0) == 0x10182af1u ? 11u : (a0) == 0x10182af5u ? 12u : (a0) == 0x10182afcu ? 13u : (a0) == 0x10182b00u ? 14u : (a0) == 0x10182b08u ? 15u : (a0) == 0x10182b0au ? 16u : (a0) == 0x10182b0fu ? 17u : (a0) == 0x10182b19u ? 18u : (a0) == 0x10182b25u ? 19u : (a0) == 0x10182b29u ? 20u : (a0) == 0x10182b3bu ? 21u : (a0) == 0x10182b3cu ? 22u : (a0) == 0x10182b50u ? 23u : (a0) == 0x10182b66u ? 24u : (a0) == 0x10182b7au ? 25u : (a0) == 0x10182b7eu ? 26u : (a0) == 0x10182b9fu ? 27u : (a0) == 0x10182baau ? 28u : (a0) == 0x10182bf2u ? 29u : (a0) == 0x10182bf9u ? 30u : (a0) == 0x10182c14u ? 31u : (a0) == 0x10182c2eu ? 32u : (a0) == 0x10182c3du ? 33u : (a0) == 0x10182c59u ? 34u : (a0) == 0x10182c66u ? 35u : (a0) == 0x10182c79u ? 36u : (a0) == 0x10182cbcu ? 37u : (a0) == 0x10182e6eu ? 38u : (a0) == 0x10182e73u ? 39u : (a0) == 0x10182e83u ? 40u : (a0) == 0x10182e87u ? 41u : (a0) == 0x10182e8bu ? 42u : (a0) == 0x10182ea0u ? 43u : (a0) == 0x10182ea4u ? 44u : (a0) == 0x10182ebau ? 45u : (a0) == 0x10182ec1u ? 46u : (a0) == 0x10182ecbu ? 47u : (a0) == 0x10182ed3u ? 48u : (a0) == 0x10182ee4u ? 49u : (a0) == 0x10182ef5u ? 50u : (a0) == 0x10182ef6u ? 51u : 0u), (struct o_10182700_1 *)(uintptr_t)(a1), (struct o_10052820_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_10182700_1 *)(uintptr_t)(a11), (a12), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))

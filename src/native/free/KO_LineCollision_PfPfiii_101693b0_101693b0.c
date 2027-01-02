/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101693b0 */
#define XI_TYPED
#include "KO_LineCollision_PfPfiii_101693b0_101693b0.h"
#include "ZoneMap_IsPointInTriangle_1016c390.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t KO_LineCollision_PfPfiii_101693b0(uint32_t pnx_entry, uintptr_t self, struct o_10052820_2 *arg1, struct o_1004e360_1 *arg2, struct o_10063180_0 *arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_ad (*(uint8_t *)(uintptr_t)(xi_my + (-173)))
#define l_ac (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-156)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(float *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(float *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_n22267 *)(uintptr_t)(xi_my + (-72)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    uint8_t l_ad;
    struct o_10005a40_v6146 l_ac;
    struct o_10005a40_v6146 l_a8;
    struct o_10005a40_v6146 l_a4;
    struct o_10005a40_v6653 l_a0;
    struct o_100c63d0_v5265 l_9c;
    struct o_10005a40_v6653 l_90;
    struct o_10005a40_v6653 l_8c;
    struct o_10005a40_v6653 l_88;
    uint32_t l_84;
    struct o_100013c0_t3 l_80;
    float l_7c;
    float l_78;
    struct o_10005a40_v6653 l_74;
    struct o_10005a40_v6146 l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_10005a40_v6653 l_68;
    struct o_10005a40_v6653 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6653 l_5c;
    struct o_10005a40_v6653 l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_n22267 l_48;
    struct o_10005a40_v6653 l_4;
#endif
    double d10;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d37;
    double d39;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d6;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    double loc_1c_f;
    double loc_20_f;
    double loc_24_f;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    double loc_54_f;
    double loc_58_f;
    double loc_5c_f;
    uintptr_t loc_60;
    double loc_64_f;
    double loc_68_f;
    double loc_6c_f;
    uintptr_t loc_70;
    uint32_t loc_74;
    uintptr_t loc_78;
    uintptr_t loc_7c;
    uint32_t loc_80;
    uint32_t loc_84;
    double loc_88_f;
    double loc_8c_f;
    double loc_90_f;
    double loc_a0_f;
    uintptr_t loc_a4;
    uintptr_t loc_a8;
    uintptr_t loc_ac;
    uintptr_t loc_b4;
    uintptr_t loc_b8;
    uintptr_t loc_bc;
    uintptr_t loc_c0;
    uintptr_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t47;
    uintptr_t t5;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_c0.f_0;
            in_esi = l_bc.f_0;
            in_ebp = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebp = l_b8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_c0.f_0;
            *out_esi = l_bc.f_0;
            goto E_101693d1;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_c0.f_0;
            in_esi = l_bc.f_0;
            in_ebp = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebp = l_b8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_c0.f_0;
            *out_esi = l_bc.f_0;
            goto E_101693ef;
        case 3:
            eax = in_eax;
            self = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_c0.f_0;
            in_esi = l_bc.f_0;
            in_ebp = l_b8.f_0;
            in_ebx = l_b4.f_0;
            *out_ebp = l_b8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_c0.f_0;
            *out_esi = l_bc.f_0;
            goto E_101693fc;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_c0.f_0;
            in_esi = l_bc.f_0;
            in_ebp = l_b8.f_0;
            in_ebx = l_b4.f_0;
            loc_7c = *(uint32_t *)&l_7c;
            loc_78 = *(uint32_t *)&l_78;
            *out_ebp = l_b8.f_0;
            *out_ebx = l_b4.f_0;
            *out_edi = l_c0.f_0;
            *out_esi = l_bc.f_0;
            goto E_10169407;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_10169417;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_10169421;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_1016942a;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016943b;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10169445;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10169450;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016945a;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10169461;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10169467;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_10169473;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_10169477;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_1016947e;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_10169488;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_10169494;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_10169498;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016949f;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_101694a6;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_101694ad;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_101694af;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101694b4;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101694bb;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_101694c1;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_101694cd;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_101694d1;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_101694d8;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_101694e2;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_101694ee;
        case 32:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_101694f2;
        case 33:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_101694f9;
        case 34:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_101694fd;
        case 35:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_10169504;
        case 36:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_10169506;
        case 37:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_10169507;
        case 38:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016950b;
        case 39:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_10169515;
        case 40:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_10169520;
        case 41:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_10169524;
        case 42:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_60 = l_60.f_0;
            goto E_10169543;
        case 43:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169547;
        case 44:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169559;
        case 45:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_1016956f;
        case 46:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169584;
        case 47:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_1016958c;
        case 48:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169594;
        case 49:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169598;
        case 50:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_101695a7;
        case 51:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_101695c3;
        case 52:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_101695d8;
        case 53:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_101695e7;
        case 54:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_101696c5;
        case 55:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101697a7;
        case 56:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_1016981b;
        case 57:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169832;
        case 58:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10169873;
        case 59:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016987b;
        case 60:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016991c;
        case 61:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10169aa1;
        case 62:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            goto E_10169aa3;
        case 63:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10169ab0;
        case 64:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169ab2;
        case 65:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169aca;
        case 66:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169ace;
        case 67:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169ae4;
        case 68:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169aee;
        case 69:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169af6;
        case 70:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169b07;
        case 71:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169b0b;
        case 72:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_ac = l_ac.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = *(uint32_t *)&l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c_f = l_5c.f_0;
            loc_58_f = l_58.f_0;
            loc_54_f = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_24_f = ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0;
            loc_20_f = ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0;
            loc_1c_f = ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
            loc_18 = *((uintptr_t *)&l_48.f_30);
            goto E_10169b1c;
        case 73:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_10169b2d;
        default:
            break;
    }
    l_b4.f_0 = in_ebx;
    l_b8.f_0 = in_ebp;
    l_bc.f_0 = in_esi;
    l_c0.f_0 = in_edi;
    t1 = ((struct o_101693b0_1 *)self)->f_60;
    ((struct o_101693b0_1 *)self)->f_1807c = 0u;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
        loc_b4 = in_ebx;
        loc_b8 = in_ebp;
        loc_bc = in_esi;
        loc_c0 = in_edi;
        goto L_10169b2d;
    }
    eax = t1;
E_101693d1:;
    d2 = (double)arg1->f_4;
    d3 = (double)arg2->f_4;
    if (!(d2 < d3))
    {
        eax = *(uint32_t *)&arg1->f_4;
    E_101693fc:;
        *(uint32_t *)&l_78 = (uint32_t)eax;
        t5 = *(uint32_t *)&arg2->f_4;
        *(uint32_t *)&l_7c = (uint32_t)t5;
        ecx = self;
        edx = t5;
        loc_7c = t5;
        loc_78 = eax;
    }
    else
    {
        eax = *(uint32_t *)&arg1->f_4;
    E_101693ef:;
        *(uint32_t *)&l_7c = (uint32_t)eax;
        t4 = *(uint32_t *)&arg2->f_4;
        *(uint32_t *)&l_78 = (uint32_t)t4;
        ecx = t4;
        edx = in_edx;
        loc_7c = eax;
        loc_78 = t4;
    }
E_10169407:;
    *out_ecx = ecx;
    *out_edx = edx;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_1 *)self)->f_40) + ((double)arg1->f_0)) * ((double)g_10329ce4));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10169417:;
    if (((int32_t)eax) < 0)
    {
        loc_b4 = l_b4.f_0;
        loc_b8 = l_b8.f_0;
        loc_bc = l_bc.f_0;
        loc_c0 = l_c0.f_0;
        goto L_10169b2d;
    }
    ebp = eax;
E_10169421:;
    if (((int32_t)ebp) >= ((int32_t)((struct o_101693b0_1 *)self)->f_48))
    {
        loc_b4 = l_b4.f_0;
        loc_b8 = l_b8.f_0;
        loc_bc = l_bc.f_0;
        loc_c0 = l_c0.f_0;
        goto L_10169b2d;
    }
E_1016942a:;
    *out_ecx = ecx;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_1 *)self)->f_44) + ((double)arg1->f_8)) * ((double)g_10329ce4));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_1016943b:;
    if (((int32_t)eax) < 0)
    {
        edx = 0u;
        loc_b4 = l_b4.f_0;
        loc_b8 = l_b8.f_0;
        loc_bc = l_bc.f_0;
        loc_c0 = l_c0.f_0;
        goto L_10169b2d;
    }
E_10169445:;
    if (((int32_t)eax) >= ((int32_t)((struct o_101693b0_1 *)self)->f_4c))
    {
        edx = 0u;
        loc_b4 = l_b4.f_0;
        loc_b8 = l_b8.f_0;
        loc_bc = l_bc.f_0;
        loc_c0 = l_c0.f_0;
        goto L_10169b2d;
    }
    esi = ((struct o_101693b0_1 *)self)->f_4c;
E_10169450:;
    if (((struct o_101693b0_1 *)self)->f_3413a == 0u)
    {
    E_101694b4:;
        if (((int32_t)((uint32_t)ebp - 1u)) >= 0)
        {
            ecx = (uint32_t)ebp - 1u;
        E_101694c1:;
            t15 = (uint32_t)((struct o_101693b0_1 *)self)->f_48 - 1u;
            l_a4.f_0 = t15;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)((struct o_101693b0_1 *)self)->f_48 - 1u)))
            {
                loc_a4 = t15;
            }
            else
            {
            E_101694cd:;
                l_a4.f_0 = ecx;
                loc_a4 = ecx;
            }
        }
        else
        {
        E_101694bb:;
            l_a4.f_0 = 0u;
            loc_a4 = 0u;
        }
    E_101694d1:;
        if (((int32_t)((uint32_t)ebp + 1u)) >= 0)
        {
            ecx = (uint32_t)ebp + 1u;
        E_101694e2:;
            t16 = (uint32_t)((struct o_101693b0_1 *)self)->f_48 - 1u;
            l_a8.f_0 = t16;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)((struct o_101693b0_1 *)self)->f_48 - 1u)))
            {
                loc_a8 = t16;
            }
            else
            {
            E_101694ee:;
                l_a8.f_0 = ecx;
                loc_a8 = ecx;
            }
        }
        else
        {
        E_101694d8:;
            l_a8.f_0 = 0u;
            loc_a8 = 0u;
        }
    E_101694f2:;
        if (((int32_t)((uint32_t)eax - 1u)) >= 0)
        {
            ecx = (uint32_t)eax - 1u;
        E_101694fd:;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)esi - 1u)))
            {
                edx = (uint32_t)esi - 1u;
            E_10169504:;
                ecx = edx;
            }
        }
        else
        {
        E_101694f9:;
            ecx = 0u;
        }
    E_10169506:;
        eax = (uint32_t)eax + 1u;
    }
    else
    {
    E_1016945a:;
        if (((int32_t)((uint32_t)ebp - 2u)) >= 0)
        {
            ecx = (uint32_t)ebp - 2u;
        E_10169467:;
            t13 = (uint32_t)((struct o_101693b0_1 *)self)->f_48 - 1u;
            l_a4.f_0 = t13;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)((struct o_101693b0_1 *)self)->f_48 - 1u)))
            {
                loc_a4 = t13;
            }
            else
            {
            E_10169473:;
                l_a4.f_0 = ecx;
                loc_a4 = ecx;
            }
        }
        else
        {
        E_10169461:;
            l_a4.f_0 = 0u;
            loc_a4 = 0u;
        }
    E_10169477:;
        if (((int32_t)((uint32_t)ebp + 2u)) >= 0)
        {
            ecx = (uint32_t)ebp + 2u;
        E_10169488:;
            t14 = (uint32_t)((struct o_101693b0_1 *)self)->f_48 - 1u;
            l_a8.f_0 = t14;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)((struct o_101693b0_1 *)self)->f_48 - 1u)))
            {
                loc_a8 = t14;
            }
            else
            {
            E_10169494:;
                l_a8.f_0 = ecx;
                loc_a8 = ecx;
            }
        }
        else
        {
        E_1016947e:;
            l_a8.f_0 = 0u;
            loc_a8 = 0u;
        }
    E_10169498:;
        if (((int32_t)((uint32_t)eax - 2u)) >= 0)
        {
            ecx = (uint32_t)eax - 2u;
        E_101694a6:;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)esi - 1u)))
            {
                edx = (uint32_t)esi - 1u;
            E_101694ad:;
                ecx = edx;
            }
        E_101694af:;
            eax = (uint32_t)eax + 2u;
        }
        else
        {
        E_1016949f:;
            eax = (uint32_t)eax + 2u;
            ecx = 0u;
        }
    }
E_10169507:;
    if (((int32_t)eax) >= 0)
    {
    E_10169515:;
        l_ac.f_0 = (uint32_t)((uint32_t)esi - 1u);
        if (((int32_t)eax) > ((int32_t)((uint32_t)esi - 1u)))
        {
            loc_ac = (uint32_t)esi - 1u;
        }
        else
        {
        E_10169520:;
            l_ac.f_0 = eax;
            loc_ac = eax;
        }
    }
    else
    {
    E_1016950b:;
        l_ac.f_0 = 0u;
        loc_ac = 0u;
    }
E_10169524:;
    *(uint32_t *)&l_74.f_0 = 0x49742400u;
    l_ad = (uint8_t)0u;
    l_60.f_0 = ecx;
    if (((int32_t)ecx) > ((int32_t)loc_ac))
    {
        eax = loc_ac;
        edx = ecx;
    }
    else
    {
        edx = ecx;
        loc_60 = ecx;
    E_10169543:;
        eax = loc_a4;
        loc_74 = 0x49742400u;
    L_10169547:;
    E_10169547:;
        l_50.f_0 = eax;
        if (((int32_t)eax) > ((int32_t)loc_a8))
        {
            goto L_10169b0b;
        }
        ecx = eax;
        loc_50 = eax;
    L_10169559:;
    E_10169559:;
        if (((uint32_t *)((struct o_101693b0_1 *)self)->f_60)[((int32_t)((uint32_t)ecx) + (int32_t)((uint32_t)((struct o_101693b0_1 *)self)->f_48 * (uint32_t)edx))] == 0u)
        {
            goto L_10169af6;
        }
        eax = ((uint32_t *)((struct o_101693b0_1 *)self)->f_60)[((int32_t)((uint32_t)ecx) + (int32_t)((uint32_t)((struct o_101693b0_1 *)self)->f_48 * (uint32_t)edx))];
    L_1016956f:;
    E_1016956f:;
        l_4c.f_0 = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
        if (((((struct o_1014ca20_0 *)eax)->f_0 >> 8u) & 0x20u) == 0u)
        {
            edx = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            loc_4c = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            eax = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
        E_1016958c:;
            if (((int32_t)eax) > 0)
            {
            E_10169594:;
                l_70.f_0 = eax;
                loc_70 = eax;
            L_10169598:;
            E_10169598:;
                t17 = ((struct o_1000d400_0 *)edx)->f_4;
                l_80.f_0 = t17;
                if (((struct o_1000d400_0 *)edx)->f_4 != 0u)
                {
                    ecx = t17;
                    loc_80 = t17;
                E_101695a7:;
                    d18 = (double)(*((struct o_n22265 **)edx))->f_b4;
                    d19 = (double)l_78;
                    if ((xi_fsw(d18, d19, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d18, d19, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        ebp = ((struct o_100030c0_v5 *)ecx)->f_8;
                        esi = (uintptr_t)(*((struct o_n22265 **)edx));
                    E_101695c3:;
                        d20 = (double)((struct o_101693b0_v556 *)esi)->f_b8;
                        d21 = (double)l_7c;
                        if (!(d20 < d21))
                        {
                        E_101695d8:;
                            if (((struct o_101693b0_1 *)self)->f_4 != ((struct o_100d5b10_v291 *)esi)->f_bc)
                            {
                            E_101695e7:;
                                d22 = xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_50) * ((double)arg1->f_4));
                                d23 = xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_60) * ((double)arg1->f_8));
                                l_84 = 0u;
                                d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 + d22) + xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)((struct o_101693b0_v558 *)esi)->f_40))) + ((double)((struct o_101693b0_v558 *)esi)->f_70));
                                l_90.f_0 = (float)((float)((double)((float)d24)));
                                d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_64) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_54) * ((double)arg1->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_44) * ((double)arg1->f_0))) + ((double)((struct o_101693b0_v558 *)esi)->f_74));
                                l_8c.f_0 = (float)((float)((double)((float)d25)));
                                d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_68) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_58) * ((double)arg1->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_48) * ((double)arg1->f_0))) + ((double)((struct o_101693b0_v558 *)esi)->f_78));
                                l_88.f_0 = (float)((float)((double)((float)d26)));
                                d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_48) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_68) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_58) * ((double)arg2->f_4))) + ((double)((struct o_101693b0_v558 *)esi)->f_78));
                                d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_44) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_64) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_54) * ((double)arg2->f_4))) + ((double)((struct o_101693b0_v558 *)esi)->f_74));
                                d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_60) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_50) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)((struct o_101693b0_v558 *)esi)->f_40))) + ((double)((struct o_101693b0_v558 *)esi)->f_70));
                                l_4.f_0 = (float)((float)((double)((float)d27)));
                                d30 = (double)((float)xi_fr(pnx_fcw, d29 - ((double)((float)d24))));
                                l_6c.f_0 = (float)((float)d30);
                                d31 = (double)((float)xi_fr(pnx_fcw, d28 - ((double)((float)d25))));
                                l_68.f_0 = (float)((float)d31);
                                d32 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d27)) - ((double)((float)d26))));
                                l_64.f_0 = (float)((float)d32);
                                if (((int16_t)((struct o_100dc0e0_v17 *)ecx)->f_c) <= 0)
                                {
                                    goto L_10169ace;
                                }
                                eax = (uintptr_t)arg1;
                                loc_84 = 0u;
                                loc_90_f = (double)((float)d24);
                                loc_8c_f = (double)((float)d25);
                                loc_88_f = (double)((float)d26);
                                loc_6c_f = d30;
                                loc_68_f = d31;
                                loc_64_f = d32;
                            L_101696c5:;
                            E_101696c5:;
                                t33 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_0;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_48.p_24)->f_0 = t33;
                                t34 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_4;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_48.p_28)->f_0 = t34;
                                t35 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_8;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0 = t35;
                                t36 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_0 & 0x7fffu) * 0xcu);
                                d37 = xi_fr(pnx_fcw, cow_bits2f(t33) * ((double)g_1032a3f0));
                                *((uintptr_t *)&l_48.f_30) = t36;
                                t38 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_2 & 0x3fffu) * 0xcu);
                                *((uintptr_t *)&l_48.f_34) = t38;
                                ((struct o_10005a40_v6653 *)&l_48.p_24)->f_0 = (float)((float)((double)((float)d37)));
                                d39 = xi_fr(pnx_fcw, cow_bits2f(t34) * ((double)g_1032a3f0));
                                ((struct o_10005a40_v6653 *)&l_48.p_28)->f_0 = (float)((float)((double)((float)d39)));
                                t40 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_4 & 0x3fffu) * 0xcu);
                                d41 = xi_fr(pnx_fcw, cow_bits2f(t35) * ((double)g_1032a3f0));
                                *(&l_48.f_38) = t40;
                                ((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0 = (float)((float)((double)((float)d41)));
                                d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d41 * loc_64_f) + xi_fr(pnx_fcw, ((double)((float)d39)) * loc_68_f)) + xi_fr(pnx_fcw, ((double)((float)d37)) * loc_6c_f));
                                if (d42 == ((double)g_103295d8))
                                {
                                    x0 = d42;
                                E_10169ab0:;
                                }
                                else
                                {
                                    loc_24_f = (double)((float)d37);
                                    loc_20_f = (double)((float)d39);
                                    loc_1c_f = (double)((float)d41);
                                    loc_18 = t36;
                                    x0 = d42;
                                E_101697a7:;
                                    d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_1c_f * loc_88_f) + xi_fr(pnx_fcw, loc_20_f * loc_8c_f)) + xi_fr(pnx_fcw, loc_24_f * loc_90_f)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_1c_f * ((double)((struct o_10003890_v392 *)loc_18)->f_8)) + xi_fr(pnx_fcw, loc_20_f * ((double)((struct o_10003890_v392 *)loc_18)->f_4))) + xi_fr(pnx_fcw, loc_24_f * ((double)((struct o_10003890_v392 *)loc_18)->f_0)))) * xi_fr(pnx_fcw, ((double)g_1032a3f0) / x0));
                                    l_a0.f_0 = (float)((float)((double)((float)d43)));
                                    if (!(((double)((float)d43)) < ((double)g_103295d8)))
                                    {
                                        eax = ((uint32_t)loc_18 & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float)d43), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                                        loc_a0_f = (double)((float)d43);
                                    E_1016981b:;
                                        if ((xi_fsw(loc_a0_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
                                        {
                                            eax = xi_fsw(loc_a0_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                                        E_10169832:;
                                            l_c4.f_0 = (uintptr_t)(&l_48);
                                            l_c8.f_0 = (uintptr_t)(&l_9c);
                                            d44 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_a0_f * loc_6c_f) + loc_90_f));
                                            l_9c.f_0 = (float)((float)d44);
                                            d45 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_a0_f * loc_68_f) + loc_8c_f));
                                            ((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0 = (float)((float)d45);
                                            d46 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_a0_f * loc_64_f) + loc_88_f));
                                            ((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0 = (float)((float)d46);
                                            t47 = ZoneMap_IsPointInTriangle((struct o_10003890_v392 *)(&l_9c), (struct o_1016c390_1 *)(&l_48), eax, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
                                            eax = t47;
                                        E_10169873:;
                                            if (((uint8_t)eax) == 0u)
                                            {
                                                goto L_10169aa3;
                                            }
                                        E_1016987b:;
                                            d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_20)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_10))) + xi_fr(pnx_fcw, ((double)l_9c.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_0))) + ((double)((struct o_101693b0_v637 *)esi)->f_30));
                                            l_5c.f_0 = (float)((float)((double)((float)d48)));
                                            d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_24)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_14))) + xi_fr(pnx_fcw, ((double)l_9c.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_4))) + ((double)((struct o_101693b0_v637 *)esi)->f_34));
                                            l_58.f_0 = (float)((float)((double)((float)d49)));
                                            d50 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_28)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_18))) + xi_fr(pnx_fcw, ((double)l_9c.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_8))) + ((double)((struct o_101693b0_v637 *)esi)->f_38));
                                            l_54.f_0 = (float)((float)((double)((float)d50)));
                                            d51 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)((float)d50)));
                                            d52 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)((float)d49)));
                                            d53 = xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)((float)d48)));
                                            d54 = (double)l_74.f_0;
                                            d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * d51) + xi_fr(pnx_fcw, d52 * d52)) + xi_fr(pnx_fcw, d53 * d53));
                                            if (d54 <= d55)
                                            {
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * d51) + xi_fr(pnx_fcw, d52 * d52)) + xi_fr(pnx_fcw, d53 * d53));
                                                goto L_10169aa1;
                                            }
                                            loc_5c_f = (double)((float)d48);
                                            loc_58_f = (double)((float)d49);
                                            loc_54_f = (double)((float)d50);
                                            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * d51) + xi_fr(pnx_fcw, d52 * d52)) + xi_fr(pnx_fcw, d53 * d53));
                                        E_1016991c:;
                                            l_74.f_0 = (float)((float)((double)((float)x0)));
                                            d56 = (double)((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0;
                                            arg3->f_0 = (uint32_t)cow_f2bits(loc_5c_f);
                                            arg3->f_4 = (uint32_t)cow_f2bits(loc_58_f);
                                            arg3->f_8 = (uint32_t)cow_f2bits(loc_54_f);
                                            d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d56 * ((double)((struct o_101693b0_v637 *)esi)->f_98)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_8c))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_80)));
                                            ((struct o_101693b0_1 *)self)->f_3413c = (float)((float)d57);
                                            d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_9c)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_90))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_84)));
                                            ((struct o_101693b0_1 *)self)->f_34140 = (float)((float)d58);
                                            d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.p_2c)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_a0)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_94))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_48.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_88)));
                                            ((struct o_101693b0_1 *)self)->f_34144 = (float)((float)d59);
                                            t60 = ((((((((struct o_1003e450_2 *)ebp)->f_6 >> 0xfu) * 2u) | (((struct o_1003e450_2 *)ebp)->f_4 >> 0xfu)) * 2u) | (((struct o_1003e450_2 *)ebp)->f_2 >> 0xfu)) * 2u) | (((struct o_1003e450_2 *)ebp)->f_0 >> 0xfu);
                                            ((struct o_101693b0_1 *)self)->f_34148 = t60;
                                            t61 = (uint32_t)(((int32_t)(((struct o_101693b0_v637 *)esi)->f_a4 << 6u)) >> 0xcu);
                                            ((struct o_101693b0_1 *)self)->f_3414c = t61;
                                            t62 = (((struct o_101693b0_v637 *)esi)->f_a4 >> 2u) & 1u;
                                            ((struct o_101693b0_1 *)self)->f_34150 = t62;
                                            t63 = ((struct o_101693b0_v637 *)esi)->f_a4;
                                            t64 = (((t63 >> 0x1au) & 3u) << 3u) | ((t63 >> 3u) & 7u);
                                            ((struct o_101693b0_1 *)self)->f_34154 = t64;
                                            t65 = ((struct o_101693b0_v637 *)esi)->f_b0;
                                            ((struct o_101693b0_1 *)self)->f_34158 = t65;
                                            t66 = ((struct o_101693b0_v637 *)esi)->f_ac;
                                            ((struct o_101693b0_1 *)self)->f_3415c = (uint8_t)((uint8_t)t66);
                                            ((struct o_101693b0_1 *)self)->f_3415d = (uint8_t)((struct o_101693b0_v637 *)esi)->f_ad;
                                            ((struct o_101693b0_1 *)self)->f_3415e = (uint8_t)((struct o_101693b0_v637 *)esi)->f_ae;
                                            ((struct o_101693b0_1 *)self)->f_3415f = (uint8_t)((struct o_101693b0_v637 *)esi)->f_af;
                                            t67 = ((struct o_101693b0_v637 *)esi)->f_a8;
                                            ((struct o_101693b0_1 *)self)->f_1807c = t67;
                                            t68 = l_80.f_0;
                                            l_ad = (uint8_t)1u;
                                            ecx = t68;
                                            loc_a4 = l_a4.f_0;
                                            loc_a8 = l_a8.f_0;
                                            loc_ac = l_ac.f_0;
                                            loc_60 = l_60.f_0;
                                            loc_50 = l_50.f_0;
                                            loc_4c = l_4c.f_0;
                                            loc_70 = l_70.f_0;
                                            loc_80 = l_80.f_0;
                                            loc_84 = l_84;
                                            loc_90_f = (double)l_90.f_0;
                                            loc_8c_f = (double)l_8c.f_0;
                                            loc_88_f = (double)l_88.f_0;
                                            loc_6c_f = (double)l_6c.f_0;
                                            loc_68_f = (double)l_68.f_0;
                                            loc_64_f = (double)l_64.f_0;
                                        }
                                    }
                                }
                            L_10169ab2:;
                            E_10169ab2:;
                                l_84 = (uint32_t)(loc_84 + 1u);
                                if (((int32_t)(loc_84 + 1u)) < ((int16_t)((struct o_101693b0_v602 *)ecx)->f_c))
                                {
                                    eax = loc_84 + 1u;
                                    ebp = (uint32_t)ebp + 8u;
                                    loc_74 = *(uint32_t *)&l_74.f_0;
                                    loc_84 = loc_84 + 1u;
                                    goto L_101696c5;
                                }
                            E_10169aca:;
                                edx = loc_4c;
                                loc_74 = *(uint32_t *)&l_74.f_0;
                            }
                        }
                    }
                }
            L_10169ace:;
            E_10169ace:;
                l_4c.f_0 = (uint32_t)((uint32_t)edx + 8u);
                l_70.f_0 = (uint32_t)((uint32_t)loc_70 - 1u);
                if (loc_70 != 1u)
                {
                    eax = (uint32_t)loc_70 - 1u;
                    loc_4c = (uint32_t)edx + 8u;
                    edx = (uint32_t)edx + 8u;
                    loc_70 = (uint32_t)loc_70 - 1u;
                    goto L_10169598;
                }
                edx = (uint32_t)edx + 8u;
            }
        }
        else
        {
            edx = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            eax = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
        E_10169584:;
            edx = ((uint32_t)eax * 8u) + (uint32_t)edx;
        }
    E_10169ae4:;
        if (((struct o_100013c0_t3 *)edx)->f_0 != 0u)
        {
            eax = ((struct o_100013c0_t3 *)edx)->f_0;
            goto L_1016956f;
        }
    E_10169aee:;
        ecx = loc_50;
        edx = loc_60;
    L_10169af6:;
    E_10169af6:;
        l_50.f_0 = (uint32_t)((uint32_t)ecx + 1u);
        if (((int32_t)((uint32_t)ecx + 1u)) <= ((int32_t)loc_a8))
        {
            loc_50 = (uint32_t)ecx + 1u;
            ecx = (uint32_t)ecx + 1u;
            goto L_10169559;
        }
    E_10169b07:;
        eax = loc_a4;
    L_10169b0b:;
    E_10169b0b:;
        l_60.f_0 = (uint32_t)((uint32_t)edx + 1u);
        if (((int32_t)((uint32_t)edx + 1u)) <= ((int32_t)loc_ac))
        {
            loc_60 = (uint32_t)edx + 1u;
            edx = (uint32_t)edx + 1u;
            goto L_10169547;
        }
        edx = (uint32_t)edx + 1u;
    }
E_10169b1c:;
    *out_ebx = l_b4.f_0;
    *out_esi = l_bc.f_0;
    *out_edi = l_c0.f_0;
    *out_ebp = l_b8.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | l_ad;
L_10169aa1:;
E_10169aa1:;
L_10169aa3:;
E_10169aa3:;
    ecx = l_80.f_0;
    loc_a4 = l_a4.f_0;
    loc_a8 = l_a8.f_0;
    loc_ac = l_ac.f_0;
    loc_60 = l_60.f_0;
    loc_50 = l_50.f_0;
    loc_4c = l_4c.f_0;
    loc_70 = l_70.f_0;
    loc_80 = l_80.f_0;
    loc_84 = l_84;
    loc_90_f = (double)l_90.f_0;
    loc_8c_f = (double)l_8c.f_0;
    loc_88_f = (double)l_88.f_0;
    loc_6c_f = (double)l_6c.f_0;
    loc_68_f = (double)l_68.f_0;
    loc_64_f = (double)l_64.f_0;
    goto L_10169ab2;
L_10169b2d:;
E_10169b2d:;
    *out_ebx = loc_b4;
    *out_esi = loc_bc;
    *out_edi = loc_c0;
    *out_ebp = loc_b8;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef free_ftol_10311c6c
#undef l_4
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
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_ad
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_LineCollision_PfPfiii_101693b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a15) KO_LineCollision_PfPfiii_101693b0(((a0) == 0x101693d1u ? 1u : (a0) == 0x101693efu ? 2u : (a0) == 0x101693fcu ? 3u : (a0) == 0x10169407u ? 4u : (a0) == 0x10169417u ? 5u : (a0) == 0x10169421u ? 6u : (a0) == 0x1016942au ? 7u : (a0) == 0x1016943bu ? 8u : (a0) == 0x10169445u ? 9u : (a0) == 0x10169450u ? 10u : (a0) == 0x1016945au ? 11u : (a0) == 0x10169461u ? 12u : (a0) == 0x10169467u ? 13u : (a0) == 0x10169473u ? 14u : (a0) == 0x10169477u ? 15u : (a0) == 0x1016947eu ? 16u : (a0) == 0x10169488u ? 17u : (a0) == 0x10169494u ? 18u : (a0) == 0x10169498u ? 19u : (a0) == 0x1016949fu ? 20u : (a0) == 0x101694a6u ? 21u : (a0) == 0x101694adu ? 22u : (a0) == 0x101694afu ? 23u : (a0) == 0x101694b4u ? 24u : (a0) == 0x101694bbu ? 25u : (a0) == 0x101694c1u ? 26u : (a0) == 0x101694cdu ? 27u : (a0) == 0x101694d1u ? 28u : (a0) == 0x101694d8u ? 29u : (a0) == 0x101694e2u ? 30u : (a0) == 0x101694eeu ? 31u : (a0) == 0x101694f2u ? 32u : (a0) == 0x101694f9u ? 33u : (a0) == 0x101694fdu ? 34u : (a0) == 0x10169504u ? 35u : (a0) == 0x10169506u ? 36u : (a0) == 0x10169507u ? 37u : (a0) == 0x1016950bu ? 38u : (a0) == 0x10169515u ? 39u : (a0) == 0x10169520u ? 40u : (a0) == 0x10169524u ? 41u : (a0) == 0x10169543u ? 42u : (a0) == 0x10169547u ? 43u : (a0) == 0x10169559u ? 44u : (a0) == 0x1016956fu ? 45u : (a0) == 0x10169584u ? 46u : (a0) == 0x1016958cu ? 47u : (a0) == 0x10169594u ? 48u : (a0) == 0x10169598u ? 49u : (a0) == 0x101695a7u ? 50u : (a0) == 0x101695c3u ? 51u : (a0) == 0x101695d8u ? 52u : (a0) == 0x101695e7u ? 53u : (a0) == 0x101696c5u ? 54u : (a0) == 0x101697a7u ? 55u : (a0) == 0x1016981bu ? 56u : (a0) == 0x10169832u ? 57u : (a0) == 0x10169873u ? 58u : (a0) == 0x1016987bu ? 59u : (a0) == 0x1016991cu ? 60u : (a0) == 0x10169aa1u ? 61u : (a0) == 0x10169aa3u ? 62u : (a0) == 0x10169ab0u ? 63u : (a0) == 0x10169ab2u ? 64u : (a0) == 0x10169acau ? 65u : (a0) == 0x10169aceu ? 66u : (a0) == 0x10169ae4u ? 67u : (a0) == 0x10169aeeu ? 68u : (a0) == 0x10169af6u ? 69u : (a0) == 0x10169b07u ? 70u : (a0) == 0x10169b0bu ? 71u : (a0) == 0x10169b1cu ? 72u : (a0) == 0x10169b2du ? 73u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10052820_2 *)(uintptr_t)(a2), (struct o_1004e360_1 *)(uintptr_t)(a3), (struct o_10063180_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))

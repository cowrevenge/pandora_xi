/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016a2d0 */
#define XI_TYPED
#include "KO_fn_1016a2d0_1016a2d0.h"
#include "ZoneMap_IsPointInTriangle_1016c390.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t KO_fn_1016a2d0(uint32_t pnx_entry, struct o_1016a2d0_1 *self, struct o_10052820_2 *arg1, struct o_10052820_2 *arg2, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_1016a2d0_1 *machine_ebp, uintptr_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b5 (*(uint8_t *)(uintptr_t)(xi_my + (-181)))
#define l_b4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(uintptr_t *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-156)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uint32_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(float *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(float *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_n22267 *)(uintptr_t)(xi_my + (-84)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_100013c0_t3 l_bc;
    uint8_t l_b5;
    struct o_10005a40_v6653 l_b4;
    struct o_10005a40_v6146 l_b0;
    uintptr_t l_ac;
    struct o_10005a40_v6146 l_a8;
    struct o_10005a40_v6146 l_a4;
    struct o_10005a40_v6146 l_a0;
    struct o_100c63d0_v5265 l_9c;
    struct o_10005a40_v6653 l_90;
    struct o_10005a40_v6653 l_8c;
    struct o_10005a40_v6653 l_88;
    struct o_10005a40_v6653 l_84;
    struct o_10005a40_v6146 l_80;
    struct o_10005a40_v6146 l_7c;
    uint32_t l_78;
    float l_74;
    struct o_10005a40_v6653 l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_10005a40_v6653 l_68;
    float l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6653 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_n22267 l_54;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_4;
#endif
    double d10;
    double d16;
    double d17;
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
    double d35;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d57;
    double d6;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    uint32_t loc_58;
    uint32_t loc_5c;
    double loc_5c_f;
    uintptr_t loc_60;
    uintptr_t loc_64;
    double loc_68_f;
    double loc_6c_f;
    double loc_70_f;
    uintptr_t loc_74;
    uint32_t loc_78;
    uintptr_t loc_7c;
    uintptr_t loc_80;
    uint32_t loc_84;
    double loc_88_f;
    double loc_8c_f;
    double loc_90_f;
    uintptr_t loc_a0;
    uintptr_t loc_a4;
    uintptr_t loc_a8;
    uintptr_t loc_b0;
    double loc_b4_f;
    uint32_t loc_bc;
    uintptr_t loc_c0;
    uint32_t loc_c4;
    uintptr_t loc_c8;
    uintptr_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t45;
    uintptr_t t5;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t58;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c8.f_0;
            in_esi = l_c4.f_0;
            in_ebp = l_c0.f_0;
            in_ebx = l_bc.f_0;
            *out_ebp = l_c0.f_0;
            *out_ebx = l_bc.f_0;
            *out_edi = l_c8.f_0;
            *out_esi = l_c4.f_0;
            goto E_1016a2f9;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_c8.f_0;
            in_esi = l_c4.f_0;
            in_ebp = l_c0.f_0;
            in_ebx = l_bc.f_0;
            *out_ebp = l_c0.f_0;
            *out_ebx = l_bc.f_0;
            *out_edi = l_c8.f_0;
            *out_esi = l_c4.f_0;
            goto E_1016a317;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_c8.f_0;
            in_esi = l_c4.f_0;
            in_ebp = l_c0.f_0;
            in_ebx = l_bc.f_0;
            *out_ebp = l_c0.f_0;
            *out_ebx = l_bc.f_0;
            *out_edi = l_c8.f_0;
            *out_esi = l_c4.f_0;
            goto E_1016a324;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_c8.f_0;
            in_esi = l_c4.f_0;
            in_ebp = l_c0.f_0;
            in_ebx = l_bc.f_0;
            loc_74 = *(uint32_t *)&l_74;
            loc_64 = *(uint32_t *)&l_64;
            *out_ebp = l_c0.f_0;
            *out_ebx = l_bc.f_0;
            *out_edi = l_c8.f_0;
            *out_esi = l_c4.f_0;
            goto E_1016a32f;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1016a33f;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1016a349;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_1016a354;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016a369;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016a373;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016a380;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016a38a;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016a391;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016a397;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_1016a3a2;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_1016a3a6;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_1016a3ad;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_1016a3b7;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a3c2;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a3c6;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a3cd;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a3d4;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a3dc;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a3de;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016a3e3;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016a3ea;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016a3f0;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_1016a3fb;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_1016a3ff;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_1016a406;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a4 = l_a4.f_0;
            goto E_1016a410;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a41b;
        case 32:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a41f;
        case 33:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a426;
        case 34:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a42a;
        case 35:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a432;
        case 36:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a434;
        case 37:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a435;
        case 38:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a439;
        case 39:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a443;
        case 40:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a44f;
        case 41:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            goto E_1016a453;
        case 42:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_7c = l_7c.f_0;
            goto E_1016a475;
        case 43:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a479;
        case 44:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a48b;
        case 45:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a4a1;
        case 46:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a4c3;
        case 47:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a4d1;
        case 48:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a4d9;
        case 49:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a4dd;
        case 50:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a4e8;
        case 51:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a504;
        case 52:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a519;
        case 53:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a52e;
        case 54:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a60c;
        case 55:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016a6f1;
        case 56:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a75e;
        case 57:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a775;
        case 58:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016a7b8;
        case 59:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016a7c0;
        case 60:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016a867;
        case 61:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_5c_f = l_5c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016a8b7;
        case 62:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_5c_f = l_5c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016a8bf;
        case 63:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_5c_f = l_5c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016a8ce;
        case 64:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_5c_f = l_5c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016a8ec;
        case 65:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_5c_f = l_5c.f_0;
            goto E_1016a8ee;
        case 66:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016a8f7;
        case 67:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a8f9;
        case 68:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a911;
        case 69:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a915;
        case 70:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a92b;
        case 71:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a935;
        case 72:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a941;
        case 73:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a952;
        case 74:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a956;
        case 75:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_b4_f = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8.f_0;
            loc_a4 = l_a4.f_0;
            loc_a0 = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = *(uint32_t *)&l_84.f_0;
            loc_80 = l_80.f_0;
            loc_7c = l_7c.f_0;
            loc_78 = l_78;
            loc_70_f = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_60 = l_60.f_0;
            loc_5c = *(uint32_t *)&l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            goto E_1016a967;
        case 76:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            loc_bc = l_bc.f_0;
            goto E_1016a978;
        default:
            break;
    }
    l_bc.f_0 = in_ebx;
    l_c0.f_0 = in_ebp;
    l_c4.f_0 = in_esi;
    l_c8.f_0 = in_edi;
    l_ac = (uintptr_t)self;
    t1 = self->f_60;
    self->f_1807c = 0u;
    self->f_34150 = 0u;
    if (t1 == 0)
    {
        eax = 0u;
        loc_bc = in_ebx;
        loc_c0 = in_ebp;
        loc_c4 = in_esi;
        loc_c8 = in_edi;
        goto L_1016a978;
    }
    ecx = t1;
E_1016a2f9:;
    d2 = (double)arg1->f_4;
    d3 = (double)arg2->f_4;
    if (!(d2 < d3))
    {
        eax = *(uint32_t *)&arg1->f_4;
    E_1016a324:;
        *(uint32_t *)&l_74 = (uint32_t)eax;
        t5 = *(uint32_t *)&arg2->f_4;
        *(uint32_t *)&l_64 = (uint32_t)t5;
        edx = t5;
        loc_64 = t5;
        loc_74 = eax;
    }
    else
    {
        eax = *(uint32_t *)&arg1->f_4;
    E_1016a317:;
        *(uint32_t *)&l_64 = (uint32_t)eax;
        t4 = *(uint32_t *)&arg2->f_4;
        *(uint32_t *)&l_74 = (uint32_t)t4;
        ecx = t4;
        edx = in_edx;
        loc_64 = eax;
        loc_74 = t4;
    }
E_1016a32f:;
    *out_edx = edx;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_40) + ((double)arg1->f_0)) * ((double)g_10329ce4));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1016a33f:;
    if (((int32_t)eax) < 0)
    {
        loc_bc = l_bc.f_0;
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        goto L_1016a978;
    }
    edi = eax;
E_1016a349:;
    if (((int32_t)edi) >= ((int32_t)self->f_48))
    {
        loc_bc = l_bc.f_0;
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        goto L_1016a978;
    }
    ebp = self->f_48;
E_1016a354:;
    *out_ecx = l_ac;
    t9 = l_ac;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_n22268 *)l_ac)->f_44) + ((double)arg1->f_8)) * ((double)g_10329ce4));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_1016a369:;
    if (((int32_t)eax) < 0)
    {
        loc_bc = l_bc.f_0;
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        goto L_1016a978;
    }
E_1016a373:;
    if (((int32_t)eax) >= ((int32_t)((struct o_n22268 *)l_ac)->f_4c))
    {
        loc_bc = l_bc.f_0;
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        goto L_1016a978;
    }
    esi = l_ac;
E_1016a380:;
    if (((struct o_1016a2d0_v486 *)esi)->f_34139 == 0u)
    {
    E_1016a3e3:;
        if (((int32_t)((uint32_t)edi - 1u)) >= 0)
        {
            ecx = (uint32_t)edi - 1u;
        E_1016a3f0:;
            l_a4.f_0 = (uint32_t)((uint32_t)ebp - 1u);
            if (((int32_t)ecx) > ((int32_t)((uint32_t)ebp - 1u)))
            {
                loc_a4 = (uint32_t)ebp - 1u;
            }
            else
            {
            E_1016a3fb:;
                l_a4.f_0 = ecx;
                loc_a4 = ecx;
            }
        }
        else
        {
        E_1016a3ea:;
            l_a4.f_0 = 0u;
            loc_a4 = 0u;
        }
    E_1016a3ff:;
        if (((int32_t)((uint32_t)edi + 1u)) >= 0)
        {
            ecx = (uint32_t)edi + 1u;
        E_1016a410:;
            l_a8.f_0 = (uint32_t)((uint32_t)ebp - 1u);
            if (((int32_t)ecx) > ((int32_t)((uint32_t)ebp - 1u)))
            {
                loc_a8 = (uint32_t)ebp - 1u;
            }
            else
            {
            E_1016a41b:;
                l_a8.f_0 = ecx;
                loc_a8 = ecx;
            }
        }
        else
        {
        E_1016a406:;
            l_a8.f_0 = 0u;
            loc_a8 = 0u;
        }
    E_1016a41f:;
        if (((int32_t)((uint32_t)eax - 1u)) >= 0)
        {
            ecx = (uint32_t)eax - 1u;
        E_1016a42a:;
            if (((int32_t)ecx) > ((int32_t)(((struct o_10005a40_v6773 *)esi)->f_4c - 1u)))
            {
                edx = ((struct o_10005a40_v6773 *)esi)->f_4c - 1u;
            E_1016a432:;
                ecx = edx;
            }
        }
        else
        {
        E_1016a426:;
            ecx = 0u;
        }
    E_1016a434:;
        eax = (uint32_t)eax + 1u;
    }
    else
    {
    E_1016a38a:;
        if (((int32_t)((uint32_t)edi - 2u)) >= 0)
        {
            ecx = (uint32_t)edi - 2u;
        E_1016a397:;
            l_a4.f_0 = (uint32_t)((uint32_t)ebp - 1u);
            if (((int32_t)ecx) > ((int32_t)((uint32_t)ebp - 1u)))
            {
                loc_a4 = (uint32_t)ebp - 1u;
            }
            else
            {
            E_1016a3a2:;
                l_a4.f_0 = ecx;
                loc_a4 = ecx;
            }
        }
        else
        {
        E_1016a391:;
            l_a4.f_0 = 0u;
            loc_a4 = 0u;
        }
    E_1016a3a6:;
        if (((int32_t)((uint32_t)edi + 2u)) >= 0)
        {
            ecx = (uint32_t)edi + 2u;
        E_1016a3b7:;
            l_a8.f_0 = (uint32_t)((uint32_t)ebp - 1u);
            if (((int32_t)ecx) > ((int32_t)((uint32_t)ebp - 1u)))
            {
                loc_a8 = (uint32_t)ebp - 1u;
            }
            else
            {
            E_1016a3c2:;
                l_a8.f_0 = ecx;
                loc_a8 = ecx;
            }
        }
        else
        {
        E_1016a3ad:;
            l_a8.f_0 = 0u;
            loc_a8 = 0u;
        }
    E_1016a3c6:;
        if (((int32_t)((uint32_t)eax - 2u)) >= 0)
        {
            ecx = (uint32_t)eax - 2u;
        E_1016a3d4:;
            if (((int32_t)ecx) > ((int32_t)(((struct o_10005a40_v6773 *)esi)->f_4c - 1u)))
            {
                edx = ((struct o_10005a40_v6773 *)esi)->f_4c - 1u;
            E_1016a3dc:;
                ecx = edx;
            }
        E_1016a3de:;
            eax = (uint32_t)eax + 2u;
        }
        else
        {
        E_1016a3cd:;
            eax = (uint32_t)eax + 2u;
            ecx = 0u;
        }
    }
E_1016a435:;
    if (((int32_t)eax) >= 0)
    {
    E_1016a443:;
        t13 = ((struct o_10005a40_v6773 *)esi)->f_4c - 1u;
        l_b0.f_0 = t13;
        if (((int32_t)eax) > ((int32_t)(((struct o_10005a40_v6773 *)esi)->f_4c - 1u)))
        {
            loc_b0 = t13;
        }
        else
        {
        E_1016a44f:;
            l_b0.f_0 = eax;
            loc_b0 = eax;
        }
    }
    else
    {
    E_1016a439:;
        l_b0.f_0 = 0u;
        loc_b0 = 0u;
    }
E_1016a453:;
    *(uint32_t *)&l_5c.f_0 = 0x49742400u;
    *(uint32_t *)&l_84.f_0 = 0x49742400u;
    l_7c.f_0 = ecx;
    if (((int32_t)ecx) > ((int32_t)loc_b0))
    {
        eax = loc_b0;
    }
    else
    {
        edx = ecx;
        loc_7c = ecx;
    E_1016a475:;
        eax = loc_a4;
        loc_5c = 0x49742400u;
        loc_84 = 0x49742400u;
    L_1016a479:;
    E_1016a479:;
        l_80.f_0 = eax;
        if (((int32_t)eax) > ((int32_t)loc_a8))
        {
            goto L_1016a956;
        }
        ecx = eax;
        loc_80 = eax;
    L_1016a48b:;
    E_1016a48b:;
        if (((struct o_10168470_v594 *)esi)->f_60[((int32_t)((uint32_t)ecx) + (int32_t)(((struct o_10168470_v594 *)esi)->f_48 * (uint32_t)edx))] == 0u)
        {
            goto L_1016a941;
        }
        eax = ((struct o_10168470_v594 *)esi)->f_60[((int32_t)((uint32_t)ecx) + (int32_t)(((struct o_10168470_v594 *)esi)->f_48 * (uint32_t)edx))];
    L_1016a4a1:;
    E_1016a4a1:;
        l_a0.f_0 = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
        t14 = ((struct o_1014ca20_0 *)eax)->f_0 & 0x800u;
        l_58.f_0 = t14;
        if (((((struct o_1014ca20_0 *)eax)->f_0 >> 8u) & 0x20u) == 0u)
        {
            ecx = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
            esi = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            loc_a0 = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            eax = ((struct o_1014ca20_0 *)eax)->f_0;
            loc_58 = t14;
        E_1016a4d1:;
            if (((int32_t)ecx) > 0)
            {
            E_1016a4d9:;
                l_60.f_0 = ecx;
                loc_60 = ecx;
            L_1016a4dd:;
            E_1016a4dd:;
                if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
                {
                    ebp = ((struct o_1000d400_0 *)esi)->f_4;
                E_1016a4e8:;
                    d16 = (double)(*((struct o_n22265 **)esi))->f_b4;
                    d17 = (double)l_74;
                    if ((xi_fsw(d16, d17, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d16, d17, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        esi = (uintptr_t)(*((struct o_n22265 **)esi));
                        edi = ((struct o_100030c0_v5 *)ebp)->f_8;
                    E_1016a504:;
                        d18 = (double)((struct o_101693b0_v556 *)esi)->f_b8;
                        d19 = (double)l_64;
                        if (!(d18 < d19))
                        {
                        E_1016a519:;
                            if (((struct o_n22268 *)l_ac)->f_4 != ((struct o_100d5b10_v291 *)esi)->f_bc)
                            {
                            E_1016a52e:;
                                d20 = xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_50) * ((double)arg1->f_4));
                                d21 = xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_60) * ((double)arg1->f_8));
                                l_78 = 0u;
                                d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 + d20) + xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)((struct o_101693b0_v558 *)esi)->f_40))) + ((double)((struct o_101693b0_v558 *)esi)->f_70));
                                l_90.f_0 = (float)((float)((double)((float)d22)));
                                d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_64) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_54) * ((double)arg1->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_44) * ((double)arg1->f_0))) + ((double)((struct o_101693b0_v558 *)esi)->f_74));
                                l_8c.f_0 = (float)((float)((double)((float)d23)));
                                d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_68) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_58) * ((double)arg1->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_48) * ((double)arg1->f_0))) + ((double)((struct o_101693b0_v558 *)esi)->f_78));
                                l_88.f_0 = (float)((float)((double)((float)d24)));
                                d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_48) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_58) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_68) * ((double)arg2->f_8))) + ((double)((struct o_101693b0_v558 *)esi)->f_78));
                                d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_44) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_54) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_64) * ((double)arg2->f_8))) + ((double)((struct o_101693b0_v558 *)esi)->f_74));
                                d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_50) * ((double)arg2->f_4)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_60) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)((struct o_101693b0_v558 *)esi)->f_40))) + ((double)((struct o_101693b0_v558 *)esi)->f_70));
                                l_4.f_0 = (float)((float)((double)((float)d25)));
                                d28 = (double)((float)xi_fr(pnx_fcw, d27 - ((double)((float)d22))));
                                l_70.f_0 = (float)((float)d28);
                                d29 = (double)((float)xi_fr(pnx_fcw, d26 - ((double)((float)d23))));
                                l_6c.f_0 = (float)((float)d29);
                                d30 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d25)) - ((double)((float)d24))));
                                l_68.f_0 = (float)((float)d30);
                                if (((int16_t)((struct o_100dc0e0_v17 *)ebp)->f_c) <= 0)
                                {
                                    goto L_1016a911;
                                }
                                eax = (uintptr_t)arg1;
                                loc_78 = 0u;
                                loc_90_f = (double)((float)d22);
                                loc_8c_f = (double)((float)d23);
                                loc_88_f = (double)((float)d24);
                                loc_70_f = d28;
                                loc_6c_f = d29;
                                loc_68_f = d30;
                            L_1016a60c:;
                            E_1016a60c:;
                                t31 = *(uint32_t *)&((struct o_1016a2d0_v627 *)ebp)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)edi)->f_6 & 0x7fffu)].f_0;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_54.p_24)->f_0 = t31;
                                t32 = *(uint32_t *)&((struct o_1016a2d0_v627 *)ebp)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)edi)->f_6 & 0x7fffu)].f_4;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_54.p_28)->f_0 = t32;
                                t33 = *(uint32_t *)&((struct o_1016a2d0_v627 *)ebp)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)edi)->f_6 & 0x7fffu)].f_8;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0 = t33;
                                t34 = ((struct o_1016a2d0_v627 *)ebp)->f_0 + ((((struct o_1003e450_2 *)edi)->f_0 & 0x7fffu) * 0xcu);
                                d35 = xi_fr(pnx_fcw, cow_bits2f(t31) * ((double)g_1032a3f0));
                                *((uintptr_t *)&l_54.f_30) = t34;
                                t36 = ((struct o_1016a2d0_v627 *)ebp)->f_0 + ((((struct o_1003e450_2 *)edi)->f_2 & 0x3fffu) * 0xcu);
                                *((uintptr_t *)&l_54.f_34) = t36;
                                ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0 = (float)((float)((double)((float)d35)));
                                t37 = ((struct o_1016a2d0_v627 *)ebp)->f_0 + ((((struct o_1003e450_2 *)edi)->f_4 & 0x3fffu) * 0xcu);
                                d38 = xi_fr(pnx_fcw, cow_bits2f(t32) * ((double)g_1032a3f0));
                                *(&l_54.f_38) = t37;
                                ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0 = (float)((float)((double)((float)d38)));
                                d39 = xi_fr(pnx_fcw, cow_bits2f(t33) * ((double)g_1032a3f0));
                                ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0 = (float)((float)((double)((float)d39)));
                                d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d39 * loc_68_f) + xi_fr(pnx_fcw, ((double)((float)d38)) * loc_6c_f)) + xi_fr(pnx_fcw, ((double)((float)d35)) * loc_70_f));
                                if (d40 == ((double)g_103295d8))
                                {
                                    x0 = d40;
                                E_1016a8f7:;
                                }
                                else
                                {
                                    eax = (((struct o_1016a2d0_v627 *)ebp)->f_0 & 0xffff0000u) | ((uint16_t)xi_fsw(d40, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                                    ecx = t34;
                                    edx = t37;
                                    loc_30_f = (double)((float)d35);
                                    loc_2c_f = (double)((float)d38);
                                    loc_28_f = (double)((float)d39);
                                    x0 = d40;
                                E_1016a6f1:;
                                    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_28_f * loc_88_f) + xi_fr(pnx_fcw, loc_2c_f * loc_8c_f)) + xi_fr(pnx_fcw, loc_30_f * loc_90_f)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_28_f * ((double)((struct o_10003890_v392 *)ecx)->f_8)) + xi_fr(pnx_fcw, loc_2c_f * ((double)((struct o_10003890_v392 *)ecx)->f_4))) + xi_fr(pnx_fcw, loc_30_f * ((double)((struct o_10003890_v392 *)ecx)->f_0)))) * xi_fr(pnx_fcw, ((double)g_1032a3f0) / x0));
                                    l_b4.f_0 = (float)((float)((double)((float)d41)));
                                    if (!(((double)((float)d41)) < ((double)g_103295d8)))
                                    {
                                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float)d41), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                                        loc_b4_f = (double)((float)d41);
                                    E_1016a75e:;
                                        if ((xi_fsw(loc_b4_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
                                        {
                                        E_1016a775:;
                                            l_cc.f_0 = (uintptr_t)(&l_54);
                                            l_d0.f_0 = (uintptr_t)(&l_9c);
                                            d42 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_b4_f * loc_70_f) + loc_90_f));
                                            l_9c.f_0 = (float)((float)d42);
                                            d43 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_b4_f * loc_6c_f) + loc_8c_f));
                                            ((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0 = (float)((float)d43);
                                            d44 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_b4_f * loc_68_f) + loc_88_f));
                                            ((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0 = (float)((float)d44);
                                            t45 = ZoneMap_IsPointInTriangle((struct o_10003890_v392 *)(&l_9c), (struct o_1016c390_1 *)(&l_54), (uintptr_t)(&l_54), (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
                                            eax = t45;
                                        E_1016a7b8:;
                                            if (((uint8_t)eax) == 0u)
                                            {
                                                loc_5c_f = (double)l_5c.f_0;
                                                goto L_1016a8ee;
                                            }
                                        E_1016a7c0:;
                                            d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0) * ((double)((struct o_1016a2d0_v661 *)esi)->f_28)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0) * ((double)((struct o_1016a2d0_v661 *)esi)->f_18))) + xi_fr(pnx_fcw, ((double)l_9c.f_0) * ((double)((struct o_1016a2d0_v661 *)esi)->f_8))) + ((double)((struct o_1016a2d0_v661 *)esi)->f_38));
                                            d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0) * ((double)((struct o_1016a2d0_v661 *)esi)->f_24)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0) * ((double)((struct o_1016a2d0_v661 *)esi)->f_14))) + xi_fr(pnx_fcw, ((double)l_9c.f_0) * ((double)((struct o_1016a2d0_v661 *)esi)->f_4))) + ((double)((struct o_1016a2d0_v661 *)esi)->f_34));
                                            d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0) * ((double)((struct o_1016a2d0_v661 *)esi)->f_20)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0) * ((double)((struct o_1016a2d0_v661 *)esi)->f_10))) + xi_fr(pnx_fcw, ((double)l_9c.f_0) * ((double)((struct o_1016a2d0_v661 *)esi)->f_0))) + ((double)((struct o_1016a2d0_v661 *)esi)->f_30));
                                            l_10.f_0 = (float)((float)((double)((float)d46)));
                                            d49 = xi_fr(pnx_fcw, ((double)arg1->f_0) - d48);
                                            l_b4.f_0 = (float)((float)((double)((float)d49)));
                                            d50 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)((float)d46)));
                                            d51 = xi_fr(pnx_fcw, ((double)arg1->f_4) - d47);
                                            d52 = (double)l_5c.f_0;
                                            d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d50 * d50) + xi_fr(pnx_fcw, d51 * d51)) + xi_fr(pnx_fcw, ((double)((float)d49)) * ((double)((float)d49))));
                                            if ((xi_fsw(d52, d53, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                                            {
                                                ecx = l_ac;
                                                loc_5c_f = (double)l_5c.f_0;
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d50 * d50) + xi_fr(pnx_fcw, d51 * d51)) + xi_fr(pnx_fcw, ((double)((float)d49)) * ((double)((float)d49))));
                                            }
                                            else
                                            {
                                                ecx = l_ac;
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d50 * d50) + xi_fr(pnx_fcw, d51 * d51)) + xi_fr(pnx_fcw, ((double)((float)d49)) * ((double)((float)d49))));
                                            E_1016a867:;
                                                t54 = ((struct o_1016a2d0_v661 *)esi)->f_a4;
                                                l_b5 = (uint8_t)1u;
                                                t55 = (t54 >> 2u) & 1u;
                                                ((struct o_1016a2d0_v679 *)ecx)->f_34150 = t55;
                                                l_5c.f_0 = (float)((float)((double)((float)x0)));
                                                t56 = ((((((((struct o_1003e450_2 *)edi)->f_6 >> 0xfu) * 2u) | (((struct o_1003e450_2 *)edi)->f_4 >> 0xfu)) * 2u) | (((struct o_1003e450_2 *)edi)->f_2 >> 0xfu)) * 2u) | (((struct o_1003e450_2 *)edi)->f_0 >> 0xfu);
                                                ((struct o_1016a2d0_v679 *)ecx)->f_34148 = t56;
                                                loc_5c_f = (double)((float)x0);
                                            }
                                        E_1016a8b7:;
                                            if (l_58.f_0 != 0u)
                                            {
                                                goto L_1016a8ec;
                                            }
                                            eax = l_58.f_0;
                                        E_1016a8bf:;
                                            d57 = (double)l_84.f_0;
                                            if ((xi_fsw(d57, x0, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                                            {
                                                goto L_1016a8ec;
                                            }
                                        E_1016a8ce:;
                                            l_84.f_0 = (float)((float)((double)((float)x0)));
                                            t58 = ((struct o_1016a2d0_v661 *)esi)->f_a8;
                                            ((struct o_1016a2d0_v689 *)ecx)->f_1807c = t58;
                                            l_b5 = (uint8_t)1u;
                                            loc_a4 = l_a4.f_0;
                                            loc_a8 = l_a8.f_0;
                                            loc_b0 = l_b0.f_0;
                                            loc_7c = l_7c.f_0;
                                            loc_80 = l_80.f_0;
                                            loc_a0 = l_a0.f_0;
                                            loc_58 = l_58.f_0;
                                            loc_60 = l_60.f_0;
                                            loc_78 = l_78;
                                            loc_90_f = (double)l_90.f_0;
                                            loc_8c_f = (double)l_8c.f_0;
                                            loc_88_f = (double)l_88.f_0;
                                            loc_70_f = (double)l_70.f_0;
                                            loc_6c_f = (double)l_6c.f_0;
                                            loc_68_f = (double)l_68.f_0;
                                        }
                                    }
                                }
                            L_1016a8f9:;
                            E_1016a8f9:;
                                l_78 = (uint32_t)(loc_78 + 1u);
                                if (((int32_t)(loc_78 + 1u)) < ((int16_t)((struct o_1016a2d0_v627 *)ebp)->f_c))
                                {
                                    eax = loc_78 + 1u;
                                    edi = (uint32_t)edi + 8u;
                                    loc_5c = *(uint32_t *)&l_5c.f_0;
                                    loc_84 = *(uint32_t *)&l_84.f_0;
                                    loc_78 = loc_78 + 1u;
                                    goto L_1016a60c;
                                }
                                loc_5c = *(uint32_t *)&l_5c.f_0;
                                loc_84 = *(uint32_t *)&l_84.f_0;
                            }
                        }
                    }
                L_1016a911:;
                E_1016a911:;
                    esi = loc_a0;
                }
            E_1016a915:;
                l_a0.f_0 = (uint32_t)((uint32_t)esi + 8u);
                l_60.f_0 = (uint32_t)((uint32_t)loc_60 - 1u);
                if (loc_60 != 1u)
                {
                    eax = (uint32_t)loc_60 - 1u;
                    loc_a0 = (uint32_t)esi + 8u;
                    esi = (uint32_t)esi + 8u;
                    loc_60 = (uint32_t)loc_60 - 1u;
                    goto L_1016a4dd;
                }
                esi = (uint32_t)esi + 8u;
            }
        }
        else
        {
            ecx = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
            esi = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
        E_1016a4c3:;
            t15 = ((uint32_t)ecx * 8u) + (uint32_t)esi;
            l_a0.f_0 = t15;
            esi = t15;
        }
    E_1016a92b:;
        if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
        {
            eax = ((struct o_100013c0_t3 *)esi)->f_0;
            goto L_1016a4a1;
        }
    E_1016a935:;
        ecx = loc_80;
        edx = loc_7c;
        esi = l_ac;
    L_1016a941:;
    E_1016a941:;
        l_80.f_0 = (uint32_t)((uint32_t)ecx + 1u);
        if (((int32_t)((uint32_t)ecx + 1u)) <= ((int32_t)loc_a8))
        {
            loc_80 = (uint32_t)ecx + 1u;
            ecx = (uint32_t)ecx + 1u;
            goto L_1016a48b;
        }
    E_1016a952:;
        eax = loc_a4;
    L_1016a956:;
    E_1016a956:;
        l_7c.f_0 = (uint32_t)((uint32_t)edx + 1u);
        if (((int32_t)((uint32_t)edx + 1u)) <= ((int32_t)loc_b0))
        {
            loc_7c = (uint32_t)edx + 1u;
            edx = (uint32_t)edx + 1u;
            goto L_1016a479;
        }
    }
E_1016a967:;
    *out_ebx = l_bc.f_0;
    *out_esi = l_c4.f_0;
    *out_edi = l_c8.f_0;
    *out_ebp = l_c0.f_0;
    return ((uint32_t)eax & 0xffffff00u) | l_b5;
L_1016a8ec:;
E_1016a8ec:;
L_1016a8ee:;
E_1016a8ee:;
    loc_a4 = l_a4.f_0;
    loc_a8 = l_a8.f_0;
    loc_b0 = l_b0.f_0;
    loc_7c = l_7c.f_0;
    loc_80 = l_80.f_0;
    loc_a0 = l_a0.f_0;
    loc_58 = l_58.f_0;
    loc_60 = l_60.f_0;
    loc_78 = l_78;
    loc_90_f = (double)l_90.f_0;
    loc_8c_f = (double)l_8c.f_0;
    loc_88_f = (double)l_88.f_0;
    loc_70_f = (double)l_70.f_0;
    loc_6c_f = (double)l_6c.f_0;
    loc_68_f = (double)l_68.f_0;
    goto L_1016a8f9;
L_1016a978:;
E_1016a978:;
    *out_ebx = loc_bc;
    *out_esi = loc_c4;
    *out_edi = loc_c8;
    *out_ebp = loc_c0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_4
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
#undef l_b0
#undef l_b4
#undef l_b5
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_1016a2d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a14) KO_fn_1016a2d0(((a0) == 0x1016a2f9u ? 1u : (a0) == 0x1016a317u ? 2u : (a0) == 0x1016a324u ? 3u : (a0) == 0x1016a32fu ? 4u : (a0) == 0x1016a33fu ? 5u : (a0) == 0x1016a349u ? 6u : (a0) == 0x1016a354u ? 7u : (a0) == 0x1016a369u ? 8u : (a0) == 0x1016a373u ? 9u : (a0) == 0x1016a380u ? 10u : (a0) == 0x1016a38au ? 11u : (a0) == 0x1016a391u ? 12u : (a0) == 0x1016a397u ? 13u : (a0) == 0x1016a3a2u ? 14u : (a0) == 0x1016a3a6u ? 15u : (a0) == 0x1016a3adu ? 16u : (a0) == 0x1016a3b7u ? 17u : (a0) == 0x1016a3c2u ? 18u : (a0) == 0x1016a3c6u ? 19u : (a0) == 0x1016a3cdu ? 20u : (a0) == 0x1016a3d4u ? 21u : (a0) == 0x1016a3dcu ? 22u : (a0) == 0x1016a3deu ? 23u : (a0) == 0x1016a3e3u ? 24u : (a0) == 0x1016a3eau ? 25u : (a0) == 0x1016a3f0u ? 26u : (a0) == 0x1016a3fbu ? 27u : (a0) == 0x1016a3ffu ? 28u : (a0) == 0x1016a406u ? 29u : (a0) == 0x1016a410u ? 30u : (a0) == 0x1016a41bu ? 31u : (a0) == 0x1016a41fu ? 32u : (a0) == 0x1016a426u ? 33u : (a0) == 0x1016a42au ? 34u : (a0) == 0x1016a432u ? 35u : (a0) == 0x1016a434u ? 36u : (a0) == 0x1016a435u ? 37u : (a0) == 0x1016a439u ? 38u : (a0) == 0x1016a443u ? 39u : (a0) == 0x1016a44fu ? 40u : (a0) == 0x1016a453u ? 41u : (a0) == 0x1016a475u ? 42u : (a0) == 0x1016a479u ? 43u : (a0) == 0x1016a48bu ? 44u : (a0) == 0x1016a4a1u ? 45u : (a0) == 0x1016a4c3u ? 46u : (a0) == 0x1016a4d1u ? 47u : (a0) == 0x1016a4d9u ? 48u : (a0) == 0x1016a4ddu ? 49u : (a0) == 0x1016a4e8u ? 50u : (a0) == 0x1016a504u ? 51u : (a0) == 0x1016a519u ? 52u : (a0) == 0x1016a52eu ? 53u : (a0) == 0x1016a60cu ? 54u : (a0) == 0x1016a6f1u ? 55u : (a0) == 0x1016a75eu ? 56u : (a0) == 0x1016a775u ? 57u : (a0) == 0x1016a7b8u ? 58u : (a0) == 0x1016a7c0u ? 59u : (a0) == 0x1016a867u ? 60u : (a0) == 0x1016a8b7u ? 61u : (a0) == 0x1016a8bfu ? 62u : (a0) == 0x1016a8ceu ? 63u : (a0) == 0x1016a8ecu ? 64u : (a0) == 0x1016a8eeu ? 65u : (a0) == 0x1016a8f7u ? 66u : (a0) == 0x1016a8f9u ? 67u : (a0) == 0x1016a911u ? 68u : (a0) == 0x1016a915u ? 69u : (a0) == 0x1016a92bu ? 70u : (a0) == 0x1016a935u ? 71u : (a0) == 0x1016a941u ? 72u : (a0) == 0x1016a952u ? 73u : (a0) == 0x1016a956u ? 74u : (a0) == 0x1016a967u ? 75u : (a0) == 0x1016a978u ? 76u : 0u), (struct o_1016a2d0_1 *)(uintptr_t)(a1), (struct o_10052820_2 *)(uintptr_t)(a2), (struct o_10052820_2 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_1016a2d0_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))

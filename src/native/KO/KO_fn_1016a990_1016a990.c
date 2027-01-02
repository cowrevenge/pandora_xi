/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016a990 */
#define XI_TYPED
#include "KO_fn_1016a990_1016a990.h"
#include "ZoneMap_IsPointInTriangle_1016c390.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t KO_fn_1016a990(uint32_t pnx_entry, uintptr_t self, struct o_10169b40_2 *arg1, struct o_10169b40_2 *arg2, struct o_10169b40_4 *arg3, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_b9 (*(uint8_t *)(uintptr_t)(xi_my + (-185)))
#define l_b8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-156)))
#define l_90 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(uint32_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(float *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(float *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_n22267 *)(uintptr_t)(xi_my + (-84)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_100013c0_t3 l_c0;
    uint8_t l_b9;
    struct o_10005a40_v6146 l_b8;
    struct o_10005a40_v6146 l_b4;
    struct o_10005a40_v6146 l_b0;
    struct o_10005a40_v6653 l_ac;
    struct o_10005a40_v6653 l_a8;
    struct o_10005a40_v6653 l_a4;
    struct o_10005a40_v6653 l_a0;
    struct o_100c63d0_v5265 l_9c;
    struct o_10005a40_v6653 l_90;
    struct o_10005a40_v6653 l_8c;
    struct o_10005a40_v6653 l_88;
    uint32_t l_84;
    struct o_10005a40_v6146 l_80;
    struct o_10005a40_v6653 l_7c;
    float l_78;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6146 l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_10005a40_v6653 l_68;
    struct o_10005a40_v6653 l_64;
    float l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_n22267 l_54;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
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
    double d33;
    double d34;
    double d39;
    double d41;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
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
    double d62;
    double d63;
    double d64;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    uintptr_t loc_24;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    double loc_64_f;
    double loc_68_f;
    double loc_6c_f;
    uintptr_t loc_70;
    uint32_t loc_74;
    uintptr_t loc_78;
    uint32_t loc_7c;
    uintptr_t loc_80;
    uint32_t loc_84;
    double loc_88_f;
    double loc_8c_f;
    double loc_90_f;
    double loc_a0_f;
    double loc_a4_f;
    double loc_a8_f;
    double loc_ac_f;
    uintptr_t loc_b0;
    uintptr_t loc_b4;
    uintptr_t loc_b8;
    uint32_t loc_c0;
    uintptr_t loc_c4;
    uint32_t loc_c8;
    uintptr_t loc_cc;
    uintptr_t t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t60;
    uint32_t t61;
    uint32_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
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
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_1016a9b1;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_1016a9cf;
        case 3:
            eax = in_eax;
            self = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_1016a9dc;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            loc_78 = *(uint32_t *)&l_78;
            loc_60 = *(uint32_t *)&l_60;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_1016a9e7;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_1016a9f7;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_1016aa01;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_1016aa0a;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016aa1b;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016aa25;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016aa30;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016aa3a;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016aa41;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016aa47;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_1016aa53;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_1016aa57;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_1016aa5e;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_1016aa68;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aa74;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aa78;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aa7f;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aa86;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aa8d;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aa8f;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016aa94;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016aa9b;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016aaa1;
        case 27:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_1016aaad;
        case 28:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_1016aab1;
        case 29:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_1016aab8;
        case 30:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b4 = l_b4.f_0;
            goto E_1016aac2;
        case 31:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aace;
        case 32:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aad2;
        case 33:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aad9;
        case 34:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aadd;
        case 35:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aae4;
        case 36:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aae6;
        case 37:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aae7;
        case 38:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aaeb;
        case 39:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            goto E_1016aaf5;
        case 40:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_1016ab00;
        case 41:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            goto E_1016ab04;
        case 42:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_58 = l_58.f_0;
            goto E_1016ab23;
        case 43:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016ab27;
        case 44:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016ab39;
        case 45:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016ab4f;
        case 46:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016ab64;
        case 47:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016ab6c;
        case 48:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016ab74;
        case 49:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016ab78;
        case 50:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016ab87;
        case 51:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016aba3;
        case 52:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016abb8;
        case 53:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016abc7;
        case 54:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016acee;
        case 55:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016add9;
        case 56:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016ae0f;
        case 57:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016ae83;
        case 58:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016ae9a;
        case 59:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016aedb;
        case 60:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1016aee3;
        case 61:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016af84;
        case 62:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016b12c;
        case 63:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            goto E_1016b12e;
        case 64:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016b13b;
        case 65:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016b13d;
        case 66:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016b155;
        case 67:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016b159;
        case 68:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016b16f;
        case 69:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016b179;
        case 70:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016b181;
        case 71:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016b192;
        case 72:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016b196;
        case 73:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac_f = l_ac.f_0;
            loc_a8_f = l_a8.f_0;
            loc_a4_f = l_a4.f_0;
            loc_a0_f = l_a0.f_0;
            loc_90_f = l_90.f_0;
            loc_8c_f = l_8c.f_0;
            loc_88_f = l_88.f_0;
            loc_84 = l_84;
            loc_80 = l_80.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c_f = l_6c.f_0;
            loc_68_f = l_68.f_0;
            loc_64_f = l_64.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_30_f = ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
            loc_2c_f = ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
            loc_28_f = ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
            loc_24 = *((uintptr_t *)&l_54.f_30);
            loc_18_f = l_18.f_0;
            loc_14_f = l_14.f_0;
            loc_10_f = l_10.f_0;
            goto E_1016b1a7;
        case 74:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_cc = l_cc.f_0;
            loc_c8 = l_c8.f_0;
            loc_c4 = l_c4.f_0;
            loc_c0 = l_c0.f_0;
            goto E_1016b1b8;
        default:
            break;
    }
    l_c0.f_0 = in_ebx;
    l_c4.f_0 = in_ebp;
    l_c8.f_0 = in_esi;
    l_cc.f_0 = in_edi;
    t1 = ((struct o_1016a990_1 *)self)->f_60;
    ((struct o_1016a990_1 *)self)->f_1807c = 0u;
    if (t1 == 0)
    {
        eax = t1;
        loc_c0 = in_ebx;
        loc_c4 = in_ebp;
        loc_c8 = in_esi;
        loc_cc = in_edi;
        goto L_1016b1b8;
    }
    eax = t1;
E_1016a9b1:;
    d2 = (double)arg1->f_4;
    d3 = (double)arg2->f_4;
    if (!(d2 < d3))
    {
        eax = *(uint32_t *)&arg1->f_4;
    E_1016a9dc:;
        *(uint32_t *)&l_78 = (uint32_t)eax;
        t5 = *(uint32_t *)&arg2->f_4;
        *(uint32_t *)&l_60 = (uint32_t)t5;
        ecx = self;
        edx = t5;
        loc_60 = t5;
        loc_78 = eax;
    }
    else
    {
        eax = *(uint32_t *)&arg1->f_4;
    E_1016a9cf:;
        *(uint32_t *)&l_60 = (uint32_t)eax;
        t4 = *(uint32_t *)&arg2->f_4;
        *(uint32_t *)&l_78 = (uint32_t)t4;
        ecx = t4;
        edx = in_edx;
        loc_60 = eax;
        loc_78 = t4;
    }
E_1016a9e7:;
    *out_ecx = ecx;
    *out_edx = edx;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1016a990_1 *)self)->f_40) + ((double)arg1->f_0)) * ((double)g_10329ce4));
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1016a9f7:;
    if (((int32_t)eax) < 0)
    {
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        loc_cc = l_cc.f_0;
        goto L_1016b1b8;
    }
    ebp = eax;
E_1016aa01:;
    if (((int32_t)ebp) >= ((int32_t)((struct o_1016a990_1 *)self)->f_48))
    {
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        loc_cc = l_cc.f_0;
        goto L_1016b1b8;
    }
E_1016aa0a:;
    *out_ecx = ecx;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1016a990_1 *)self)->f_44) + ((double)arg1->f_8)) * ((double)g_10329ce4));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t12 = (*out_ecx);
    eax = t11;
    ecx = t12;
E_1016aa1b:;
    if (((int32_t)eax) < 0)
    {
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        loc_cc = l_cc.f_0;
        goto L_1016b1b8;
    }
E_1016aa25:;
    if (((int32_t)eax) >= ((int32_t)((struct o_1016a990_1 *)self)->f_4c))
    {
        loc_c0 = l_c0.f_0;
        loc_c4 = l_c4.f_0;
        loc_c8 = l_c8.f_0;
        loc_cc = l_cc.f_0;
        goto L_1016b1b8;
    }
    esi = ((struct o_1016a990_1 *)self)->f_4c;
E_1016aa30:;
    if (((struct o_1016a990_1 *)self)->f_3413a == 0u)
    {
    E_1016aa94:;
        if (((int32_t)((uint32_t)ebp - 1u)) >= 0)
        {
            ecx = (uint32_t)ebp - 1u;
        E_1016aaa1:;
            t15 = (uint32_t)((struct o_1016a990_1 *)self)->f_48 - 1u;
            l_b4.f_0 = t15;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)((struct o_1016a990_1 *)self)->f_48 - 1u)))
            {
                loc_b4 = t15;
            }
            else
            {
            E_1016aaad:;
                l_b4.f_0 = ecx;
                loc_b4 = ecx;
            }
        }
        else
        {
        E_1016aa9b:;
            l_b4.f_0 = 0u;
            loc_b4 = 0u;
        }
    E_1016aab1:;
        if (((int32_t)((uint32_t)ebp + 1u)) >= 0)
        {
            ecx = (uint32_t)ebp + 1u;
        E_1016aac2:;
            t16 = (uint32_t)((struct o_1016a990_1 *)self)->f_48 - 1u;
            l_b8.f_0 = t16;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)((struct o_1016a990_1 *)self)->f_48 - 1u)))
            {
                loc_b8 = t16;
            }
            else
            {
            E_1016aace:;
                l_b8.f_0 = ecx;
                loc_b8 = ecx;
            }
        }
        else
        {
        E_1016aab8:;
            l_b8.f_0 = 0u;
            loc_b8 = 0u;
        }
    E_1016aad2:;
        if (((int32_t)((uint32_t)eax - 1u)) >= 0)
        {
            ecx = (uint32_t)eax - 1u;
        E_1016aadd:;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)esi - 1u)))
            {
                edx = (uint32_t)esi - 1u;
            E_1016aae4:;
                ecx = edx;
            }
        }
        else
        {
        E_1016aad9:;
            ecx = 0u;
        }
    E_1016aae6:;
        eax = (uint32_t)eax + 1u;
    }
    else
    {
    E_1016aa3a:;
        if (((int32_t)((uint32_t)ebp - 2u)) >= 0)
        {
            ecx = (uint32_t)ebp - 2u;
        E_1016aa47:;
            t13 = (uint32_t)((struct o_1016a990_1 *)self)->f_48 - 1u;
            l_b4.f_0 = t13;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)((struct o_1016a990_1 *)self)->f_48 - 1u)))
            {
                loc_b4 = t13;
            }
            else
            {
            E_1016aa53:;
                l_b4.f_0 = ecx;
                loc_b4 = ecx;
            }
        }
        else
        {
        E_1016aa41:;
            l_b4.f_0 = 0u;
            loc_b4 = 0u;
        }
    E_1016aa57:;
        if (((int32_t)((uint32_t)ebp + 2u)) >= 0)
        {
            ecx = (uint32_t)ebp + 2u;
        E_1016aa68:;
            t14 = (uint32_t)((struct o_1016a990_1 *)self)->f_48 - 1u;
            l_b8.f_0 = t14;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)((struct o_1016a990_1 *)self)->f_48 - 1u)))
            {
                loc_b8 = t14;
            }
            else
            {
            E_1016aa74:;
                l_b8.f_0 = ecx;
                loc_b8 = ecx;
            }
        }
        else
        {
        E_1016aa5e:;
            l_b8.f_0 = 0u;
            loc_b8 = 0u;
        }
    E_1016aa78:;
        if (((int32_t)((uint32_t)eax - 2u)) >= 0)
        {
            ecx = (uint32_t)eax - 2u;
        E_1016aa86:;
            if (((int32_t)ecx) > ((int32_t)((uint32_t)esi - 1u)))
            {
                edx = (uint32_t)esi - 1u;
            E_1016aa8d:;
                ecx = edx;
            }
        E_1016aa8f:;
            eax = (uint32_t)eax + 2u;
        }
        else
        {
        E_1016aa7f:;
            eax = (uint32_t)eax + 2u;
            ecx = 0u;
        }
    }
E_1016aae7:;
    if (((int32_t)eax) >= 0)
    {
    E_1016aaf5:;
        l_b0.f_0 = (uint32_t)((uint32_t)esi - 1u);
        if (((int32_t)eax) > ((int32_t)((uint32_t)esi - 1u)))
        {
            loc_b0 = (uint32_t)esi - 1u;
        }
        else
        {
        E_1016ab00:;
            l_b0.f_0 = eax;
            loc_b0 = eax;
        }
    }
    else
    {
    E_1016aaeb:;
        l_b0.f_0 = 0u;
        loc_b0 = 0u;
    }
E_1016ab04:;
    *(uint32_t *)&l_7c.f_0 = 0x49742400u;
    l_b9 = (uint8_t)0u;
    l_58.f_0 = ecx;
    if (((int32_t)ecx) > ((int32_t)loc_b0))
    {
        eax = loc_b0;
    }
    else
    {
        edx = ecx;
        loc_58 = ecx;
    E_1016ab23:;
        eax = loc_b4;
        loc_7c = 0x49742400u;
    L_1016ab27:;
    E_1016ab27:;
        l_70.f_0 = eax;
        if (((int32_t)eax) > ((int32_t)loc_b8))
        {
            goto L_1016b196;
        }
        ecx = eax;
        loc_70 = eax;
    L_1016ab39:;
    E_1016ab39:;
        if (((uint32_t *)((struct o_1016a990_1 *)self)->f_60)[((int32_t)((uint32_t)ecx) + (int32_t)((uint32_t)((struct o_1016a990_1 *)self)->f_48 * (uint32_t)edx))] == 0u)
        {
            goto L_1016b181;
        }
        eax = ((uint32_t *)((struct o_1016a990_1 *)self)->f_60)[((int32_t)((uint32_t)ecx) + (int32_t)((uint32_t)((struct o_1016a990_1 *)self)->f_48 * (uint32_t)edx))];
    L_1016ab4f:;
    E_1016ab4f:;
        l_80.f_0 = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
        if (((((struct o_1014ca20_0 *)eax)->f_0 >> 8u) & 0x20u) == 0u)
        {
            edx = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            loc_80 = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            eax = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
        E_1016ab6c:;
            if (((int32_t)eax) > 0)
            {
            E_1016ab74:;
                l_5c.f_0 = eax;
                loc_5c = eax;
            L_1016ab78:;
            E_1016ab78:;
                t17 = ((struct o_1000d400_0 *)edx)->f_4;
                l_74.f_0 = t17;
                if (((struct o_1000d400_0 *)edx)->f_4 != 0u)
                {
                    ecx = t17;
                    loc_74 = t17;
                E_1016ab87:;
                    d18 = (double)(*((struct o_n22265 **)edx))->f_b4;
                    d19 = (double)l_78;
                    if ((xi_fsw(d18, d19, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d18, d19, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                        ebp = ((struct o_100030c0_v5 *)ecx)->f_8;
                        esi = (uintptr_t)(*((struct o_n22265 **)edx));
                    E_1016aba3:;
                        d20 = (double)((struct o_101693b0_v556 *)esi)->f_b8;
                        d21 = (double)l_60;
                        if (!(d20 < d21))
                        {
                        E_1016abb8:;
                            if (((struct o_1016a990_1 *)self)->f_4 != ((struct o_100d5b10_v291 *)esi)->f_bc)
                            {
                            E_1016abc7:;
                                d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_60) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_50) * ((double)arg1->f_4))) + xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)((struct o_101693b0_v558 *)esi)->f_40))) + ((double)((struct o_101693b0_v558 *)esi)->f_70));
                                l_90.f_0 = (float)((float)((double)((float)d22)));
                                d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_64) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_54) * ((double)arg1->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_44) * ((double)arg1->f_0))) + ((double)((struct o_101693b0_v558 *)esi)->f_74));
                                l_8c.f_0 = (float)((float)((double)((float)d23)));
                                d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_68) * ((double)arg1->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_58) * ((double)arg1->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_48) * ((double)arg1->f_0))) + ((double)((struct o_101693b0_v558 *)esi)->f_78));
                                l_88.f_0 = (float)((float)((double)((float)d24)));
                                d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_48) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_68) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_58) * ((double)arg2->f_4))) + ((double)((struct o_101693b0_v558 *)esi)->f_78));
                                d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_44) * ((double)arg2->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_64) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_54) * ((double)arg2->f_4))) + ((double)((struct o_101693b0_v558 *)esi)->f_74));
                                d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_60) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_101693b0_v558 *)esi)->f_50) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)((struct o_101693b0_v558 *)esi)->f_40))) + ((double)((struct o_101693b0_v558 *)esi)->f_70));
                                l_4.f_0 = (float)((float)((double)((float)d25)));
                                d28 = (double)((float)xi_fr(pnx_fcw, d27 - ((double)((float)d22))));
                                l_a8.f_0 = (float)((float)d28);
                                d29 = (double)((float)xi_fr(pnx_fcw, d26 - ((double)((float)d23))));
                                l_a4.f_0 = (float)((float)d29);
                                d30 = (double)((float)xi_fr(pnx_fcw, ((double)((float)d25)) - ((double)((float)d24))));
                                l_a0.f_0 = (float)((float)d30);
                                d31 = xi_fr(pnx_fcw, d28 * xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d25)) - ((double)((float)d24))) * d30) + xi_fr(pnx_fcw, d29 * d29)) + xi_fr(pnx_fcw, d28 * d28))))));
                                d32 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d25)) - ((double)((float)d24))) * d30) + xi_fr(pnx_fcw, d29 * d29)) + xi_fr(pnx_fcw, d28 * d28)))));
                                l_18.f_0 = (float)((float)((double)((float)d31)));
                                l_84 = 0u;
                                d33 = (double)((float)xi_fr(pnx_fcw, d29 * d32));
                                l_14.f_0 = (float)((float)d33);
                                d34 = (double)((float)xi_fr(pnx_fcw, d30 * d32));
                                l_10.f_0 = (float)((float)d34);
                                if (((int16_t)((struct o_100dc0e0_v17 *)ecx)->f_c) <= 0)
                                {
                                    goto L_1016b159;
                                }
                                eax = (uintptr_t)arg1;
                                loc_90_f = (double)((float)d22);
                                loc_8c_f = (double)((float)d23);
                                loc_88_f = (double)((float)d24);
                                loc_a8_f = d28;
                                loc_a4_f = d29;
                                loc_a0_f = d30;
                                loc_18_f = (double)((float)d31);
                                loc_84 = 0u;
                                loc_14_f = d33;
                                loc_10_f = d34;
                            L_1016acee:;
                            E_1016acee:;
                                t35 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_0;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_54.p_24)->f_0 = t35;
                                t36 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_4;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_54.p_28)->f_0 = t36;
                                t37 = *(uint32_t *)&((struct o_101693b0_v602 *)ecx)->f_4->a_0[(int32_t)(((struct o_1003e450_2 *)ebp)->f_6 & 0x7fffu)].f_8;
                                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0 = t37;
                                t38 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_0 & 0x7fffu) * 0xcu);
                                d39 = xi_fr(pnx_fcw, cow_bits2f(t35) * ((double)g_1032a3f0));
                                *((uintptr_t *)&l_54.f_30) = t38;
                                t40 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_2 & 0x3fffu) * 0xcu);
                                *((uintptr_t *)&l_54.f_34) = t40;
                                ((struct o_10005a40_v6653 *)&l_54.p_24)->f_0 = (float)((float)((double)((float)d39)));
                                d41 = xi_fr(pnx_fcw, cow_bits2f(t36) * ((double)g_1032a3f0));
                                ((struct o_10005a40_v6653 *)&l_54.p_28)->f_0 = (float)((float)((double)((float)d41)));
                                t42 = ((struct o_101693b0_v602 *)ecx)->f_0 + ((((struct o_1003e450_2 *)ebp)->f_4 & 0x3fffu) * 0xcu);
                                d43 = xi_fr(pnx_fcw, cow_bits2f(t37) * ((double)g_1032a3f0));
                                *(&l_54.f_38) = t42;
                                ((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0 = (float)((float)((double)((float)d43)));
                                d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d43 * loc_10_f) + xi_fr(pnx_fcw, ((double)((float)d41)) * loc_14_f)) + xi_fr(pnx_fcw, ((double)((float)d39)) * loc_18_f));
                                if (!(d44 <= ((double)g_103295d8)))
                                {
                                    eax = ((uint32_t)t42 & 0xffff0000u) | ((uint16_t)xi_fsw(d44, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                                    loc_30_f = (double)((float)d39);
                                    loc_2c_f = (double)((float)d41);
                                    loc_28_f = (double)((float)d43);
                                    loc_24 = t38;
                                E_1016add9:;
                                    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_28_f * loc_a0_f) + xi_fr(pnx_fcw, loc_2c_f * loc_a4_f)) + xi_fr(pnx_fcw, loc_30_f * loc_a8_f));
                                    if (d45 == ((double)g_103295d8))
                                    {
                                        x0 = d45;
                                    E_1016b13b:;
                                    }
                                    else
                                    {
                                        x0 = d45;
                                    E_1016ae0f:;
                                        d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_28_f * loc_88_f) + xi_fr(pnx_fcw, loc_2c_f * loc_8c_f)) + xi_fr(pnx_fcw, loc_30_f * loc_90_f)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_28_f * ((double)((struct o_10003890_v392 *)loc_24)->f_8)) + xi_fr(pnx_fcw, loc_2c_f * ((double)((struct o_10003890_v392 *)loc_24)->f_4))) + xi_fr(pnx_fcw, loc_30_f * ((double)((struct o_10003890_v392 *)loc_24)->f_0)))) * xi_fr(pnx_fcw, ((double)g_1032a3f0) / x0));
                                        l_ac.f_0 = (float)((float)((double)((float)d46)));
                                        if (!(((double)((float)d46)) < ((double)g_103295d8)))
                                        {
                                            eax = ((uint32_t)loc_24 & 0xffff0000u) | ((uint16_t)xi_fsw((double)((float)d46), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                                            loc_ac_f = (double)((float)d46);
                                        E_1016ae83:;
                                            if ((xi_fsw(loc_ac_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
                                            {
                                                eax = xi_fsw(loc_ac_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
                                            E_1016ae9a:;
                                                l_d0.f_0 = (uintptr_t)(&l_54);
                                                l_d4.f_0 = (uintptr_t)(&l_9c);
                                                d47 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_ac_f * loc_a8_f) + loc_90_f));
                                                l_9c.f_0 = (float)((float)d47);
                                                d48 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_ac_f * loc_a4_f) + loc_8c_f));
                                                ((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0 = (float)((float)d48);
                                                d49 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_ac_f * loc_a0_f) + loc_88_f));
                                                ((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0 = (float)((float)d49);
                                                t50 = ZoneMap_IsPointInTriangle((struct o_10003890_v392 *)(&l_9c), (struct o_1016c390_1 *)(&l_54), eax, (*out_edx), in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
                                                eax = t50;
                                            E_1016aedb:;
                                                if (((uint8_t)eax) == 0u)
                                                {
                                                    goto L_1016b12e;
                                                }
                                            E_1016aee3:;
                                                d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_20)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_10))) + xi_fr(pnx_fcw, ((double)l_9c.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_0))) + ((double)((struct o_101693b0_v637 *)esi)->f_30));
                                                l_6c.f_0 = (float)((float)((double)((float)d51)));
                                                d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_24)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_14))) + xi_fr(pnx_fcw, ((double)l_9c.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_4))) + ((double)((struct o_101693b0_v637 *)esi)->f_34));
                                                l_68.f_0 = (float)((float)((double)((float)d52)));
                                                d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_8)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_28)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_9c.p_4)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_18))) + xi_fr(pnx_fcw, ((double)l_9c.f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_8))) + ((double)((struct o_101693b0_v637 *)esi)->f_38));
                                                l_64.f_0 = (float)((float)((double)((float)d53)));
                                                d54 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)((float)d53)));
                                                d55 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)((float)d52)));
                                                d56 = xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)((float)d51)));
                                                d57 = (double)l_7c.f_0;
                                                d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55)) + xi_fr(pnx_fcw, d56 * d56));
                                                if (d57 <= d58)
                                                {
                                                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55)) + xi_fr(pnx_fcw, d56 * d56));
                                                    goto L_1016b12c;
                                                }
                                                loc_6c_f = (double)((float)d51);
                                                loc_68_f = (double)((float)d52);
                                                loc_64_f = (double)((float)d53);
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55)) + xi_fr(pnx_fcw, d56 * d56));
                                            E_1016af84:;
                                                l_7c.f_0 = (float)((float)((double)((float)x0)));
                                                d59 = (double)((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
                                                arg3->f_0 = (uint32_t)cow_f2bits(loc_6c_f);
                                                arg3->f_4 = (uint32_t)cow_f2bits(loc_68_f);
                                                arg3->f_8 = (uint32_t)cow_f2bits(loc_64_f);
                                                t60 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_54.p_24)->f_0;
                                                t61 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_54.p_28)->f_0;
                                                d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d59 * ((double)((struct o_101693b0_v637 *)esi)->f_98)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_8c))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_80)));
                                                ((struct o_1016a990_1 *)self)->f_3413c = (float)((float)d62);
                                                d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_9c)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_90))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_84)));
                                                ((struct o_1016a990_1 *)self)->f_34140 = (float)((float)d63);
                                                d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_a0)) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_28)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_94))) + xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_54.p_24)->f_0) * ((double)((struct o_101693b0_v637 *)esi)->f_88)));
                                                ((struct o_1016a990_1 *)self)->f_34144 = (float)((float)d64);
                                                ((struct o_1016a990_1 *)self)->f_1a114 = t60;
                                                t65 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_54.p_2c)->f_0;
                                                ((struct o_1016a990_1 *)self)->f_1a118 = t61;
                                                ((struct o_1016a990_1 *)self)->f_1a11c = t65;
                                                t66 = ((((((((struct o_1003e450_2 *)ebp)->f_6 >> 0xfu) * 2u) | (((struct o_1003e450_2 *)ebp)->f_4 >> 0xfu)) * 2u) | (((struct o_1003e450_2 *)ebp)->f_2 >> 0xfu)) * 2u) | (((struct o_1003e450_2 *)ebp)->f_0 >> 0xfu);
                                                ((struct o_1016a990_1 *)self)->f_34148 = t66;
                                                t67 = (uint32_t)(((int32_t)(((struct o_101693b0_v637 *)esi)->f_a4 << 6u)) >> 0xcu);
                                                ((struct o_1016a990_1 *)self)->f_3414c = t67;
                                                t68 = (((struct o_101693b0_v637 *)esi)->f_a4 >> 2u) & 1u;
                                                ((struct o_1016a990_1 *)self)->f_34150 = t68;
                                                t69 = ((struct o_101693b0_v637 *)esi)->f_a4;
                                                t70 = (((t69 >> 0x1au) & 3u) << 3u) | ((t69 >> 3u) & 7u);
                                                ((struct o_1016a990_1 *)self)->f_34154 = t70;
                                                t71 = ((struct o_101693b0_v637 *)esi)->f_b0;
                                                ((struct o_1016a990_1 *)self)->f_34158 = t71;
                                                t72 = ((struct o_101693b0_v637 *)esi)->f_ac;
                                                ((struct o_1016a990_1 *)self)->f_3415c = (uint8_t)((uint8_t)t72);
                                                ((struct o_1016a990_1 *)self)->f_3415d = (uint8_t)((struct o_101693b0_v637 *)esi)->f_ad;
                                                ((struct o_1016a990_1 *)self)->f_3415e = (uint8_t)((struct o_101693b0_v637 *)esi)->f_ae;
                                                t73 = ((struct o_101693b0_v637 *)esi)->f_af;
                                                l_b9 = (uint8_t)1u;
                                                ((struct o_1016a990_1 *)self)->f_3415f = (uint8_t)((uint8_t)t73);
                                                t74 = ((struct o_101693b0_v637 *)esi)->f_a8;
                                                t75 = l_74.f_0;
                                                ((struct o_1016a990_1 *)self)->f_1807c = t74;
                                                ecx = t75;
                                                loc_b4 = l_b4.f_0;
                                                loc_b8 = l_b8.f_0;
                                                loc_b0 = l_b0.f_0;
                                                loc_58 = l_58.f_0;
                                                loc_70 = l_70.f_0;
                                                loc_80 = l_80.f_0;
                                                loc_5c = l_5c.f_0;
                                                loc_74 = l_74.f_0;
                                                loc_90_f = (double)l_90.f_0;
                                                loc_8c_f = (double)l_8c.f_0;
                                                loc_88_f = (double)l_88.f_0;
                                                loc_a8_f = (double)l_a8.f_0;
                                                loc_a4_f = (double)l_a4.f_0;
                                                loc_a0_f = (double)l_a0.f_0;
                                                loc_18_f = (double)l_18.f_0;
                                                loc_84 = l_84;
                                                loc_14_f = (double)l_14.f_0;
                                                loc_10_f = (double)l_10.f_0;
                                            }
                                        }
                                    }
                                }
                            L_1016b13d:;
                            E_1016b13d:;
                                l_84 = (uint32_t)(loc_84 + 1u);
                                if (((int32_t)(loc_84 + 1u)) < ((int16_t)((struct o_101693b0_v602 *)ecx)->f_c))
                                {
                                    eax = (uint32_t)((int16_t)((struct o_101693b0_v602 *)ecx)->f_c);
                                    ebp = (uint32_t)ebp + 8u;
                                    loc_7c = *(uint32_t *)&l_7c.f_0;
                                    loc_84 = loc_84 + 1u;
                                    goto L_1016acee;
                                }
                            E_1016b155:;
                                edx = loc_80;
                                loc_7c = *(uint32_t *)&l_7c.f_0;
                            }
                        }
                    }
                }
            L_1016b159:;
            E_1016b159:;
                l_80.f_0 = (uint32_t)((uint32_t)edx + 8u);
                l_5c.f_0 = (uint32_t)((uint32_t)loc_5c - 1u);
                if (loc_5c != 1u)
                {
                    eax = (uint32_t)loc_5c - 1u;
                    loc_80 = (uint32_t)edx + 8u;
                    edx = (uint32_t)edx + 8u;
                    loc_5c = (uint32_t)loc_5c - 1u;
                    goto L_1016ab78;
                }
                edx = (uint32_t)edx + 8u;
            }
        }
        else
        {
            edx = (uintptr_t)(&((struct o_1014ca20_0 *)eax)->p_4);
            eax = ((struct o_1014ca20_0 *)eax)->f_0 & 0x7ffu;
        E_1016ab64:;
            edx = ((uint32_t)eax * 8u) + (uint32_t)edx;
        }
    E_1016b16f:;
        if (((struct o_100013c0_t3 *)edx)->f_0 != 0u)
        {
            eax = ((struct o_100013c0_t3 *)edx)->f_0;
            goto L_1016ab4f;
        }
    E_1016b179:;
        ecx = loc_70;
        edx = loc_58;
    L_1016b181:;
    E_1016b181:;
        l_70.f_0 = (uint32_t)((uint32_t)ecx + 1u);
        if (((int32_t)((uint32_t)ecx + 1u)) <= ((int32_t)loc_b8))
        {
            loc_70 = (uint32_t)ecx + 1u;
            ecx = (uint32_t)ecx + 1u;
            goto L_1016ab39;
        }
    E_1016b192:;
        eax = loc_b4;
    L_1016b196:;
    E_1016b196:;
        l_58.f_0 = (uint32_t)((uint32_t)edx + 1u);
        if (((int32_t)((uint32_t)edx + 1u)) <= ((int32_t)loc_b0))
        {
            loc_58 = (uint32_t)edx + 1u;
            edx = (uint32_t)edx + 1u;
            goto L_1016ab27;
        }
    }
E_1016b1a7:;
    *out_ebx = l_c0.f_0;
    *out_esi = l_c8.f_0;
    *out_edi = l_cc.f_0;
    *out_ebp = l_c4.f_0;
    return ((uint32_t)eax & 0xffffff00u) | l_b9;
L_1016b12c:;
E_1016b12c:;
L_1016b12e:;
E_1016b12e:;
    ecx = l_74.f_0;
    loc_b4 = l_b4.f_0;
    loc_b8 = l_b8.f_0;
    loc_b0 = l_b0.f_0;
    loc_58 = l_58.f_0;
    loc_70 = l_70.f_0;
    loc_80 = l_80.f_0;
    loc_5c = l_5c.f_0;
    loc_74 = l_74.f_0;
    loc_90_f = (double)l_90.f_0;
    loc_8c_f = (double)l_8c.f_0;
    loc_88_f = (double)l_88.f_0;
    loc_a8_f = (double)l_a8.f_0;
    loc_a4_f = (double)l_a4.f_0;
    loc_a0_f = (double)l_a0.f_0;
    loc_18_f = (double)l_18.f_0;
    loc_84 = l_84;
    loc_14_f = (double)l_14.f_0;
    loc_10_f = (double)l_10.f_0;
    goto L_1016b13d;
L_1016b1b8:;
E_1016b1b8:;
    *out_ebx = loc_c0;
    *out_esi = loc_c8;
    *out_edi = loc_cc;
    *out_ebp = loc_c4;
    return (uint32_t)eax & 0xffffff00u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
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
#undef l_b8
#undef l_b9
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_1016a990(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a15) KO_fn_1016a990(((a0) == 0x1016a9b1u ? 1u : (a0) == 0x1016a9cfu ? 2u : (a0) == 0x1016a9dcu ? 3u : (a0) == 0x1016a9e7u ? 4u : (a0) == 0x1016a9f7u ? 5u : (a0) == 0x1016aa01u ? 6u : (a0) == 0x1016aa0au ? 7u : (a0) == 0x1016aa1bu ? 8u : (a0) == 0x1016aa25u ? 9u : (a0) == 0x1016aa30u ? 10u : (a0) == 0x1016aa3au ? 11u : (a0) == 0x1016aa41u ? 12u : (a0) == 0x1016aa47u ? 13u : (a0) == 0x1016aa53u ? 14u : (a0) == 0x1016aa57u ? 15u : (a0) == 0x1016aa5eu ? 16u : (a0) == 0x1016aa68u ? 17u : (a0) == 0x1016aa74u ? 18u : (a0) == 0x1016aa78u ? 19u : (a0) == 0x1016aa7fu ? 20u : (a0) == 0x1016aa86u ? 21u : (a0) == 0x1016aa8du ? 22u : (a0) == 0x1016aa8fu ? 23u : (a0) == 0x1016aa94u ? 24u : (a0) == 0x1016aa9bu ? 25u : (a0) == 0x1016aaa1u ? 26u : (a0) == 0x1016aaadu ? 27u : (a0) == 0x1016aab1u ? 28u : (a0) == 0x1016aab8u ? 29u : (a0) == 0x1016aac2u ? 30u : (a0) == 0x1016aaceu ? 31u : (a0) == 0x1016aad2u ? 32u : (a0) == 0x1016aad9u ? 33u : (a0) == 0x1016aaddu ? 34u : (a0) == 0x1016aae4u ? 35u : (a0) == 0x1016aae6u ? 36u : (a0) == 0x1016aae7u ? 37u : (a0) == 0x1016aaebu ? 38u : (a0) == 0x1016aaf5u ? 39u : (a0) == 0x1016ab00u ? 40u : (a0) == 0x1016ab04u ? 41u : (a0) == 0x1016ab23u ? 42u : (a0) == 0x1016ab27u ? 43u : (a0) == 0x1016ab39u ? 44u : (a0) == 0x1016ab4fu ? 45u : (a0) == 0x1016ab64u ? 46u : (a0) == 0x1016ab6cu ? 47u : (a0) == 0x1016ab74u ? 48u : (a0) == 0x1016ab78u ? 49u : (a0) == 0x1016ab87u ? 50u : (a0) == 0x1016aba3u ? 51u : (a0) == 0x1016abb8u ? 52u : (a0) == 0x1016abc7u ? 53u : (a0) == 0x1016aceeu ? 54u : (a0) == 0x1016add9u ? 55u : (a0) == 0x1016ae0fu ? 56u : (a0) == 0x1016ae83u ? 57u : (a0) == 0x1016ae9au ? 58u : (a0) == 0x1016aedbu ? 59u : (a0) == 0x1016aee3u ? 60u : (a0) == 0x1016af84u ? 61u : (a0) == 0x1016b12cu ? 62u : (a0) == 0x1016b12eu ? 63u : (a0) == 0x1016b13bu ? 64u : (a0) == 0x1016b13du ? 65u : (a0) == 0x1016b155u ? 66u : (a0) == 0x1016b159u ? 67u : (a0) == 0x1016b16fu ? 68u : (a0) == 0x1016b179u ? 69u : (a0) == 0x1016b181u ? 70u : (a0) == 0x1016b192u ? 71u : (a0) == 0x1016b196u ? 72u : (a0) == 0x1016b1a7u ? 73u : (a0) == 0x1016b1b8u ? 74u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10169b40_2 *)(uintptr_t)(a2), (struct o_10169b40_2 *)(uintptr_t)(a3), (struct o_10169b40_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))

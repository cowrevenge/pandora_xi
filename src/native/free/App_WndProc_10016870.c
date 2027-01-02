/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016870 */
#define XI_TYPED
#include "App_WndProc_10016870.h"
#include "App_RenderFrameMaskedFPU_10001b50.h"
#include "registry_save_pad_config_10002840.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t App_WndProc(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_65 (*(uint8_t *)(uintptr_t)(xi_my + (-101)))
#define l_64 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(float *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_1007e220_0 *)(uintptr_t)(xi_my + (-76)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10111f10_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_2c (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    uint8_t l_65;
    struct o_10005a40_v6146 l_64;
    float l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6653 l_58;
    uint32_t l_54;
    uint32_t l_50;
    struct o_1007e220_0 l_4c;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10111f10_t3 l_3c;
    struct o_1006bba0_0 l_2c;
    struct o_10005a40_v6146 l_24;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d23;
    double d32;
    double d34;
    double d35;
    double d37;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_54;
    double loc_58_f;
    uintptr_t loc_60;
    double loc_60_f;
    uintptr_t loc_64;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t33;
    uintptr_t t36;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016884;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_1001688a;
        case 3:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016896;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100168a5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100168ab;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100168af;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100168b8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100168c5;
        case 9:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100168ce;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100168d4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100168d8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100168e1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100168ee;
        case 14:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_100168f7;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100168ff;
        case 16:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_1001690b;
        case 17:
            eax = (*out_eax);
            self = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_1001691c;
        case 18:
            eax = (*out_eax);
            self = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_1001692b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001693e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10016944;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001694c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            goto E_1001695a;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = *(uint32_t *)&l_60;
            goto E_10016964;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1001696e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10016989;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10016997;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100169ac;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100169b4;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100169bd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100169c4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100169d4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100169e7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100169ed;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10016a0f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10016a15;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_60_f = l_60;
            loc_58_f = l_58.f_0;
            loc_54 = l_54;
            goto E_10016a52;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_60_f = l_60;
            loc_58_f = l_58.f_0;
            loc_54 = l_54;
            goto E_10016a57;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10016a78;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_60_f = l_60;
            loc_58_f = l_58.f_0;
            loc_54 = l_54;
            goto E_10016a8e;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10016aa1;
        case 41:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            *out_ebp = l_70.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016ab7;
        case 42:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016ac3;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016ac5;
        case 44:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016ace;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016ad5;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016ae3;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016aef;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016afd;
        case 49:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b09;
        case 50:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b1b;
        case 51:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b21;
        case 52:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b2c;
        case 53:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b32;
        case 54:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b35;
        case 55:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b40;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b49;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b56;
        case 58:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b68;
        case 59:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b71;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b7c;
        case 61:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b8b;
        case 62:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016b9a;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10016bb2;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10016bb6;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10016bbf;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10016bc4;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10016bcd;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10016bd2;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10016bde;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_10016c13;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10016c3c;
        case 72:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016c41;
        case 73:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016c4c;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016c55;
        case 75:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016c64;
        case 76:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016c74;
        case 77:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            *out_ebp = l_70.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016c83;
        case 78:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            *out_ebp = l_70.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016c8f;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016c9b;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016ca3;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016ca5;
        case 82:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016cae;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016cb5;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016cc1;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016ccb;
        case 86:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016cdc;
        case 87:
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016ce7;
        case 88:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016ceb;
        case 89:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016cf4;
        case 90:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016cff;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016d06;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016d12;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016d1a;
        case 94:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            *out_ebp = l_70.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016d26;
        case 95:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            *out_ebp = l_70.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016d30;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            goto E_10016d37;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10016d53;
        case 98:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            *out_ebp = l_70.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016d5d;
        case 99:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            *out_ebp = l_70.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016d67;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            *out_ebp = l_70.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016d6e;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            in_ebx = l_6c.f_0;
            *out_ebp = l_70.f_0;
            *out_ebx = l_6c.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10016d73;
        default:
            break;
    }
    l_6c.f_0 = in_ebx;
    l_70.f_0 = in_ebp;
    l_74.f_0 = in_esi;
    l_78.f_0 = in_edi;
    if (arg2 > 0x46u)
    {
        goto L_10016ab7;
    }
E_10016884:;
    if (arg2 == 0x46u)
    {
        goto L_1001690b;
    }
E_1001688a:;
    if ((arg2 - 2u) > 0x12u)
    {
        goto L_10016c9b;
    }
E_10016896:;
    switch (arg2 - 2u)
    {
        case 0:
            ;
        case 14:
            ecx = 0u;
            goto L_100168f7;
        case 5:
            ecx = 1u;
            goto L_100168a5;
        case 6:
            ecx = 2u;
            goto L_100168ce;
        case 18:
            edx = in_edx;
            goto L_10016d73;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            goto L_10016c9b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100168a5:;
E_100168a5:;
    *out_eax = arg2 - 2u;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t6 = XI_CALL_AT(-120, (uintptr_t)g_103291a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_100168ab:;
    if (eax != 0)
    {
    E_100168af:;
        l_7c.f_0 = 0x20u;
        l_80.f_0 = eax;
        XI_CALL_AT(-120, (uintptr_t)g_103291a0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0x20u);
    }
E_100168b8:;
    if (g_103d3c64 == 0)
    {
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
        loc_74 = l_74.f_0;
        loc_78 = l_78.f_0;
    }
    else
    {
        eax = g_103d3c64;
    E_100168c5:;
        ((struct o_10016870_v598 *)eax)->f_1c = (uint8_t)1u;
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
        loc_74 = l_74.f_0;
        loc_78 = l_78.f_0;
    }
L_10016d37:;
E_10016d37:;
    l_7c.f_0 = arg4;
    l_80.f_0 = arg3;
    l_84.f_0 = arg2;
    l_88.f_0 = arg1;
    *out_eax = arg3;
    *out_edx = arg4;
    t49 = XI_CALL_AT(-120, (uintptr_t)g_103293d4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4);
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_10016d53:;
    *out_ebx = l_6c.f_0;
    *out_esi = l_74.f_0;
    *out_edi = l_78.f_0;
    *out_ebp = l_70.f_0;
    *out_edx = edx;
    return eax;
L_100168ce:;
E_100168ce:;
    *out_eax = arg2 - 2u;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t3 = XI_CALL_AT(-120, (uintptr_t)g_103291a4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_100168d4:;
    if (eax != 0)
    {
    E_100168d8:;
        l_7c.f_0 = 0x40u;
        l_80.f_0 = eax;
        XI_CALL_AT(-120, (uintptr_t)g_103291a0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0x40u);
    }
E_100168e1:;
    if (g_103d3c64 == 0)
    {
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
        loc_74 = l_74.f_0;
        loc_78 = l_78.f_0;
    }
    else
    {
        eax = g_103d3c64;
    E_100168ee:;
        ((struct o_10016870_v598 *)eax)->f_1c = (uint8_t)0u;
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
        loc_74 = l_74.f_0;
        loc_78 = l_78.f_0;
    }
    goto L_10016d37;
L_100168f7:;
E_100168f7:;
    l_7c.f_0 = 0u;
    *out_edx = in_edx;
    XI_CALL_AT(-120, (uintptr_t)g_10329318, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t2 = (*out_edx);
    edx = t2;
E_100168ff:;
    *out_ebx = l_6c.f_0;
    *out_esi = l_74.f_0;
    *out_edi = l_78.f_0;
    *out_ebp = l_70.f_0;
    *out_edx = edx;
    return 0u;
L_1001690b:;
E_1001690b:;
    if (((struct o_10016870_2 *)arg4)->f_18 & 1u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    else
    {
    E_1001691c:;
        if (g_10456a7c == 0)
        {
            loc_6c = in_ebx;
            loc_70 = in_ebp;
            loc_74 = in_esi;
            loc_78 = in_edi;
        }
        else
        {
            eax = g_10456a7c;
        E_1001692b:;
            l_7c.f_0 = 0x20u;
            t9 = g_10456a30;
            t10 = g_103293a0;
            l_65 = (uint8_t)((uint8_t)t9);
            *out_eax = ((uint32_t)eax & 0xffffff00u) | t9;
            *out_edx = arg4;
            t11 = XI_CALL_AT(-120, (uintptr_t)t10, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0x20u);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
            esi = t10;
        E_1001693e:;
            l_7c.f_0 = 0x21u;
            *out_eax = eax;
            *out_edx = edx;
            t14 = XI_CALL_AT(-120, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0x21u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            ecx = t15;
            edx = t16;
            edi = eax;
            eax = t14;
        E_10016944:;
            l_7c.f_0 = 4u;
            *(uint32_t *)&l_60 = (uint32_t)eax;
            *out_eax = eax;
            *out_edx = edx;
            t17 = XI_CALL_AT(-120, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)4u);
            t18 = (*out_ecx);
            t19 = (*out_edx);
            eax = t17;
            ecx = t18;
            edx = t19;
        E_1001694c:;
            l_64.f_0 = eax;
            if (g_10456a7c != 3u)
            {
                loc_64 = eax;
                eax = g_10456a7c;
                loc_60 = *(uint32_t *)&l_60;
            }
            else
            {
                eax = g_10456a7c;
            E_1001695a:;
                *(uint32_t *)&l_60 = 0u;
                l_64.f_0 = 0u;
                edi = 0u;
                loc_64 = 0u;
                loc_60 = 0u;
            }
        E_10016964:;
            l_7c.f_0 = 0x1cu;
            l_50 = (uint32_t)((uint32_t)edi * 2u);
            *out_eax = eax;
            *out_edx = edx;
            t20 = XI_CALL_AT(-120, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0x1cu);
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
            edi = (uint32_t)edi * 2u;
        E_1001696e:;
            l_5c.f_0 = (uint32_t)((uint32_t)eax - (uint32_t)edi);
            *out_edx = edx;
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)eax - (uint32_t)edi))) / ((double)((int32_t)g_10456a58))) * ((double)((int32_t)g_10456c08)));
            xi_fpush(pnx_st, pnx_top, d23);
            t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t25 = (uint32_t)(*out_edx);
            eax = t24;
            edx = t25;
        E_10016989:;
            if (((int32_t)((struct o_10016870_2 *)arg4)->f_14) >= ((int32_t)eax))
            {
                ebx = 0u;
            }
            else
            {
            E_10016997:;
                t26 = *(uint32_t *)&l_60;
                ((struct o_10016870_2 *)arg4)->f_10 = edi;
                t27 = ((uint32_t)eax + ((uint32_t)t26 * 2u)) + (uint32_t)l_64.f_0;
                t28 = l_64.f_0;
                ((struct o_10016870_2 *)arg4)->f_14 = t27;
                eax = t28;
                edx = t27;
                ebx = 1u;
            }
        E_100169ac:;
            if (l_65 != 0u)
            {
                goto L_100169c4;
            }
        E_100169b4:;
            if (((uint8_t)ebx) != 1u)
            {
                loc_6c = l_6c.f_0;
                loc_70 = l_70.f_0;
                loc_74 = l_74.f_0;
                loc_78 = l_78.f_0;
                goto L_10016d37;
            }
        E_100169bd:;
        L_100169c4:;
        E_100169c4:;
            l_7c.f_0 = (uintptr_t)(&l_4c);
            l_80.f_0 = arg1;
            XI_CALL_AT(-120, (uintptr_t)g_103293e4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_4c));
        E_100169d4:;
            t29 = l_44.f_0;
            if (((int32_t)(((uint32_t)t29 - (uint32_t)((struct o_10016870_2 *)arg4)->f_10) - l_4c.f_0)) >= 0)
            {
                eax = ((uint32_t)t29 - (uint32_t)((struct o_10016870_2 *)arg4)->f_10) - l_4c.f_0;
                edx = ((struct o_10016870_2 *)arg4)->f_10;
            }
            else
            {
                ecx = t29;
                edx = ((struct o_10016870_2 *)arg4)->f_10;
                esi = l_4c.f_0;
            E_100169e7:;
                eax = ((uint32_t)edx + (uint32_t)esi) - (uint32_t)ecx;
            }
        E_100169ed:;
            l_5c.f_0 = eax;
            t30 = l_40.f_0;
            if (((int32_t)(((uint32_t)t30 - (uint32_t)((struct o_10016870_2 *)arg4)->f_14) - (*((uint32_t *)&l_4c.p_4)))) >= 0)
            {
                ecx = ((uint32_t)t30 - (uint32_t)((struct o_10016870_2 *)arg4)->f_14) - (*((uint32_t *)&l_4c.p_4));
                x0 = (double)((int32_t)eax);
                eax = ((struct o_10016870_2 *)arg4)->f_14;
            }
            else
            {
                ebp = *((uint32_t *)&l_4c.p_4);
                esi = t30;
                x0 = (double)((int32_t)eax);
                eax = ((struct o_10016870_2 *)arg4)->f_14;
            E_10016a0f:;
                ecx = ((uint32_t)eax + ebp) - (uint32_t)esi;
            }
        E_10016a15:;
            l_5c.f_0 = ecx;
            t31 = *(uint32_t *)&l_60;
            d32 = (double)((float)((double)((int32_t)g_10456c08)));
            l_60 = (float)((float)d32);
            l_54 = (uint32_t)((uint32_t)t31 * 2u);
            t33 = ((uint32_t)eax - ((uint32_t)t31 * 2u)) - (uint32_t)l_64.f_0;
            *(uint32_t *)&l_58.f_0 = t33;
            d34 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t33)) / d32));
            l_58.f_0 = (float)((float)d34);
            if (x0 < ((double)((int32_t)ecx)))
            {
                eax = (t33 & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)((int32_t)ecx), (*pnx_top), 0u, (uint32_t)in_fswx));
                ecx = (uint32_t)t31 * 2u;
                loc_58_f = d34;
                goto L_10016a8e;
            }
            eax = (t33 & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)((int32_t)ecx), (*pnx_top), 0u, (uint32_t)in_fswx));
            ecx = (uint32_t)t31 * 2u;
            loc_60_f = d32;
            loc_54 = (uint32_t)t31 * 2u;
            loc_58_f = d34;
        E_10016a52:;
            if (((uint8_t)ebx) == 1u)
            {
                goto L_10016a8e;
            }
        E_10016a57:;
            *(uint32_t *)&l_58.f_0 = (uint32_t)((uint32_t)edx - (uint32_t)edi);
            d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)edx - (uint32_t)edi))) / ((double)((int32_t)g_10456a58))) * loc_60_f) + ((double)((int32_t)loc_54))) + ((double)((int32_t)l_64.f_0)));
            xi_fpush(pnx_st, pnx_top, d35);
            t36 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            eax = t36;
        E_10016a78:;
            ((struct o_10016870_2 *)arg4)->f_14 = eax;
            loc_6c = l_6c.f_0;
            loc_70 = l_70.f_0;
            loc_74 = l_74.f_0;
            loc_78 = l_78.f_0;
        }
    }
    goto L_10016d37;
L_10016a8e:;
E_10016a8e:;
    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)g_10456a58)) * loc_58_f) + ((double)((int32_t)l_50)));
    xi_fpush(pnx_st, pnx_top, d37);
    t38 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    eax = t38;
E_10016aa1:;
    ((struct o_10016870_2 *)arg4)->f_10 = eax;
    loc_6c = l_6c.f_0;
    loc_70 = l_70.f_0;
    loc_74 = l_74.f_0;
    loc_78 = l_78.f_0;
    goto L_10016d37;
L_10016ab7:;
E_10016ab7:;
    if (arg2 > 0x112u)
    {
        goto L_10016c83;
    }
E_10016ac3:;
    if (arg2 == 0x112u)
    {
        goto L_10016b09;
    }
E_10016ac5:;
    if (arg2 == 0x100u)
    {
        goto L_10016aef;
    }
E_10016ace:;
    if (arg2 != 0x101u)
    {
        goto L_10016c9b;
    }
E_10016ad5:;
    if (arg3 != 0x10u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    else
    {
    E_10016ae3:;
        g_10456a30 = (uint8_t)0u;
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    goto L_10016d37;
L_10016aef:;
E_10016aef:;
    if (arg3 != 0x10u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    else
    {
    E_10016afd:;
        g_10456a30 = (uint8_t)1u;
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    goto L_10016d37;
L_10016b09:;
E_10016b09:;
    if ((uint32_t)arg3 > 0xf090u)
    {
        goto L_10016c64;
    }
E_10016b1b:;
    if (arg3 == 0xf090u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016b21:;
    if ((uint32_t)arg3 > 0xf040u)
    {
        goto L_10016c41;
    }
E_10016b2c:;
    if (arg3 == 0xf040u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016b32:;
    if (arg3 == 1u)
    {
        goto L_10016b8b;
    }
E_10016b35:;
    if (((uint32_t)arg3 - 1u) == 0xefffu)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016b40:;
    if (((uint32_t)arg3 - 0xf000u) == 0x10u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
L_10016b49:;
E_10016b49:;
    if (g_10456a7c != 0)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016b56:;
    if (arg3 == 0xf020u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016b68:;
    if (((uint32_t)arg3 - 0xf020u) == 0x10u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016b71:;
    if (((uint32_t)arg3 - 0xf030u) != 0xf0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016b7c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10016b8b:;
E_10016b8b:;
    if (g_10456a7c == 0)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    else
    {
        eax = g_10456a7c;
    E_10016b9a:;
        l_7c.f_0 = (uintptr_t)(&l_2c);
        l_80.f_0 = arg1;
        l_2c.f_0 = 0x2cu;
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = (uintptr_t)(&l_2c);
        t39 = XI_CALL_AT(-120, (uintptr_t)g_103293cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_2c));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
    E_10016bb2:;
        if (eax == 0)
        {
            goto L_10016bd2;
        }
    E_10016bb6:;
        if (l_24.f_0 == 2u)
        {
            eax = l_24.f_0;
            goto L_10016bc4;
        }
        eax = l_24.f_0;
    E_10016bbf:;
        if (eax != 3u)
        {
            goto L_10016bd2;
        }
    L_10016bc4:;
    E_10016bc4:;
        l_7c.f_0 = 1u;
        l_80.f_0 = arg1;
        XI_CALL_AT(-120, (uintptr_t)g_10329368, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)1u);
    E_10016bcd:;
        loc_6c = l_6c.f_0;
        loc_70 = l_70.f_0;
        loc_74 = l_74.f_0;
        loc_78 = l_78.f_0;
    }
    goto L_10016d37;
L_10016bd2:;
E_10016bd2:;
    l_7c.f_0 = (uintptr_t)(&l_3c);
    l_80.f_0 = arg1;
    XI_CALL_AT(-120, (uintptr_t)g_103293e4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_3c));
E_10016bde:;
    l_44.f_0 = g_10456a58;
    l_40.f_0 = g_10456c08;
    l_7c.f_0 = g_103505a4;
    l_80.f_0 = 0u;
    l_84.f_0 = (uint32_t)g_103505a8;
    l_88.f_0 = (uintptr_t)(&l_4c);
    l_4c.f_0 = 0u;
    *((uint32_t *)&l_4c.p_4) = 0u;
    t42 = g_10456a58;
    t43 = g_10456c08;
    XI_CALL_AT(-120, (uintptr_t)g_10329348, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(&l_4c), (uintptr_t)g_103505a8, (uintptr_t)0u, (uintptr_t)g_103505a4);
E_10016c13:;
    l_7c.f_0 = 1u;
    t44 = (uint32_t)l_40.f_0 - (*((uint32_t *)&l_4c.p_4));
    l_80.f_0 = t44;
    t45 = (uint32_t)l_44.f_0 - l_4c.f_0;
    l_84.f_0 = t45;
    t46 = ((struct o_100013c0_t3 *)&l_3c.f_4)->f_0;
    l_88.f_0 = t46;
    t47 = l_3c.f_0;
    l_8c.f_0 = t47;
    l_90.f_0 = (uint32_t)arg1;
    XI_CALL_AT(-120, (uintptr_t)g_103293d0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)arg1, (uintptr_t)t47, (uintptr_t)t46, (uintptr_t)t45, (uintptr_t)t44, (uintptr_t)1u);
E_10016c3c:;
    loc_6c = l_6c.f_0;
    loc_70 = l_70.f_0;
    loc_74 = l_74.f_0;
    loc_78 = l_78.f_0;
    goto L_10016d37;
L_10016c41:;
E_10016c41:;
    if (arg3 == 0xf050u)
    {
        edx = in_edx;
        goto L_10016d73;
    }
E_10016c4c:;
    if (((uint32_t)arg3 - 0xf050u) != 0x10u)
    {
        goto L_10016b49;
    }
E_10016c55:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_10016c64:;
E_10016c64:;
    if (((uint32_t)arg3 - 0xf100u) > 0x80u)
    {
        goto L_10016b49;
    }
E_10016c74:;
    switch ((uint32_t)arg3 - 0xf100u)
    {
        case 0:
            ;
        case 48:
            ;
        case 64:
            ;
        case 80:
            ;
        case 112:
            ;
        case 128:
            edx = in_edx;
            goto L_10016d73;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            ;
        case 96:
            ;
        case 97:
            ;
        case 98:
            ;
        case 99:
            ;
        case 100:
            ;
        case 101:
            ;
        case 102:
            ;
        case 103:
            ;
        case 104:
            ;
        case 105:
            ;
        case 106:
            ;
        case 107:
            ;
        case 108:
            ;
        case 109:
            ;
        case 110:
            ;
        case 111:
            ;
        case 113:
            ;
        case 114:
            ;
        case 115:
            ;
        case 116:
            ;
        case 117:
            ;
        case 118:
            ;
        case 119:
            ;
        case 120:
            ;
        case 121:
            ;
        case 122:
            ;
        case 123:
            ;
        case 124:
            ;
        case 125:
            ;
        case 126:
            ;
        case 127:
            goto L_10016b49;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10016c83:;
E_10016c83:;
    if (arg2 == 0x401u)
    {
        goto L_10016d5d;
    }
E_10016c8f:;
    if (arg2 == 0x800bu)
    {
        goto L_10016d26;
    }
L_10016c9b:;
E_10016c9b:;
    if (arg2 > 0x282u)
    {
        goto L_10016d12;
    }
E_10016ca3:;
    if (arg2 == 0x282u)
    {
        goto L_10016cc1;
    }
E_10016ca5:;
    if (arg2 == 0x10du)
    {
        goto L_10016cb5;
    }
E_10016cae:;
    if (arg2 != 0x10eu)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
L_10016cb5:;
E_10016cb5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10016cc1:;
E_10016cc1:;
    if (arg3 == 8u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016ccb:;
    if (arg3 != 0xeu)
    {
        goto L_10016ceb;
    }
E_10016cdc:;
    if (arg4 == 5u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016ce7:;
    if (arg4 == 0)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
L_10016ceb:;
E_10016ceb:;
    if (g_104569ec.f_0_1 != 1u)
    {
        goto L_10016d06;
    }
E_10016cf4:;
    if (arg3 == 5u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016cff:;
    if (arg3 == 4u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
L_10016d06:;
E_10016d06:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10016d12:;
E_10016d12:;
    if (arg2 != 0x283u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_10016d37;
    }
E_10016d1a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10016d26:;
E_10016d26:;
    if (g_103d3cb8 == 0)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    else
    {
        ecx = g_103d3cb8;
    E_10016d30:;
        l_7c.f_0 = 0u;
        ((XI_AT(-128) registry_save_pad_config((uintptr_t)((struct o_10016870_1 *)ecx), 0u, in_df, (uint32_t)(*out_ebp), (uint32_t)(*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
    }
    goto L_10016d37;
L_10016d5d:;
E_10016d5d:;
    if (g_103d3c64 == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = g_103d3c64;
    E_10016d67:;
        if (((struct o_10016870_v919 *)ecx)->f_1d == 0u)
        {
            edx = in_edx;
        }
        else
        {
            eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_10016870_v919 *)ecx)->f_1d;
        E_10016d6e:;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-124) App_RenderFrameMaskedFPU(0u, ((void *)ecx), in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
            }
            t51 = (*out_edx);
            edx = t51;
        }
    }
L_10016d73:;
E_10016d73:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 1u;
}

#undef free_ftol_10311c6c
#undef l_24
#undef l_2c
#undef l_3c
#undef l_40
#undef l_44
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_65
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_WndProc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34) ((uint32_t)(uintptr_t)(XI_SP(a24) App_WndProc(((a0) == 0x10016884u ? 1u : (a0) == 0x1001688au ? 2u : (a0) == 0x10016896u ? 3u : (a0) == 0x100168a5u ? 4u : (a0) == 0x100168abu ? 5u : (a0) == 0x100168afu ? 6u : (a0) == 0x100168b8u ? 7u : (a0) == 0x100168c5u ? 8u : (a0) == 0x100168ceu ? 9u : (a0) == 0x100168d4u ? 10u : (a0) == 0x100168d8u ? 11u : (a0) == 0x100168e1u ? 12u : (a0) == 0x100168eeu ? 13u : (a0) == 0x100168f7u ? 14u : (a0) == 0x100168ffu ? 15u : (a0) == 0x1001690bu ? 16u : (a0) == 0x1001691cu ? 17u : (a0) == 0x1001692bu ? 18u : (a0) == 0x1001693eu ? 19u : (a0) == 0x10016944u ? 20u : (a0) == 0x1001694cu ? 21u : (a0) == 0x1001695au ? 22u : (a0) == 0x10016964u ? 23u : (a0) == 0x1001696eu ? 24u : (a0) == 0x10016989u ? 25u : (a0) == 0x10016997u ? 26u : (a0) == 0x100169acu ? 27u : (a0) == 0x100169b4u ? 28u : (a0) == 0x100169bdu ? 29u : (a0) == 0x100169c4u ? 30u : (a0) == 0x100169d4u ? 31u : (a0) == 0x100169e7u ? 32u : (a0) == 0x100169edu ? 33u : (a0) == 0x10016a0fu ? 34u : (a0) == 0x10016a15u ? 35u : (a0) == 0x10016a52u ? 36u : (a0) == 0x10016a57u ? 37u : (a0) == 0x10016a78u ? 38u : (a0) == 0x10016a8eu ? 39u : (a0) == 0x10016aa1u ? 40u : (a0) == 0x10016ab7u ? 41u : (a0) == 0x10016ac3u ? 42u : (a0) == 0x10016ac5u ? 43u : (a0) == 0x10016aceu ? 44u : (a0) == 0x10016ad5u ? 45u : (a0) == 0x10016ae3u ? 46u : (a0) == 0x10016aefu ? 47u : (a0) == 0x10016afdu ? 48u : (a0) == 0x10016b09u ? 49u : (a0) == 0x10016b1bu ? 50u : (a0) == 0x10016b21u ? 51u : (a0) == 0x10016b2cu ? 52u : (a0) == 0x10016b32u ? 53u : (a0) == 0x10016b35u ? 54u : (a0) == 0x10016b40u ? 55u : (a0) == 0x10016b49u ? 56u : (a0) == 0x10016b56u ? 57u : (a0) == 0x10016b68u ? 58u : (a0) == 0x10016b71u ? 59u : (a0) == 0x10016b7cu ? 60u : (a0) == 0x10016b8bu ? 61u : (a0) == 0x10016b9au ? 62u : (a0) == 0x10016bb2u ? 63u : (a0) == 0x10016bb6u ? 64u : (a0) == 0x10016bbfu ? 65u : (a0) == 0x10016bc4u ? 66u : (a0) == 0x10016bcdu ? 67u : (a0) == 0x10016bd2u ? 68u : (a0) == 0x10016bdeu ? 69u : (a0) == 0x10016c13u ? 70u : (a0) == 0x10016c3cu ? 71u : (a0) == 0x10016c41u ? 72u : (a0) == 0x10016c4cu ? 73u : (a0) == 0x10016c55u ? 74u : (a0) == 0x10016c64u ? 75u : (a0) == 0x10016c74u ? 76u : (a0) == 0x10016c83u ? 77u : (a0) == 0x10016c8fu ? 78u : (a0) == 0x10016c9bu ? 79u : (a0) == 0x10016ca3u ? 80u : (a0) == 0x10016ca5u ? 81u : (a0) == 0x10016caeu ? 82u : (a0) == 0x10016cb5u ? 83u : (a0) == 0x10016cc1u ? 84u : (a0) == 0x10016ccbu ? 85u : (a0) == 0x10016cdcu ? 86u : (a0) == 0x10016ce7u ? 87u : (a0) == 0x10016cebu ? 88u : (a0) == 0x10016cf4u ? 89u : (a0) == 0x10016cffu ? 90u : (a0) == 0x10016d06u ? 91u : (a0) == 0x10016d12u ? 92u : (a0) == 0x10016d1au ? 93u : (a0) == 0x10016d26u ? 94u : (a0) == 0x10016d30u ? 95u : (a0) == 0x10016d37u ? 96u : (a0) == 0x10016d53u ? 97u : (a0) == 0x10016d5du ? 98u : (a0) == 0x10016d67u ? 99u : (a0) == 0x10016d6eu ? 100u : (a0) == 0x10016d73u ? 101u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (a19), (a20), (a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23), (a25), (a26), (a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33), (uintptr_t *)(uintptr_t)(a34))))

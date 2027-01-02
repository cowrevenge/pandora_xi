/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d1570 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "atrac3_enc_bit_alloc_iterate_102d1570.h"
#include "atrac3_enc_band_peak_102d14d0.h"
#include "atrac3_enc_copy_channel_state_102d1a70.h"
#include "atrac3_enc_gain_apply_102d1cd0.h"
#include "atrac3_enc_gain_points_count_102d1c50.h"
#include "atrac3_enc_reduce_bits_step_102d1200.h"
#include "atrac3_enc_save_alloc_state_102d1b10.h"

uintptr_t atrac3_enc_bit_alloc_iterate(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 ((uintptr_t *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6146 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    uint32_t l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_100013c0_t3 l_3c;
    uint32_t l_38;
    uintptr_t l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_100013c0_t3 l_28;
    uintptr_t l_24[9];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    double d20;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_102d1570_20 *t2;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    void *t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_58;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = l_44.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58;
            *out_esi = l_54.f_0;
            goto E_102d15c4;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_58;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = l_44.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58;
            *out_esi = l_54.f_0;
            goto E_102d15ca;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d15e3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1600;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d161f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d162a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d163e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1640;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1653;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1658;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d166c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1674;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d167c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d168a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d16b8;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102d16ee;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102d16f4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102d16ff;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1730;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d173a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d173f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1748;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1754;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d175b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d176f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1779;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d17b2;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d17d4;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d17f6;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d17ff;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            goto E_102d1815;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d181b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d184c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d185d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1886;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d188a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d189a;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            goto E_102d18a3;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d18ba;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            goto E_102d18c2;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d18c6;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d18e0;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d18e4;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d18ec;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d18f1;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d18fd;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1907;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1925;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1951;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d199e;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d19a0;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d19a6;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d19a8;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d19ac;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            goto E_102d19be;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40.f_0;
            goto E_102d19f1;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d19f5;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d19fb;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1a37;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1a41;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_102d1a4a;
        default:
            break;
    }
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_ebp;
    l_54.f_0 = in_esi;
    l_58 = in_edi;
    t1 = arg_0x4;
    t2 = ((struct o_102d1570_20 *)arg_0xc);
    edi = (uintptr_t)(&((struct o_102d1570_20 *)arg_0xc)->p_110);
    eax = 0u;
    ecx = 0x86u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t2->f_124 = 3u;
    t2->f_120 = 3u;
    l_3c.f_0 = 8u;
    arg_0xc = 0u;
    l_44.f_0 = 0u;
    l_48.f_0 = 0u;
    l_40.f_0 = 0u;
    if (t1 >= 0x44cu)
    {
        ebx = (uintptr_t)t2;
        ebp = 0u;
        loc_44 = 0u;
    }
    else
    {
        ebx = (uintptr_t)t2;
    E_102d15c4:;
        l_44.f_0 = 8u;
        ebp = 8u;
        loc_44 = 8u;
    }
E_102d15ca:;
    t3 = (void *)XI_NARROW((((uint32_t)ebp * 4u) + (uint32_t)ebx) + 0x80u);
    l_34 = (uintptr_t)t3;
    t4 = (uint32_t)((arg_0x8 - (uintptr_t)(&g_10344dc8)) / XI_BY(1, 1) * XI_BY(1, 1));
    l_2c.f_0 = t4;
    eax = 0u;
    esi = (uintptr_t)t3;
    loc_4c = in_ebx;
    loc_50 = in_ebp;
    loc_54 = in_esi;
    loc_58 = in_edi;
    loc_3c = 8u;
    loc_48 = 0u;
    loc_40 = 0u;
    loc_34 = (uintptr_t)t3;
    loc_2c = t4;
L_102d15e3:;
E_102d15e3:;
    t5 = g_10344ac0[(int32_t)((uint32_t)ebp)];
    arg_0x8 = t5;
    if (((int32_t)eax) > ((int32_t)(0x40u - ((uint32_t)(((int32_t)t5) >> 4u)))))
    {
        ecx = (uint32_t)(((int32_t)t5) >> 4u);
        edx = 0x40u - ((uint32_t)(((int32_t)t5) >> 4u));
        goto L_102d18e0;
    }
E_102d1600:;
    if (((int32_t)(((uint32_t)eax * 0x18u) + loc_3c)) > ((int32_t)(arg_0x4 - 0x258u)))
    {
        ecx = arg_0x4 - 0x258u;
        edx = ((uint32_t)eax * 0x18u) + loc_3c;
        goto L_102d18e0;
    }
    edx = ((uint32_t)eax * 0x18u) + loc_3c;
    edi = (uint32_t)eax * 0x18u;
E_102d161f:;
    if (((uintptr_t *)esi)[-32] != 0)
    {
        ecx = ((uintptr_t *)esi)[-32];
    E_102d162a:;
        if (((int32_t)(*(uint32_t *)&((struct o_10344dc8 *)((r_10344dc8 + ((int32_t)((uint32_t)ebp)) * 4)))->a_0[(int32_t)((uint32_t)loc_2c)].f_0)) >= 1280)
        {
            ebp = (uintptr_t)((r_10344dc8 + ((int32_t)((uint32_t)ebp)) * 4));
        }
        else
        {
            ebp = (uintptr_t)((r_10344dc8 + ((int32_t)((uint32_t)ebp)) * 4));
        E_102d163e:;
            ecx = 0u;
        }
    E_102d1640:;
        l_30.f_0 = ((struct o_10005a40_v6146 *)ebp)->f_0;
        if (arg_0x8 != 0x20u)
        {
            loc_30 = ((struct o_10005a40_v6146 *)ebp)->f_0;
            ebp = (uint32_t)(((int32_t)((struct o_10005a40_v6146 *)ebp)->f_0) >> 8u);
        }
        else
        {
            loc_30 = ((struct o_10005a40_v6146 *)ebp)->f_0;
        E_102d1653:;
            ebp = 1u;
        }
    E_102d1658:;
        t6 = (uint32_t)((struct o_10005a40_v6146 *)esi)->f_0 - ((struct o_n23408 *)&g_10344d30.a_0[(int32_t)((uint32_t)ebp)])->a_0[(int32_t)((uint32_t)ecx)];
        t7 = ((struct o_10005a40_v6146 *)esi)->f_0;
        t8 = ((struct o_n23408 *)&g_10344d30.a_0[(int32_t)((uint32_t)ebp)])->a_0[(int32_t)((uint32_t)ecx)];
        arg_0x8 = t6;
        if (((int32_t)((uint32_t)t7 - t8)) >= 0)
        {
            edx = t7;
        }
        else
        {
            edx = t7;
        E_102d166c:;
            arg_0x8 = 0u;
        }
    E_102d1674:;
        if (((int32_t)eax) <= 0)
        {
            ecx = loc_30;
        }
        else
        {
            ecx = loc_30;
        E_102d167c:;
            if (((int32_t)((*(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_102d1570_v853 *)ebx) + XI_BY(0x538, 0x5c4) + ((int32_t)((uint32_t)edi))))) + 4u)) > ((int32_t)ecx))
            {
            E_102d168a:;
                *((uint32_t *)esi) = (uint32_t)(-(uint32_t)edx);
                t9 = ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_102d1570_v853 *)ebx) + XI_BY(0x538, 0x5c4) + ((int32_t)((uint32_t)edi))))) - (uint32_t)ecx) + 4u;
                t10 = ((uint32_t *)esi)[-33];
                ((uint32_t *)esi)[-32] = t9;
                t11 = (t10 + t9) - 4u;
                ((uint32_t *)esi)[-33] = t11;
                ecx = (*(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_102d1570_v853 *)ebx) + XI_BY(0x538, 0x5c4) + ((int32_t)((uint32_t)edi))))) + 4u;
            }
        }
    E_102d16b8:;
        l_5c.f_0 = (uintptr_t)((struct o_102d1570_v853 *)ebx);
        l_60.f_0 = (uintptr_t)(l_24);
        t12 = (uint32_t)(((int32_t)((uint32_t)g_10344ac0[(int32_t)((uint32_t)loc_44)] + 8u)) >> 4u);
        l_64.f_0 = t12;
        t13 = g_10344dcc[(int32_t)((uint32_t)loc_44)];
        l_68.f_0 = t13;
        l_6c.f_0 = ecx;
        t14 = arg_0x8;
        l_70.f_0 = t14;
        *out_eax = t14;
        *out_edx = t13;
        {
            pnx_callee_eax = (*out_eax);
            t15 = (atrac3_enc_gain_apply(t14, ecx, t13, (uint32_t)t12, l_24, (uintptr_t)((struct o_102d1570_v853 *)ebx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t16 = (*out_edx);
        if (((int32_t)t15) <= 0)
        {
            edx = t16;
            ebp = loc_44;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
        }
        else
        {
            eax = t15;
        E_102d16ee:;
            if (((int32_t)((struct o_10005a40_v6146 *)esi)->f_0) >= 0)
            {
                ecx = ((struct o_10005a40_v6146 *)esi)->f_0;
            E_102d16f4:;
                *((uint32_t *)esi) = (uint32_t)(-(uint32_t)ecx);
                ((uint32_t *)esi)[-32] = 0u;
            }
        E_102d16ff:;
            l_30.f_0 = (uintptr_t)(l_24);
            t17 = arg_0xc;
            l_24[(int32_t)((uint32_t)eax)] = 0xffffffffu;
            t18 = (uint32_t)(uintptr_t)(((unsigned char *)((struct o_102d1570_v853 *)ebx) + XI_BY(0x540, 0x5cc) + ((int32_t)((uint32_t)t17)) * XI_BY(24, 28)));
            l_38 = t18;
            t19 = (uint32_t)(uintptr_t)(((unsigned char *)((struct o_102d1570_v853 *)ebx) + XI_BY(0x538, 0x5c4) + ((int32_t)((uint32_t)edi))));
            arg_0x8 = t19;
            eax = (uintptr_t)(l_24);
            edx = t17;
            loc_30 = (uintptr_t)(l_24);
            loc_38 = t18;
            loc_48 = l_48.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
        L_102d1730:;
        E_102d1730:;
            if (((int32_t)((struct o_10005a40_v6146 *)eax)->f_0) <= 1020)
            {
                ecx = ((struct o_10005a40_v6146 *)eax)->f_0;
            }
            else
            {
            E_102d173a:;
                ecx = 0x3fcu;
            }
        E_102d173f:;
            if (((int32_t)edx) <= 0)
            {
                ebp = 4u;
            }
            else
            {
            E_102d1748:;
                if (((struct o_100426f0_v642 *)arg_0x8)->f_0 + 4u != ecx)
                {
                    ebp = 4u;
                }
                else
                {
                    eax = ((struct o_100426f0_v642 *)arg_0x8)->f_0 + 4u;
                E_102d1754:;
                    edx = (uintptr_t)(((unsigned char *)((struct o_102d1570_v853 *)ebx) + XI_BY(0xc8c, 0xe04) + ((int32_t)((uint32_t)ecx)) * 4));
                    ebp = 4u;
                L_102d175b:;
                E_102d175b:;
                    d20 = fabs((double)((float *)edx)[-4]);
                    if ((xi_fsw(fabs((double)(*((float *)edx))), d20, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
                    {
                        goto L_102d1779;
                    }
                    eax = xi_fsw(fabs((double)(*((float *)edx))), d20, (*pnx_top), 0u, in_fswx) & 0x4100u;
                E_102d176f:;
                    if (((int32_t)((uint32_t)ebp - 1u)) > 1)
                    {
                        ecx = (uint32_t)ecx - 1u;
                        edx = (uint32_t)edx - 4u;
                        ebp = (uint32_t)ebp - 1u;
                        goto L_102d175b;
                    }
                    ecx = (uint32_t)ecx - 1u;
                    ebp = (uint32_t)ebp - 1u;
                }
            }
        L_102d1779:;
        E_102d1779:;
            t21 = (uint32_t)arg_0xc + 1u;
            arg_0xc = t21;
            t22 = (uintptr_t)(&((struct o_100426f0_v642 *)arg_0x8)->p_18);
            arg_0x8 = t22;
            l_38 = (uint32_t)(loc_38 + 0x18u);
            if (((int32_t)(*(uint32_t *)((unsigned char *)((struct o_102d1570_v853 *)ebx) + 296 + ((int32_t)((uint32_t)(((int32_t)ecx) >> 6u))) * XI_BY(32, 40)))) < 7)
            {
                eax = ((uint32_t)(((int32_t)ecx) >> 6u)) << 5u;
                esi = (uint32_t)(((int32_t)ecx) >> 6u);
                edi = loc_38;
                loc_38 = loc_38 + 0x18u;
                goto L_102d17d4;
            }
            loc_38 = loc_38 + 0x18u;
        E_102d17b2:;
            t23 = (uint32_t)arg_0xc - 1u;
            t24 = arg_0x8;
            arg_0xc = t23;
            arg_0x8 = (uint32_t)t24 - 0x18u;
            l_38 = (uint32_t)(loc_38 - 0x18u);
            edx = 0x18u;
            loc_38 = loc_38 - 0x18u;
        L_102d188a:;
        E_102d188a:;
            l_30.f_0 = (uintptr_t)(&((struct o_1029af40_v440 *)loc_30)->f_4);
            if (((int32_t)((struct o_1029af40_v440 *)loc_30)->f_4) < 0)
            {
                goto L_102d18ba;
            }
            eax = (uintptr_t)(&((struct o_1029af40_v440 *)loc_30)->f_4);
            loc_30 = (uintptr_t)(&((struct o_1029af40_v440 *)loc_30)->f_4);
        E_102d189a:;
            edx = arg_0xc;
            goto L_102d1730;
        }
    L_102d18c2:;
    E_102d18c2:;
        eax = arg_0xc;
        loc_4c = l_4c.f_0;
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58;
        loc_2c = l_2c.f_0;
    }
E_102d18c6:;
    l_44.f_0 = (uint32_t)((uint32_t)ebp + 1u);
    l_34 = (uint32_t)((uint32_t)esi + 4u);
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)((struct o_102d1570_v853 *)ebx)->f_100))
    {
        loc_44 = (uint32_t)ebp + 1u;
        ebp = (uint32_t)ebp + 1u;
        loc_34 = (uint32_t)esi + 4u;
        esi = (uint32_t)esi + 4u;
        goto L_102d15e3;
    }
    ecx = ((struct o_102d1570_v853 *)ebx)->f_100;
    loc_44 = (uint32_t)ebp + 1u;
L_102d18e0:;
E_102d18e0:;
    if (eax != 0)
    {
        goto L_102d18ec;
    }
E_102d18e4:;
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return eax;
L_102d17d4:;
E_102d17d4:;
    ((struct o_102d1570_v969 *)edi)->f_10 = ecx;
    l_5c.f_0 = 4u;
    l_60.f_0 = 3u;
    l_64.f_0 = (uintptr_t)((struct o_102d1570_v969 *)edi);
    t25 = (uintptr_t)(((unsigned char *)((struct o_102d1570_v853 *)ebx) + XI_BY(0xc80, 0xdf8) + ((int32_t)((uint32_t)ecx)) * 4));
    l_68.f_0 = t25;
    *out_eax = eax;
    *out_ecx = t25;
    {
        l_58 = l_58;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = loc_48;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = loc_40;
        l_3c.f_0 = loc_3c;
        t26 = (XI_AT(-108) atrac3_enc_reduce_bits_step(t25, (uintptr_t)((struct o_102d1570_v969 *)edi), 3u, 4u, pnx_st, pnx_top, pnx_fcw));
    }
    t27 = (*out_ecx);
    l_28.f_0 = t26;
    if (((struct o_102d1570_v969 *)edi)->f_0 != 0)
    {
        loc_30 = l_30.f_0;
        loc_28 = t26;
        goto L_102d181b;
    }
    eax = ((struct o_102d1570_v969 *)edi)->f_0;
    ecx = t27;
    loc_30 = l_30.f_0;
    loc_28 = t26;
E_102d17f6:;
    if (((int32_t)((struct o_10064230_v99 *)edi)->f_10) > 1020)
    {
        goto L_102d181b;
    }
E_102d17ff:;
    t28 = l_44.f_0;
    l_5c.f_0 = t28;
    l_60.f_0 = (uintptr_t)((struct o_10023290_v211 *)edi);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t28;
    t29 = atrac3_enc_gain_points_count(0u, (struct o_102d1c50_1 *)((struct o_10023290_v211 *)edi), t28, (*out_eax), (*out_ecx), (uint32_t)(*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_esi);
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    if (((int32_t)t29) < 0)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
        goto L_102d18a3;
    }
    loc_30 = l_30.f_0;
E_102d1815:;
    esi = (uint32_t)(((int32_t)((struct o_10064230_v99 *)edi)->f_10) >> 6u);
    loc_28 = l_28.f_0;
L_102d181b:;
E_102d181b:;
    t34 = loc_28 + (uint32_t)l_48.f_0;
    l_48.f_0 = t34;
    t35 = (uint32_t)ebp + ((uint32_t *)l_34)[-32];
    ((uint32_t *)l_34)[-32] = t35;
    if (((struct o_102d1570_v853 *)ebx)->a_110[(int32_t)((uint32_t)(((int32_t)esi) >> 2u))] != 0u)
    {
        loc_48 = t34;
        loc_3c = l_3c.f_0;
    }
    else
    {
        eax = (uintptr_t)(&((struct o_102d1570_v853 *)ebx)->a_110[(int32_t)((uint32_t)(((int32_t)esi) >> 2u))]);
        loc_48 = t34;
    E_102d184c:;
        ((struct o_100013c0_t3 *)eax)->f_0 = 1u;
        t36 = l_3c.f_0 + 0xcu;
        l_3c.f_0 = t36;
        loc_3c = t36;
    }
E_102d185d:;
    t37 = *(uint32_t *)((unsigned char *)((struct o_102d1570_v853 *)ebx) + 296 + ((int32_t)((uint32_t)esi)) * XI_BY(32, 40));
    *(uintptr_t *)((unsigned char *)((struct o_102d1570_v853 *)ebx) + 300 + ((int32_t)((uint32_t)esi)) * XI_BY(32, 40) + ((int32_t)t37) * XI_BY(4, 8)) = (uintptr_t)((struct o_102d1570_v1029 *)edi);
    t38 = (*(uint32_t *)((unsigned char *)((struct o_102d1570_v853 *)ebx) + 296 + ((int32_t)((uint32_t)esi)) * XI_BY(32, 40))) + 1u;
    *(uint32_t *)((unsigned char *)((struct o_102d1570_v853 *)ebx) + 296 + ((int32_t)((uint32_t)esi)) * XI_BY(32, 40)) = t38;
    if (((struct o_102d1570_v1029 *)edi)->f_c != 0u)
    {
        edx = ((uint32_t)esi * 8u) + t37;
        loc_38 = l_38;
        loc_40 = l_40.f_0;
    }
    else
    {
        edx = ((uint32_t)esi * 8u) + t37;
    E_102d1886:;
        t39 = (uint32_t)l_40.f_0 + 1u;
        l_40.f_0 = t39;
        loc_38 = l_38;
        loc_40 = t39;
    }
    goto L_102d188a;
L_102d18a3:;
E_102d18a3:;
    l_5c.f_0 = (uintptr_t)((struct o_102d1570_v853 *)ebx);
    l_60.f_0 = 3u;
    l_64.f_0 = 3u;
    l_68.f_0 = edi;
    *out_edx = edx;
    {
        l_58 = l_58;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        atrac3_enc_band_peak((struct o_102d14d0_0 *)((struct o_102d1570_v853 *)ebx), 3u, 3u, edi, pnx_st, pnx_top, pnx_fcw);
    }
    t32 = (*out_edx);
    t33 = (uint32_t)arg_0xc - 1u;
    arg_0xc = t33;
    edx = t32;
    loc_48 = l_48.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
L_102d18ba:;
E_102d18ba:;
    ebp = l_44.f_0;
    esi = l_34;
    goto L_102d18c2;
L_102d18ec:;
E_102d18ec:;
    if (eax != 1u)
    {
        goto L_102d1925;
    }
E_102d18f1:;
    if (((int32_t)((struct o_102d1570_v1051 *)ebx)->f_550) < 128)
    {
        goto L_102d1907;
    }
E_102d18fd:;
    if (arg_0x4 >= 0x44cu)
    {
        goto L_102d1925;
    }
L_102d1907:;
E_102d1907:;
    l_5c.f_0 = (uintptr_t)((struct o_102d1570_v1053 *)ebx);
    l_60.f_0 = 3u;
    l_64.f_0 = 3u;
    l_68.f_0 = (uintptr_t)(&((struct o_102d1570_v1053 *)ebx)->p_540);
    {
        l_58 = loc_58;
        l_54.f_0 = loc_54;
        l_50.f_0 = loc_50;
        l_4c.f_0 = loc_4c;
        l_48.f_0 = loc_48;
        l_44.f_0 = loc_44;
        l_40.f_0 = loc_40;
        atrac3_enc_band_peak((struct o_102d14d0_0 *)((struct o_102d1570_v1053 *)ebx), 3u, 3u, (uintptr_t)(&((struct o_102d1570_v1053 *)ebx)->p_540), pnx_st, pnx_top, pnx_fcw);
    }
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58;
    *out_ebp = l_50.f_0;
    return 0u;
L_102d1925:;
E_102d1925:;
    t40 = loc_3c + ((struct o_102d1570_v1065 *)ebx)->f_104;
    l_3c.f_0 = t40;
    t41 = ((struct o_102d1570_v1065 *)ebx)->f_104;
    ((struct o_102d1570_v1065 *)ebx)->f_10c = 1u;
    if (loc_40 == eax)
    {
        ecx = t41;
        edx = loc_40;
        esi = (uint32_t)eax * 0x18u;
        loc_3c = t40;
        goto L_102d19fb;
    }
    edx = loc_40;
    esi = (uint32_t)eax * 0x18u;
    loc_3c = t40;
E_102d1951:;
    t42 = ((uint32_t)eax * 2u) - ((uint32_t)edx * 3u);
    t43 = ((struct o_10084a80_v2 *)ebx)->f_120;
    arg_0x4 = t42;
    if (((int32_t)loc_48) < ((int32_t)esi))
    {
        ecx = loc_48;
        ebp = ((((uint32_t)eax * 0xcu) + (uint32_t)esi) + (((struct o_103cc0cc *)&g_103cc0c8.a_0[0].f_4)->a_0[(int32_t)t43].f_0->f_4 * arg_0x4)) - ((uint32_t)edx * 0xcu);
        edi = ((((uint32_t)eax * 0xcu) + (uint32_t)loc_48) + (g_103cc0c8.a_0[(int32_t)t43].f_0->a_4[0].f_0 * t42)) - ((uint32_t)edx * 0xcu);
    }
    else
    {
        ebp = ((((uint32_t)eax * 0xcu) + (uint32_t)esi) + (((struct o_103cc0cc *)&g_103cc0c8.a_0[0].f_4)->a_0[(int32_t)t43].f_0->f_4 * arg_0x4)) - ((uint32_t)edx * 0xcu);
        edi = ((((uint32_t)eax * 0xcu) + (uint32_t)loc_48) + (g_103cc0c8.a_0[(int32_t)t43].f_0->a_4[0].f_0 * t42)) - ((uint32_t)edx * 0xcu);
    E_102d199e:;
        ecx = esi;
    }
E_102d19a0:;
    if (((int32_t)edi) < ((int32_t)ebp))
    {
        edx = edi;
    }
    else
    {
    E_102d19a6:;
        edx = ebp;
    }
E_102d19a8:;
    if (((int32_t)ecx) <= ((int32_t)edx))
    {
        goto L_102d19f5;
    }
    cf = (uint32_t)ecx < (uint32_t)edx;
    pf = PARITY((uint8_t)((uint32_t)ecx - (uint32_t)edx));
    af = ((((uint32_t)ecx ^ (uint32_t)edx) ^ ((uint32_t)ecx - (uint32_t)edx)) >> 4u) & 1u;
    zf = ecx == edx;
    sf = ((int32_t)((uint32_t)ecx - (uint32_t)edx)) < 0;
    of = (((uint32_t)ecx ^ (uint32_t)edx) & ((uint32_t)ecx ^ ((uint32_t)ecx - (uint32_t)edx))) >> 0x1fu;
E_102d19ac:;
    l_5c.f_0 = eax;
    l_60.f_0 = (uintptr_t)((struct o_102d1570_v1130 *)ebx);
    *out_cf = cf;
    *out_pf = pf;
    *out_af = af;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = of;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_58 = loc_58;
        l_54.f_0 = loc_54;
        l_50.f_0 = loc_50;
        l_4c.f_0 = loc_4c;
        l_48.f_0 = loc_48;
        l_44.f_0 = loc_44;
        l_40.f_0 = loc_40;
        l_3c.f_0 = loc_3c;
        t44 = atrac3_enc_save_alloc_state(in_df, (uintptr_t)((struct o_102d1570_v1130 *)ebx), eax);
    }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    l_40.f_0 = t44;
    if (t44 == 0)
    {
        ecx = t45;
        edx = t46;
        loc_40 = t44;
        goto L_102d19f1;
    }
    eax = t44;
E_102d19be:;
    t47 = ((struct o_10084a80_v2 *)ebx)->f_120;
    arg_0xc = eax;
    t48 = (uint32_t)edi + (g_103cc0c8.a_0[(int32_t)t47].f_0->a_4[0].f_0 * (uint32_t)eax);
    l_48.f_0 = t48;
    ecx = (uintptr_t)((struct o_103cc0cc *)&g_103cc0c8.a_0[0].f_4)->a_0[(int32_t)t47].f_0;
    edx = eax;
    esi = (uint32_t)ebp + (((struct o_103cc0cc *)&g_103cc0c8.a_0[0].f_4)->a_0[(int32_t)t47].f_0->f_4 * (uint32_t)eax);
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58;
    loc_3c = l_3c.f_0;
    loc_48 = t48;
L_102d19fb:;
E_102d19fb:;
    l_5c.f_0 = eax;
    l_60.f_0 = (uintptr_t)((struct o_102d1570_v1172 *)ebx);
    *out_eax = eax;
    t49 = atrac3_enc_copy_channel_state((struct o_102d1a70_0 *)((struct o_102d1570_v1172 *)ebx), eax);
    t50 = (uint32_t)l_48.f_0 - ((g_103cc0c8.a_0[(int32_t)(((struct o_102d1570_v1172 *)ebx)->f_120)].f_0->a_4[0].f_0 * t49) * (uint32_t)arg_0xc);
    l_48.f_0 = t50;
    esi = (uint32_t)esi - ((((struct o_103cc0cc *)&g_103cc0c8.a_0[0].f_4)->a_0[(int32_t)(((struct o_102d1570_v1172 *)ebx)->f_120)].f_0->f_4 * t49) * (uint32_t)arg_0xc);
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58;
    loc_3c = l_3c.f_0;
    loc_48 = t50;
L_102d1a37:;
E_102d1a37:;
    if (((int32_t)loc_48) <= ((int32_t)esi))
    {
        eax = 0u;
    }
    else
    {
    E_102d1a41:;
        l_48.f_0 = esi;
        eax = 1u;
        loc_48 = esi;
    }
E_102d1a4a:;
    ((struct o_1004e8d0_v12455 *)ebx)->f_108 = eax;
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return loc_3c + (uint32_t)loc_48;
L_102d19f1:;
E_102d19f1:;
    eax = arg_0xc;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58;
    loc_3c = l_3c.f_0;
    loc_48 = l_48.f_0;
L_102d19f5:;
E_102d19f5:;
    if (loc_40 != eax)
    {
        goto L_102d1a37;
    }
    goto L_102d19fb;
    return 0u;
}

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

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_bit_alloc_iterate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36) ((uint32_t)(uintptr_t)(XI_SP(a17) atrac3_enc_bit_alloc_iterate(((a0) == 0x102d15c4u ? 1u : (a0) == 0x102d15cau ? 2u : (a0) == 0x102d15e3u ? 3u : (a0) == 0x102d1600u ? 4u : (a0) == 0x102d161fu ? 5u : (a0) == 0x102d162au ? 6u : (a0) == 0x102d163eu ? 7u : (a0) == 0x102d1640u ? 8u : (a0) == 0x102d1653u ? 9u : (a0) == 0x102d1658u ? 10u : (a0) == 0x102d166cu ? 11u : (a0) == 0x102d1674u ? 12u : (a0) == 0x102d167cu ? 13u : (a0) == 0x102d168au ? 14u : (a0) == 0x102d16b8u ? 15u : (a0) == 0x102d16eeu ? 16u : (a0) == 0x102d16f4u ? 17u : (a0) == 0x102d16ffu ? 18u : (a0) == 0x102d1730u ? 19u : (a0) == 0x102d173au ? 20u : (a0) == 0x102d173fu ? 21u : (a0) == 0x102d1748u ? 22u : (a0) == 0x102d1754u ? 23u : (a0) == 0x102d175bu ? 24u : (a0) == 0x102d176fu ? 25u : (a0) == 0x102d1779u ? 26u : (a0) == 0x102d17b2u ? 27u : (a0) == 0x102d17d4u ? 28u : (a0) == 0x102d17f6u ? 29u : (a0) == 0x102d17ffu ? 30u : (a0) == 0x102d1815u ? 31u : (a0) == 0x102d181bu ? 32u : (a0) == 0x102d184cu ? 33u : (a0) == 0x102d185du ? 34u : (a0) == 0x102d1886u ? 35u : (a0) == 0x102d188au ? 36u : (a0) == 0x102d189au ? 37u : (a0) == 0x102d18a3u ? 38u : (a0) == 0x102d18bau ? 39u : (a0) == 0x102d18c2u ? 40u : (a0) == 0x102d18c6u ? 41u : (a0) == 0x102d18e0u ? 42u : (a0) == 0x102d18e4u ? 43u : (a0) == 0x102d18ecu ? 44u : (a0) == 0x102d18f1u ? 45u : (a0) == 0x102d18fdu ? 46u : (a0) == 0x102d1907u ? 47u : (a0) == 0x102d1925u ? 48u : (a0) == 0x102d1951u ? 49u : (a0) == 0x102d199eu ? 50u : (a0) == 0x102d19a0u ? 51u : (a0) == 0x102d19a6u ? 52u : (a0) == 0x102d19a8u ? 53u : (a0) == 0x102d19acu ? 54u : (a0) == 0x102d19beu ? 55u : (a0) == 0x102d19f1u ? 56u : (a0) == 0x102d19f5u ? 57u : (a0) == 0x102d19fbu ? 58u : (a0) == 0x102d1a37u ? 59u : (a0) == 0x102d1a41u ? 60u : (a0) == 0x102d1a4au ? 61u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33), (uintptr_t *)(uintptr_t)(a34), (uintptr_t *)(uintptr_t)(a35), (uintptr_t *)(uintptr_t)(a36))))

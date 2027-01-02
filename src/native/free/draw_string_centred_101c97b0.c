/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c97b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "draw_string_centred_101c97b0.h"
#include "YkCommon_MeasureText_101c9550.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t draw_string_centred(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg6, uintptr_t arg7, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    double d13;
    double d14;
    double d15;
    double d29;
    double d35;
    double d36;
    double d4;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    double loc_8_f;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t37;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_101c97be;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_101c97ca;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_101c97f4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9817;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_101c982b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9834;
        case 7:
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9856;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c986b;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9880;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c98a0;
        case 11:
            eax = (*out_eax);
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c98a6;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c98ae;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c98bd;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c98c2;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c98c6;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c98d4;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c98d8;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c98e6;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c98f7;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c98fe;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9907;
        case 22:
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c990b;
        case 23:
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c992f;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c993c;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9947;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9951;
        case 27:
            eax = (*out_eax);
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9957;
        case 28:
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c995b;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c996a;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c996f;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9973;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c997e;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9982;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c998d;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c999e;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c99a5;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c99ab;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c99af;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9a01;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9a0e;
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
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8_f = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_101c9a19;
        default:
            break;
    }
    if (arg_0xc != 0)
    {
        ebx = arg_0xc;
        goto L_101c97ca;
    }
E_101c97be:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)((int16_t)((uint16_t)arg_0x4));
L_101c97ca:;
E_101c97ca:;
    t1 = (uint32_t)((int16_t)((uint16_t)arg_0x4));
    t2 = (uint16_t)arg_0x8;
    arg_0x4 = t1;
    arg_0x8 = (uint32_t)((int16_t)t2);
    t3 = (uint32_t)arg_0x4;
    arg_0x4 = xi_as_u32((float)((float)((double)((int32_t)t3))));
    d4 = (double)((float)((double)((int32_t)((uint32_t)arg_0x8))));
    if (((uint8_t)arg7) == 0u)
    {
        eax = (((uint32_t)((int16_t)t2)) & 0xffffff00u) | ((uint8_t)arg7);
        ecx = self;
        edx = in_edx;
        esi = t1;
        loc_8_f = d4;
    }
    else
    {
        eax = (((uint32_t)((int16_t)t2)) & 0xffffff00u) | ((uint8_t)arg7);
        esi = t1;
        loc_8_f = d4;
    E_101c97f4:;
        *out_eax = eax;
        *out_ecx = self;
        *out_edx = in_edx;
        {
            l_14.f_0 = in_esi;
            l_10.f_0 = in_ebp;
            t5 = (XI_AT(-28) YkCommon_MeasureText(0u, (*out_ecx), (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), ebx, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        arg_0x8 = t5;
        d8 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) * ((double)xi_as_f32((uint32_t)arg_0x14))) * ((double)g_10329a08)));
        arg_0x4 = xi_as_u32((float)((float)d8));
        eax = t5;
        ecx = t6;
        edx = t7;
    }
E_101c9817:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t9 = (get_font_by_index(0u, &pnx_callee_eax), ((uintptr_t *)pnx_callee_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    arg_0x8 = (uintptr_t)t9;
    if (t9 != 0)
    {
        ecx = t10;
        edx = t11;
        ebp = (uintptr_t)t9;
        goto L_101c9834;
    }
E_101c982b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
L_101c9834:;
E_101c9834:;
    edi = (uintptr_t)((struct o_10002f00_r *)ebx);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100f04f0_0 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t12 = (~((uint32_t)ecx)) - 1u;
    if (arg4 != 0x80808080u)
    {
        eax = arg4;
        ecx = t12;
        esi = t12;
        loc_4 = t12;
        goto L_101c9947;
    }
    ecx = t12;
    esi = t12;
    loc_4 = t12;
E_101c9856:;
    d13 = (double)xi_as_f32((uint32_t)arg_0x14);
    if (d13 != ((double)g_1032961c))
    {
        eax = ((uint32_t)arg4 & 0xffff0000u) | ((uint16_t)xi_fsw(d13, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_101c9947;
    }
    eax = ((uint32_t)arg4 & 0xffff0000u) | ((uint16_t)xi_fsw(d13, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
E_101c986b:;
    d14 = (double)xi_as_f32((uint32_t)arg6);
    if (d14 != ((double)g_1032961c))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_101c9947;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
E_101c9880:;
    *out_ecx = ecx;
    *out_edx = edx;
    d15 = (double)xi_as_f32((uint32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d15);
    t16 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    *out_edx = t18;
    xi_fpush(pnx_st, pnx_top, loc_8_f);
    t19 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t20 = (*out_edx);
    if (((int32_t)esi) <= 0)
    {
        edi = t16;
        goto L_101c9a19;
    }
    edx = t20;
    ebx = 0u;
    ebp = t19;
    edi = t16;
L_101c98a0:;
E_101c98a0:;
    if (((int32_t)ebx) <= 0)
    {
        ecx = 0u;
    }
    else
    {
    E_101c98a6:;
        ecx = *(uint8_t *)((unsigned char *)arg_0xc - 1 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5));
        edx = arg_0xc;
    }
E_101c98ae:;
    t21 = arg_0xc;
    t22 = *(uint8_t *)((unsigned char *)arg_0xc + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5));
    arg_0x14 = ((uint32_t)arg_0x14 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t22))) << 0);
    if (((uint8_t)t22) != 0x85u)
    {
        eax = ((uint32_t)t21 & 0xffffff00u) | t22;
    E_101c98bd:;
        if (((uint8_t)ecx) != 0x85u)
        {
            goto L_101c98e6;
        }
    E_101c98c2:;
        if (((uint8_t)eax) != 0xdau)
        {
            goto L_101c98d4;
        }
    E_101c98c6:;
        edx = *((uintptr_t *)arg_0x8);
        esi = (uintptr_t)((struct o_n22395 *)(*((uintptr_t *)arg_0x8)))->a_0[95];
    L_101c9907:;
    E_101c9907:;
        if (esi != 0)
        {
        E_101c990b:;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-48) YmMenuShape_Draw(0u, (uintptr_t)((struct o_10018d00_v90 *)esi), 0u, (uint32_t)((int16_t)edi), (uint32_t)((int16_t)ebp), 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t23 = (*out_edx);
            edx = ((uint32_t)t23 & 0xffff0000u) | ((uint16_t)(((struct o_10018d00_v90 *)esi)->f_22 - ((struct o_10018d00_v90 *)esi)->f_20));
            edi = ((uint32_t)edi + (((uint32_t)t23 & 0xffff0000u) | ((uint16_t)(((struct o_10018d00_v90 *)esi)->f_22 - ((struct o_10018d00_v90 *)esi)->f_20)))) - 1u;
        }
    }
L_101c992f:;
E_101c992f:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)loc_4))
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_101c98a0;
    }
E_101c993c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)((int16_t)edi);
L_101c98d4:;
E_101c98d4:;
    if (((uint8_t)eax) != 0xc8u)
    {
        goto L_101c98e6;
    }
E_101c98d8:;
    esi = (uintptr_t)((struct o_n22395 *)(*((uintptr_t *)arg_0x8)))->a_0[96];
    goto L_101c9907;
L_101c98e6:;
E_101c98e6:;
    if (((int32_t)(((uint8_t)arg_0x14) - 0x20u)) < 0)
    {
        edx = (uint8_t)arg_0x14;
        goto L_101c992f;
    }
    eax = ((uint8_t)arg_0x14) - 0x20u;
    edx = (uint8_t)arg_0x14;
E_101c98f7:;
    if (((int32_t)eax) > 139)
    {
        goto L_101c992f;
    }
E_101c98fe:;
    edx = *((uintptr_t *)arg_0x8);
    esi = (uintptr_t)((struct o_n22395 *)(*((uintptr_t *)arg_0x8)))->a_0[(int32_t)((uint32_t)eax)];
    goto L_101c9907;
L_101c9947:;
E_101c9947:;
    if (((int32_t)esi) <= 0)
    {
        goto L_101c9a0e;
    }
    edi = 0u;
L_101c9951:;
E_101c9951:;
    if (((int32_t)edi) <= 0)
    {
        ecx = 0u;
    }
    else
    {
    E_101c9957:;
        ecx = *(uint8_t *)(ebx + edi - 1);
    }
E_101c995b:;
    t24 = *(uint8_t *)(ebx + edi);
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t24))) << 0);
    if (((uint8_t)t24) != 0x85u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t24;
    E_101c996a:;
        if (((uint8_t)ecx) != 0x85u)
        {
            goto L_101c998d;
        }
    E_101c996f:;
        if (((uint8_t)eax) != 0xdau)
        {
            goto L_101c997e;
        }
    E_101c9973:;
        esi = (uintptr_t)((struct o_n22395 *)(*((uintptr_t *)ebp)))->a_0[95];
    L_101c99ab:;
    E_101c99ab:;
        if (esi != 0)
        {
        E_101c99af:;
            t25 = arg_0x14;
            *out_ecx = arg6;
            *out_edx = t25;
            xi_fpush(pnx_st, pnx_top, loc_8_f);
            t26 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t27 = (*out_ecx);
            t28 = (uint32_t)(*out_edx);
            *out_edx = t28;
            d29 = (double)xi_as_f32((uint32_t)arg_0x4);
            xi_fpush(pnx_st, pnx_top, d29);
            t30 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t31 = (*out_edx);
            *out_edx = t31;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-60) YmMenuShape_ExtraDraw(0u, (uintptr_t)((struct o_10018d00_v90 *)esi), arg6, arg4, 0u, 0u, t30, t26, t25, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t25), xi_as_f32((uint32_t)arg6), arg7, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t32 = (*out_edx);
            t33 = (((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_22)) - ((uint32_t)((int16_t)((struct o_10018d00_v90 *)esi)->f_20))) - 1u;
            t34 = ((struct o_10018d00_v90 *)esi)->f_20;
            arg_0x8 = t33;
            d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)xi_as_f32((uint32_t)arg_0x14))) + ((double)xi_as_f32((uint32_t)arg_0x4)));
            arg_0x4 = xi_as_u32((float)((float)d35));
            ecx = (uint32_t)((int16_t)t34);
            edx = t32;
        }
    }
L_101c9a01:;
E_101c9a01:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)loc_4))
    {
        eax = loc_4;
        edi = (uint32_t)edi + 1u;
        goto L_101c9951;
    }
    eax = loc_4;
L_101c9a0e:;
E_101c9a0e:;
    d36 = (double)xi_as_f32((uint32_t)arg_0x4);
    xi_fpush(pnx_st, pnx_top, d36);
    t37 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    edi = t37;
L_101c9a19:;
E_101c9a19:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)((int16_t)edi);
L_101c997e:;
E_101c997e:;
    if (((uint8_t)eax) != 0xc8u)
    {
        goto L_101c998d;
    }
E_101c9982:;
    ecx = *((uintptr_t *)ebp);
    esi = (uintptr_t)((struct o_n22395 *)(*((uintptr_t *)ebp)))->a_0[96];
    goto L_101c99ab;
L_101c998d:;
E_101c998d:;
    if (((int32_t)(((uint8_t)arg_0xc) - 0x20u)) < 0)
    {
        edx = (uint8_t)arg_0xc;
        goto L_101c9a01;
    }
    eax = ((uint8_t)arg_0xc) - 0x20u;
    edx = (uint8_t)arg_0xc;
E_101c999e:;
    if (((int32_t)eax) > 139)
    {
        goto L_101c9a01;
    }
E_101c99a5:;
    ecx = *((uintptr_t *)ebp);
    esi = (uintptr_t)((struct o_n22395 *)(*((uintptr_t *)ebp)))->a_0[(int32_t)((uint32_t)eax)];
    goto L_101c99ab;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define draw_string_centred(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37) ((uint32_t)(uintptr_t)(XI_SP(a22) draw_string_centred(((a0) == 0x101c97beu ? 1u : (a0) == 0x101c97cau ? 2u : (a0) == 0x101c97f4u ? 3u : (a0) == 0x101c9817u ? 4u : (a0) == 0x101c982bu ? 5u : (a0) == 0x101c9834u ? 6u : (a0) == 0x101c9856u ? 7u : (a0) == 0x101c986bu ? 8u : (a0) == 0x101c9880u ? 9u : (a0) == 0x101c98a0u ? 10u : (a0) == 0x101c98a6u ? 11u : (a0) == 0x101c98aeu ? 12u : (a0) == 0x101c98bdu ? 13u : (a0) == 0x101c98c2u ? 14u : (a0) == 0x101c98c6u ? 15u : (a0) == 0x101c98d4u ? 16u : (a0) == 0x101c98d8u ? 17u : (a0) == 0x101c98e6u ? 18u : (a0) == 0x101c98f7u ? 19u : (a0) == 0x101c98feu ? 20u : (a0) == 0x101c9907u ? 21u : (a0) == 0x101c990bu ? 22u : (a0) == 0x101c992fu ? 23u : (a0) == 0x101c993cu ? 24u : (a0) == 0x101c9947u ? 25u : (a0) == 0x101c9951u ? 26u : (a0) == 0x101c9957u ? 27u : (a0) == 0x101c995bu ? 28u : (a0) == 0x101c996au ? 29u : (a0) == 0x101c996fu ? 30u : (a0) == 0x101c9973u ? 31u : (a0) == 0x101c997eu ? 32u : (a0) == 0x101c9982u ? 33u : (a0) == 0x101c998du ? 34u : (a0) == 0x101c999eu ? 35u : (a0) == 0x101c99a5u ? 36u : (a0) == 0x101c99abu ? 37u : (a0) == 0x101c99afu ? 38u : (a0) == 0x101c9a01u ? 39u : (a0) == 0x101c9a0eu ? 40u : (a0) == 0x101c9a19u ? 41u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a23), (uintptr_t)(uintptr_t)(a24), (uintptr_t)(uintptr_t)(a25), (uintptr_t)(uintptr_t)(a26), (a27), (a28), (a29), (a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33), (uintptr_t *)(uintptr_t)(a34), (uintptr_t *)(uintptr_t)(a35), (uintptr_t *)(uintptr_t)(a36), (uintptr_t *)(uintptr_t)(a37))))

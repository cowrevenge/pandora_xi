/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190280 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsCSKButtons_do_font_find_gaiji_shape_for_char_10190280.h"
#include "Text_CountChars_wrapper_10190680.h"
#include "font_find_gaiji_shape_for_char_10190830.h"
#include "font_usgaiji_shape_find_1011cec0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uintptr_t FsCSKButtons_do_font_find_gaiji_shape_for_char(uint32_t pnx_entry, uint32_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_10190280_4 *arg1, uintptr_t arg2, struct o_10190280_6 *arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_448 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1096)))
#define l_444 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1092)))
#define l_440 (*(struct o_10190280_18 **)(uintptr_t)(xi_my + (-1088)))
#define l_43c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1084)))
#define l_438 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_n23144 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_1018fe70_0 *)(uintptr_t)(xi_my + (-1052)))
#else
    struct o_10005a40_v6732 l_448;
    struct o_10005a40_v6732 l_444;
    struct o_10190280_18 *l_440;
    struct o_10005a40_v6732 l_43c;
    struct o_10005a40_v6732 l_438;
    struct o_10005a40_v6732 l_434;
    struct o_100013c0_t3 l_430;
    struct o_10005a40_v6146 l_42c;
    struct o_n23144 l_428;
    struct o_10005a40_v6732 l_424;
    struct o_10005a40_v6146 l_420;
    struct o_1018fe70_0 l_41c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_420;
    uintptr_t loc_428;
    uintptr_t loc_42c;
    uint32_t loc_430;
    uintptr_t loc_434;
    uintptr_t loc_438;
    uintptr_t loc_43c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10190280_18 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10190280_18 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10190280_18 *t38;
    void *t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_43c.f_0;
            in_esi = l_438.f_0;
            in_ebp = l_434.f_0;
            in_ebx = l_430.f_0;
            *out_ebp = l_434.f_0;
            *out_ebx = l_430.f_0;
            *out_edi = l_43c.f_0;
            *out_esi = l_438.f_0;
            goto E_1019029b;
        case 2:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_43c.f_0;
            in_esi = l_438.f_0;
            in_ebp = l_434.f_0;
            in_ebx = l_430.f_0;
            *out_ebp = l_434.f_0;
            *out_ebx = l_430.f_0;
            *out_edi = l_43c.f_0;
            *out_esi = l_438.f_0;
            goto E_1019029f;
        case 3:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            goto E_101902a5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            goto E_101902bc;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            goto E_101902cc;
        case 6:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            goto E_101902d3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            goto E_101902dc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            goto E_101902e1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            goto E_101902ea;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            goto E_101902ef;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            goto E_101902f8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            goto E_10190307;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            goto E_1019031c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            goto E_1019032a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_428 = l_428.f_0;
            goto E_10190332;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_428 = l_428.f_0;
            goto E_10190339;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_428 = l_428.f_0;
            goto E_10190340;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_428 = l_428.f_0;
            goto E_10190347;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_428 = l_428.f_0;
            goto E_1019034d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            goto E_10190354;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            goto E_10190360;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            goto E_10190367;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            goto E_1019036c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            goto E_10190373;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            goto E_1019037a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            goto E_10190380;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_1019038b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_1019038f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_1019039c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903a4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903aa;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903b1;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903b5;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903b9;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903bd;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903c2;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903c6;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903cb;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903cc;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903d0;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903d4;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_43c = l_43c.f_0;
            loc_438 = l_438.f_0;
            loc_434 = l_434.f_0;
            loc_430 = l_430.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
            goto E_101903d7;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1019041f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190433;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190437;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190443;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190447;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1019044d;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190454;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1019045f;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1019046c;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1019047b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190485;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190488;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_1019049d;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101904b4;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_101904bc;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_101904c6;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_101904d1;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101904d7;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101904de;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_101904e6;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_101904ee;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_101904f2;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101904fa;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190508;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1019050a;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190510;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_1019051a;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190524;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_1019052f;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190535;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1019053c;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190544;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_1019054c;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190550;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1019055a;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190560;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190562;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_10190568;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905a0;
        case 82:
            eax = (*out_eax);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905ae;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905b0;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905bb;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905c7;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905ce;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905e2;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905e8;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905f1;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905f6;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905f9;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101905fb;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190609;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190610;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10190627;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1019064e;
        default:
            break;
    }
    l_430.f_0 = in_ebx;
    l_434.f_0 = in_ebp;
    l_438.f_0 = in_esi;
    l_43c.f_0 = in_edi;
    if (((int32_t)(*((uintptr_t *)arg6))) < 0)
    {
        goto L_1019029f;
    }
    eax = *((uintptr_t *)arg6);
E_1019029b:;
    if (((int32_t)eax) < ((int32_t)arg2))
    {
        loc_430 = in_ebx;
        loc_434 = in_ebp;
        loc_438 = in_esi;
        loc_43c = in_edi;
        goto L_101902a5;
    }
L_1019029f:;
E_1019029f:;
    *((uintptr_t *)arg6) = 0u;
    loc_430 = l_430.f_0;
    loc_434 = l_434.f_0;
    loc_438 = l_438.f_0;
    loc_43c = l_43c.f_0;
L_101902a5:;
E_101902a5:;
    edi = (uintptr_t)arg1;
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
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_10190280_v1079 *)edi)->f_0_1;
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
    if (arg2 == (~((uint32_t)ecx)) - 1u)
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        goto L_101902cc;
    }
E_101902bc:;
    *((uintptr_t *)arg6) = eax;
    *out_ebx = l_430.f_0;
    *out_esi = loc_438;
    *out_edi = loc_43c;
    *out_ebp = l_434.f_0;
    return 0xffffffffu;
L_101902cc:;
E_101902cc:;
    if (((int32_t)arg2) <= 1)
    {
        eax = 0u;
    }
    else
    {
    E_101902d3:;
        eax = 0u;
        edx = (uintptr_t)arg1;
    L_101902dc:;
    E_101902dc:;
        t1 = ((struct o_10190280_v1079 *)edx)->f_0_1;
        if (((uint8_t)t1) != 0x7fu)
        {
            goto L_101902ef;
        }
    E_101902e1:;
        if ((*(uint8_t *)((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax)))) == 0xffu)
        {
            goto L_101902f8;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))));
    E_101902ea:;
        if (((uint8_t)ecx) == 0xfeu)
        {
            goto L_101902f8;
        }
    L_101902ef:;
    E_101902ef:;
        if (((int32_t)(((uint32_t)((edx - (uintptr_t)arg1) / XI_BY(1, 5) * XI_BY(1, 1))) + 2u)) < ((int32_t)arg2))
        {
            eax = (uint32_t)eax + 1u;
            ecx = ((uint32_t)((edx - (uintptr_t)arg1) / XI_BY(1, 5) * XI_BY(1, 1))) + 2u;
            edx = (uint32_t)edx + 1u;
            goto L_101902dc;
        }
        eax = (uint32_t)eax + 1u;
    }
L_101902f8:;
E_101902f8:;
    l_42c.f_0 = 0u;
    if ((uint32_t)eax + 1u != arg2)
    {
        ecx = (uint32_t)eax + 1u;
        goto L_1019032a;
    }
    ecx = (uint32_t)eax + 1u;
E_10190307:;
    l_428.f_0 = ecx;
    if (((int32_t)((uint32_t)arg2 + 2u)) < ((int32_t)(arg4 - 1u)))
    {
        edi = ecx;
        loc_428 = ecx;
        goto L_10190332;
    }
E_1019031c:;
    *out_ebx = loc_430;
    *out_esi = loc_438;
    *out_edi = loc_43c;
    *out_ebp = loc_434;
    return 0xffffffffu;
L_1019032a:;
E_1019032a:;
    l_428.f_0 = eax;
    edi = eax;
    loc_428 = eax;
    eax = ecx;
L_10190332:;
E_10190332:;
    if (((int32_t)((uint32_t)eax + 1u)) >= ((int32_t)arg2))
    {
        goto L_1019034d;
    }
    ecx = (uint32_t)eax + 1u;
L_10190339:;
E_10190339:;
    t2 = *(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5));
    if (((uint8_t)t2) != 0x7fu)
    {
        goto L_10190347;
    }
E_10190340:;
    t3 = *(uint8_t *)((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax)));
    if (((uint8_t)t3) == 0xffu)
    {
        goto L_1019034d;
    }
L_10190347:;
E_10190347:;
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)arg2))
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uint32_t)ecx + 1u;
        goto L_10190339;
    }
    eax = (uint32_t)eax + 1u;
L_1019034d:;
E_1019034d:;
    if (((int32_t)((uint32_t)eax + 1u)) >= ((int32_t)arg2))
    {
        loc_42c = 0u;
    }
    else
    {
    E_10190354:;
        l_424.f_0 = eax;
        l_42c.f_0 = 1u;
        loc_42c = 1u;
    }
E_10190360:;
    if (((int32_t)arg2) <= 1)
    {
        ecx = 0u;
    }
    else
    {
    E_10190367:;
        eax = 1u;
        ecx = 0u;
    L_1019036c:;
    E_1019036c:;
        t4 = *(uint8_t *)((unsigned char *)arg1 - 1 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
        if (((uint8_t)t4) != 0x7fu)
        {
            goto L_1019037a;
        }
    E_10190373:;
        t5 = *(uint8_t *)((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)ecx)));
        if (((uint8_t)t5) == 0xfeu)
        {
            goto L_10190380;
        }
    L_1019037a:;
    E_1019037a:;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg2))
        {
            eax = (uint32_t)eax + 1u;
            ecx = (uint32_t)ecx + 1u;
            goto L_1019036c;
        }
        ecx = (uint32_t)ecx + 1u;
    }
L_10190380:;
E_10190380:;
    l_420.f_0 = ecx;
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)arg2))
    {
        eax = (uint32_t)ecx + 1u;
        loc_420 = ecx;
    }
    else
    {
        eax = (uint32_t)ecx + 1u;
    E_1019038b:;
        l_420.f_0 = edi;
        loc_420 = edi;
    }
E_1019038f:;
    if (((int32_t)edi) >= ((int32_t)(*((uintptr_t *)arg6))))
    {
        edx = *((uintptr_t *)arg6);
    E_101903a4:;
        if (((int32_t)edx) <= 0)
        {
            ecx = 0u;
            goto L_101903d0;
        }
        ecx = 0u;
    L_101903aa:;
    E_101903aa:;
        if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))) < 0x80u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
            goto L_101903b5;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
    E_101903b1:;
        if (((uint8_t)eax) <= 0x9fu)
        {
            goto L_101903bd;
        }
    L_101903b5:;
    E_101903b5:;
        if (((uint8_t)eax) < 0xe0u)
        {
            goto L_101903c2;
        }
    E_101903b9:;
        if (((uint8_t)eax) > 0xffu)
        {
            goto L_101903c2;
        }
    L_101903bd:;
    E_101903bd:;
        ecx = (uint32_t)ecx + 2u;
    L_101903cc:;
    E_101903cc:;
        if (((int32_t)ecx) < ((int32_t)edx))
        {
            goto L_101903aa;
        }
    L_101903d0:;
    E_101903d0:;
        if (ecx != edx)
        {
        E_101903d4:;
            *((uintptr_t *)arg6) = (uint32_t)((uint32_t)edx - 1u);
            loc_430 = l_430.f_0;
            loc_434 = l_434.f_0;
            loc_438 = l_438.f_0;
            loc_43c = l_43c.f_0;
            loc_42c = l_42c.f_0;
            loc_428 = l_428.f_0;
            loc_420 = l_420.f_0;
        }
    }
    else
    {
    E_1019039c:;
        *((uintptr_t *)arg6) = 0u;
        loc_430 = l_430.f_0;
        loc_434 = l_434.f_0;
        loc_438 = l_438.f_0;
        loc_43c = l_43c.f_0;
        loc_42c = l_42c.f_0;
        loc_428 = l_428.f_0;
        loc_420 = l_420.f_0;
    }
E_101903d7:;
    t6 = (uint32_t)(*(uintptr_t *)((unsigned char *)&l_428 + ((int32_t)((uint32_t)loc_42c)) * XI_BY(4, 8))) - (uint32_t)(*((uintptr_t *)arg6));
    t7 = *((uintptr_t *)arg6);
    esi = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)t7)) * XI_BY(1, 5)));
    edi = (uintptr_t)(&l_41c);
    ecx = t6 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10190280_v1192 *)edi)->f_0 = ((struct o_10190280_v1192 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t6 & 3u;
    while (ecx)
    {
        ((struct o_1011bfd0_v99 *)edi)->f_0_1 = (uint8_t)((struct o_1011bfd0_v99 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    l_440 = (struct o_10190280_18 *)(&l_41c);
    *(uint8_t *)((unsigned char *)&l_41c + ((int32_t)t6) * XI_BY(1, 5)) = (uint8_t)0x7fu;
    *(uint8_t *)((unsigned char *)&l_41c + 1 + ((int32_t)t6)) = (uint8_t)0xffu;
    *(uint8_t *)((unsigned char *)&l_41c + 2 + ((int32_t)t6)) = (uint8_t)0u;
    *out_edx = t6;
    {
        l_43c.f_0 = l_43c.f_0;
        l_438.f_0 = l_438.f_0;
        l_434.f_0 = l_434.f_0;
        l_430.f_0 = l_430.f_0;
        t8 = (XI_AT(-1092) font_find_gaiji_shape_for_char(ecx, (struct o_10190830_1 *)l_440, (uintptr_t)(&l_41c), (*out_edx), out_ecx, out_edx));
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    edi = t6 + 2u;
E_1019041f:;
    l_42c.f_0 = eax;
    if (((int32_t)eax) <= ((int32_t)arg5))
    {
        esi = 0u;
        goto L_1019049d;
    }
    ecx = arg5;
    esi = 0u;
    loc_42c = eax;
L_10190433:;
E_10190433:;
    if (((int32_t)esi) >= ((int32_t)edi))
    {
        goto L_1019049d;
    }
E_10190437:;
    if ((*(uint8_t *)((unsigned char *)&l_41c + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) != 0x7fu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_41c + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        ebp = (uintptr_t)(((unsigned char *)&l_41c + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        goto L_10190447;
    }
E_10190443:;
    eax = 0u;
L_10190485:;
E_10190485:;
    esi = (uint32_t)esi + 2u;
L_10190488:;
E_10190488:;
    l_42c.f_0 = (uint32_t)((uint32_t)loc_42c - (uint32_t)eax);
    if (((int32_t)((uint32_t)loc_42c - (uint32_t)eax)) > ((int32_t)arg5))
    {
        ecx = (uint32_t)loc_42c - (uint32_t)eax;
        loc_42c = (uint32_t)loc_42c - (uint32_t)eax;
        eax = arg5;
        goto L_10190433;
    }
L_1019049d:;
E_1019049d:;
    t19 = (uint32_t)esi + (uint32_t)(*((uintptr_t *)arg6));
    t20 = l_428.f_0;
    *((uintptr_t *)arg6) = t19;
    if (((int32_t)t20) >= ((int32_t)t19))
    {
        edx = t20;
    }
    else
    {
        edx = t20;
    E_101904b4:;
        l_42c.f_0 = 0u;
        loc_42c = 0u;
    L_101904bc:;
    E_101904bc:;
        if (((int32_t)(*((uintptr_t *)arg6))) <= 0)
        {
            eax = 0u;
            goto L_101904f2;
        }
        ecx = *((uintptr_t *)arg6);
        esi = 0u;
    L_101904c6:;
    E_101904c6:;
        if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) == 0x7fu)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
            goto L_101904e6;
        }
        eax = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    E_101904d1:;
        l_440 = (struct o_10190280_18 *)eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t21 = (menu_cnqframe_fn_1011c900(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
    E_101904d7:;
        if (((uint8_t)eax) == 0u)
        {
            loc_42c = l_42c.f_0;
            goto L_101904e6;
        }
    E_101904de:;
        eax = 1u;
        esi = (uint32_t)esi + 1u;
        loc_42c = l_42c.f_0;
    L_101904ee:;
    E_101904ee:;
        if (((int32_t)esi) < ((int32_t)(*((uintptr_t *)arg6))))
        {
            goto L_101904c6;
        }
    L_101904f2:;
    E_101904f2:;
        t24 = (uint32_t)(*((uintptr_t *)arg6)) - (uint32_t)eax;
        t25 = *((uintptr_t *)arg6);
        *((uintptr_t *)arg6) = t24;
        if (((int32_t)((uint32_t)t25 - (uint32_t)eax)) < 0)
        {
            goto L_1019050a;
        }
    E_101904fa:;
        t26 = (uint32_t)l_42c.f_0 + 1u;
        t27 = l_42c.f_0;
        l_42c.f_0 = t26;
        if (((int32_t)((uint32_t)t27 + 1u)) < 5)
        {
            loc_42c = t26;
            goto L_101904bc;
        }
    E_10190508:;
    }
L_10190510:;
E_10190510:;
    if (((int32_t)l_428.f_0) >= ((int32_t)(*((uintptr_t *)arg6))))
    {
        goto L_10190568;
    }
L_1019051a:;
E_1019051a:;
    if (((int32_t)(*((uintptr_t *)arg6))) <= 0)
    {
        eax = 0u;
        goto L_10190550;
    }
    ecx = *((uintptr_t *)arg6);
    esi = 0u;
L_10190524:;
E_10190524:;
    if ((*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5))) == 0x7fu)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
        goto L_10190544;
    }
    eax = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
E_1019052f:;
    l_440 = (struct o_10190280_18 *)eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t28 = (menu_cnqframe_fn_1011c900(eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_10190535:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10190544;
    }
E_1019053c:;
    eax = 1u;
    esi = (uint32_t)esi + 1u;
L_1019054c:;
E_1019054c:;
    if (((int32_t)esi) < ((int32_t)(*((uintptr_t *)arg6))))
    {
        goto L_10190524;
    }
L_10190550:;
E_10190550:;
    t31 = (uint32_t)(*((uintptr_t *)arg6)) - (uint32_t)eax;
    t32 = *((uintptr_t *)arg6);
    *((uintptr_t *)arg6) = t31;
    if (((int32_t)((uint32_t)t32 - (uint32_t)eax)) < 0)
    {
        goto L_10190562;
    }
    eax = t31;
E_1019055a:;
    t33 = l_428.f_0;
    if (((int32_t)t33) < ((int32_t)eax))
    {
        goto L_1019051a;
    }
E_10190560:;
L_10190568:;
E_10190568:;
    t34 = (uint32_t)arg2 - (uint32_t)(*((uintptr_t *)arg6));
    t35 = *((uintptr_t *)arg6);
    esi = (uintptr_t)(((unsigned char *)arg1 + ((int32_t)((uint32_t)t35)) * XI_BY(1, 5)));
    edi = (uintptr_t)(&l_41c);
    ecx = (uint32_t)t34 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10190280_v1192 *)edi)->f_0 = ((struct o_10190280_v1192 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_440 = (struct o_10190280_18 *)(&l_41c);
    ecx = (uint32_t)t34 & 3u;
    while (ecx)
    {
        ((struct o_1011bfd0_v99 *)edi)->f_0_1 = (uint8_t)((struct o_1011bfd0_v99 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)&l_41c + (((uint32_t)t34)) * XI_BY(1, 5)) = (uint8_t)0u;
    *out_edx = t34;
    {
        l_43c.f_0 = l_43c.f_0;
        l_438.f_0 = l_438.f_0;
        l_434.f_0 = l_434.f_0;
        l_430.f_0 = l_430.f_0;
        t36 = (XI_AT(-1092) font_find_gaiji_shape_for_char(ecx, (struct o_10190830_1 *)l_440, (uintptr_t)(&l_41c), (*out_edx), out_ecx, out_edx));
    }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    ebp = t34;
E_101905a0:;
    if (((int32_t)eax) <= ((int32_t)arg5))
    {
        ecx = arg5;
    }
    else
    {
    E_101905ae:;
    L_101905b0:;
    E_101905b0:;
        l_440 = ((struct o_10190280_18 *)ebp);
        l_444.f_0 = (uintptr_t)(&l_41c);
        *out_eax = eax;
        *out_ecx = (uintptr_t)(&l_41c);
        {
            l_43c.f_0 = l_43c.f_0;
            l_438.f_0 = l_438.f_0;
            l_434.f_0 = l_434.f_0;
            t38 = ((struct o_10190280_18 *)(XI_AT(-1096) Text_CountChars_wrapper(0u, (uintptr_t)(&l_41c), (uintptr_t)((struct o_10190280_18 *)ebp), (*out_eax), (*out_edi), (*out_esi), out_ecx, &pnx_callee_edi, &pnx_callee_esi)));
        }
        t39 = ((void *)(*out_ecx));
        eax = (uintptr_t)t38;
        ecx = (uintptr_t)t39;
    E_101905bb:;
        l_448.f_0 = (uintptr_t)(&l_41c);
        *out_edx = (uintptr_t)(&l_41c);
        {
            l_444.f_0 = (uintptr_t)(&l_41c);
            l_440 = l_440;
            l_43c.f_0 = l_43c.f_0;
            l_438.f_0 = l_438.f_0;
            t40 = (XI_AT(-1100) font_find_gaiji_shape_for_char((uintptr_t)((void *)ecx), (struct o_10190830_1 *)(&l_41c), eax, (*out_edx), out_ecx, out_edx));
        }
        t41 = (*out_ecx);
        t42 = (*out_edx);
        ecx = t41;
        edx = t42;
        ebp = eax;
        eax = t40;
    E_101905c7:;
        if (((int32_t)eax) > ((int32_t)arg5))
        {
            goto L_101905b0;
        }
    }
E_101905ce:;
    if (((int32_t)(*((uintptr_t *)arg6))) < 0)
    {
        goto L_10190609;
    }
    eax = *((uintptr_t *)arg6);
L_101905e2:;
E_101905e2:;
    t43 = *(uint8_t *)((unsigned char *)arg1 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5));
    if (((uint8_t)t43) != 0x7fu)
    {
        goto L_101905f6;
    }
E_101905e8:;
    if (((int8_t)(*(uint8_t *)((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))))) < 100)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))));
        goto L_101905f6;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))));
E_101905f1:;
    if (((int8_t)ecx) < 120)
    {
        goto L_101905fb;
    }
L_101905f6:;
E_101905f6:;
    if (((int32_t)((uint32_t)eax - 1u)) >= 0)
    {
        eax = (uint32_t)eax - 1u;
        goto L_101905e2;
    }
E_101905f9:;
L_10190609:;
E_10190609:;
    arg3->f_0_1 = (uint8_t)0x7fu;
    arg3->f_1_1 = (uint8_t)0x64u;
L_10190610:;
E_10190610:;
    if (((int32_t)l_420.f_0) >= ((int32_t)(*((uintptr_t *)arg6))))
    {
        ecx = ebp;
        goto L_1019064e;
    }
    ecx = ebp;
E_10190627:;
    arg3->f_2_1 = (uint8_t)0x7fu;
    arg3->f_3_1 = (uint8_t)0xfeu;
    t44 = ecx;
    esi = (uintptr_t)(&l_41c);
    edi = (uintptr_t)(((unsigned char *)arg3 + XI_BY(0x4, 0x8)));
    ecx = (uint32_t)t44 >> 2u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = ((struct o_10190280_v1192 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t44 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_100384b0_v27 *)edi)->f_0_1 = (uint8_t)((struct o_1011bfd0_v99 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *out_ebx = l_430.f_0;
    *out_esi = l_438.f_0;
    *out_edi = l_43c.f_0;
    *out_ebp = l_434.f_0;
    return (uint32_t)ebp + 4u;
L_101903c2:;
E_101903c2:;
    if (((uint8_t)eax) != 0x7fu)
    {
    E_101903cb:;
        ecx = (uint32_t)ecx + 1u;
    }
    else
    {
    E_101903c6:;
        ecx = (uint32_t)ecx + 2u;
    }
    goto L_101903cc;
L_10190447:;
E_10190447:;
    l_440 = ((struct o_10190280_18 *)ebp);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (menu_cnqframe_fn_1011c900((uintptr_t)((struct o_10190280_18 *)ebp), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_1019044d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1019046c;
    }
E_10190454:;
    t13 = (struct o_10190280_18 *)XI_NARROW(((uint32_t)ecx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)((struct o_1011bfd0_v99 *)ebp)->f_0_1))));
    l_440 = t13;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (XI_AT(-1092) font_usgaiji_shape_find((uintptr_t)t13, (*out_ecx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_1019045f:;
    esi = (uint32_t)esi + 1u;
    loc_42c = l_42c.f_0;
    goto L_10190488;
L_1019046c:;
E_1019046c:;
    t16 = (struct o_10190280_18 *)XI_NARROW((*(uint8_t *)((unsigned char *)&l_41c + 1 + ((int32_t)((uint32_t)esi)))) | (((uint32_t)((struct o_1011bfd0_v99 *)ebp)->f_0_1) << 8u));
    l_440 = t16;
    *out_eax = (uintptr_t)t16;
    *out_edx = edx;
    t17 = (XI_AT(-1092) font_usgaiji_shape_find((uintptr_t)t16, (*out_ecx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_1019047b:;
    loc_42c = l_42c.f_0;
    goto L_10190485;
L_101904e6:;
E_101904e6:;
    eax = 2u;
    esi = (uint32_t)esi + 2u;
    goto L_101904ee;
L_1019050a:;
E_1019050a:;
    *((uintptr_t *)arg6) = 0u;
    goto L_10190510;
L_10190544:;
E_10190544:;
    eax = 2u;
    esi = (uint32_t)esi + 2u;
    goto L_1019054c;
L_10190562:;
E_10190562:;
    *((uintptr_t *)arg6) = 0u;
    goto L_10190568;
L_101905fb:;
E_101905fb:;
    arg3->f_0_1 = (uint8_t)0x7fu;
    arg3->f_1_1 = (uint8_t)(*(uint8_t *)((unsigned char *)arg1 + 1 + ((int32_t)((uint32_t)eax))));
    if (((int32_t)eax) >= 0)
    {
        goto L_10190610;
    }
    goto L_10190609;
L_1019064e:;
E_1019064e:;
    t45 = ecx;
    esi = (uintptr_t)(&l_41c);
    edi = (uintptr_t)(((unsigned char *)arg3 + 2));
    ecx = (uint32_t)t45 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10190280_v1498 *)edi)->f_0 = ((struct o_10190280_v1192 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t45 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10190280_v1507 *)edi)->f_0_1 = (uint8_t)((struct o_1011bfd0_v99 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t46 = l_43c.f_0;
    *(uint8_t *)((unsigned char *)arg3 + 2 + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)) = (uint8_t)0u;
    *out_ebx = l_430.f_0;
    *out_esi = l_438.f_0;
    *out_edi = t46;
    *out_ebp = l_434.f_0;
    return (uint32_t)ebp + 2u;
}

#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434
#undef l_438
#undef l_43c
#undef l_440
#undef l_444
#undef l_448

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKButtons_do_font_find_gaiji_shape_for_char(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a21) FsCSKButtons_do_font_find_gaiji_shape_for_char(((a0) == 0x1019029bu ? 1u : (a0) == 0x1019029fu ? 2u : (a0) == 0x101902a5u ? 3u : (a0) == 0x101902bcu ? 4u : (a0) == 0x101902ccu ? 5u : (a0) == 0x101902d3u ? 6u : (a0) == 0x101902dcu ? 7u : (a0) == 0x101902e1u ? 8u : (a0) == 0x101902eau ? 9u : (a0) == 0x101902efu ? 10u : (a0) == 0x101902f8u ? 11u : (a0) == 0x10190307u ? 12u : (a0) == 0x1019031cu ? 13u : (a0) == 0x1019032au ? 14u : (a0) == 0x10190332u ? 15u : (a0) == 0x10190339u ? 16u : (a0) == 0x10190340u ? 17u : (a0) == 0x10190347u ? 18u : (a0) == 0x1019034du ? 19u : (a0) == 0x10190354u ? 20u : (a0) == 0x10190360u ? 21u : (a0) == 0x10190367u ? 22u : (a0) == 0x1019036cu ? 23u : (a0) == 0x10190373u ? 24u : (a0) == 0x1019037au ? 25u : (a0) == 0x10190380u ? 26u : (a0) == 0x1019038bu ? 27u : (a0) == 0x1019038fu ? 28u : (a0) == 0x1019039cu ? 29u : (a0) == 0x101903a4u ? 30u : (a0) == 0x101903aau ? 31u : (a0) == 0x101903b1u ? 32u : (a0) == 0x101903b5u ? 33u : (a0) == 0x101903b9u ? 34u : (a0) == 0x101903bdu ? 35u : (a0) == 0x101903c2u ? 36u : (a0) == 0x101903c6u ? 37u : (a0) == 0x101903cbu ? 38u : (a0) == 0x101903ccu ? 39u : (a0) == 0x101903d0u ? 40u : (a0) == 0x101903d4u ? 41u : (a0) == 0x101903d7u ? 42u : (a0) == 0x1019041fu ? 43u : (a0) == 0x10190433u ? 44u : (a0) == 0x10190437u ? 45u : (a0) == 0x10190443u ? 46u : (a0) == 0x10190447u ? 47u : (a0) == 0x1019044du ? 48u : (a0) == 0x10190454u ? 49u : (a0) == 0x1019045fu ? 50u : (a0) == 0x1019046cu ? 51u : (a0) == 0x1019047bu ? 52u : (a0) == 0x10190485u ? 53u : (a0) == 0x10190488u ? 54u : (a0) == 0x1019049du ? 55u : (a0) == 0x101904b4u ? 56u : (a0) == 0x101904bcu ? 57u : (a0) == 0x101904c6u ? 58u : (a0) == 0x101904d1u ? 59u : (a0) == 0x101904d7u ? 60u : (a0) == 0x101904deu ? 61u : (a0) == 0x101904e6u ? 62u : (a0) == 0x101904eeu ? 63u : (a0) == 0x101904f2u ? 64u : (a0) == 0x101904fau ? 65u : (a0) == 0x10190508u ? 66u : (a0) == 0x1019050au ? 67u : (a0) == 0x10190510u ? 68u : (a0) == 0x1019051au ? 69u : (a0) == 0x10190524u ? 70u : (a0) == 0x1019052fu ? 71u : (a0) == 0x10190535u ? 72u : (a0) == 0x1019053cu ? 73u : (a0) == 0x10190544u ? 74u : (a0) == 0x1019054cu ? 75u : (a0) == 0x10190550u ? 76u : (a0) == 0x1019055au ? 77u : (a0) == 0x10190560u ? 78u : (a0) == 0x10190562u ? 79u : (a0) == 0x10190568u ? 80u : (a0) == 0x101905a0u ? 81u : (a0) == 0x101905aeu ? 82u : (a0) == 0x101905b0u ? 83u : (a0) == 0x101905bbu ? 84u : (a0) == 0x101905c7u ? 85u : (a0) == 0x101905ceu ? 86u : (a0) == 0x101905e2u ? 87u : (a0) == 0x101905e8u ? 88u : (a0) == 0x101905f1u ? 89u : (a0) == 0x101905f6u ? 90u : (a0) == 0x101905f9u ? 91u : (a0) == 0x101905fbu ? 92u : (a0) == 0x10190609u ? 93u : (a0) == 0x10190610u ? 94u : (a0) == 0x10190627u ? 95u : (a0) == 0x1019064eu ? 96u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10190280_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10190280_6 *)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28))))

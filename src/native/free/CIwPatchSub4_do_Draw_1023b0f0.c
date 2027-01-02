/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023b0f0 */
#define XI_TYPED
#include "CIwPatchSub4_do_Draw_1023b0f0.h"
#include "CIwPatchSub4_do_Draw_inner_step_1011c920.h"
#include "YmMenuShape_Draw_1011fb60.h"

uintptr_t CIwPatchSub4_do_Draw(uint32_t pnx_entry, void *self, uintptr_t arg4, struct o_1023aef0_v252 **arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_101ee7b0_v417 *t4;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4 = l_4.f_0;
            goto E_1023b0ff;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_1023b11d;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b125;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b129;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b137;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b13b;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b14c;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b150;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b154;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b162;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b166;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b16a;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b178;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b185;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b191;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b198;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b19c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b1a3;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b1a7;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b1ae;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b1b2;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b1b9;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b1bd;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b1c4;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b1c8;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b1cd;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b1f6;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b1f9;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_1023b206;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            goto E_1023b208;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_4 = l_4.f_0;
            goto E_1023b20c;
        default:
            break;
    }
    if (arg2 == 0)
    {
        eax = 0u;
        loc_4 = (uintptr_t)self;
    }
    else
    {
    E_1023b0ff:;
        edi = arg2;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = *((uint8_t *)edi);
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
        t1 = (~((uint32_t)ecx)) - 1u;
        if (((int32_t)((~((uint32_t)ecx)) - 1u)) <= 0)
        {
            edi = arg_0xc;
            loc_4 = t1;
        }
        else
        {
            edi = arg_0xc;
            loc_4 = t1;
        E_1023b11d:;
            ebx = 0u;
        L_1023b129:;
        E_1023b129:;
            t2 = *(uint8_t *)(arg2 + ebx);
            arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t2))) << 0);
            if (((uint8_t)t2) < 0x30u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | t2;
                ecx = (uint32_t)arg2 + (uint32_t)ebx;
                goto L_1023b14c;
            }
            eax = ((uint32_t)eax & 0xffffff00u) | t2;
            ecx = (uint32_t)arg2 + (uint32_t)ebx;
        E_1023b137:;
            if (((uint8_t)eax) > 0x39u)
            {
                goto L_1023b14c;
            }
        E_1023b13b:;
            eax = ((uint8_t)arg_0xc) - 0x24u;
        L_1023b1cd:;
        E_1023b1cd:;
            t4 = (*arg1)->a_0[(int32_t)((uint32_t)eax)];
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-44) YmMenuShape_Draw(0u, (uintptr_t)t4, 0u, edi, arg4, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), reg_edx, (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
            }
            edi = ((uint32_t)edi + ((uint32_t)((int16_t)t4->f_22))) - ((uint32_t)((int16_t)t4->f_20));
        L_1023b1f9:;
        E_1023b1f9:;
            if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)loc_4))
            {
                eax = loc_4;
                ebx = (uint32_t)ebx + 1u;
                goto L_1023b125;
            }
        E_1023b206:;
        }
    E_1023b208:;
        eax = edi;
    }
E_1023b20c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1023b125:;
E_1023b125:;
    goto L_1023b129;
L_1023b14c:;
E_1023b14c:;
    if (((uint8_t)eax) < 0x41u)
    {
        goto L_1023b162;
    }
E_1023b150:;
    if (((uint8_t)eax) > 0x5au)
    {
        goto L_1023b162;
    }
E_1023b154:;
    eax = ((uint8_t)arg_0xc) - 0x2bu;
    goto L_1023b1cd;
L_1023b162:;
E_1023b162:;
    if (((uint8_t)eax) < 0x61u)
    {
        goto L_1023b178;
    }
E_1023b166:;
    if (((uint8_t)eax) > 0x7au)
    {
        goto L_1023b178;
    }
E_1023b16a:;
    eax = ((uint8_t)arg_0xc) - 0x31u;
    goto L_1023b1cd;
L_1023b178:;
E_1023b178:;
    *out_eax = eax;
    t3 = CIwPatchSub4_do_Draw_inner_step((struct o_1000de20_2 *)((struct o_10004f10_18 *)ecx));
    if (((uint8_t)t3) == 0u)
    {
        goto L_1023b1f6;
    }
E_1023b185:;
    if (((struct o_1023b0f0_v392 *)ebx)->a_1[(int32_t)((uint32_t)arg2)] != 0xbeu)
    {
        eax = ((uint32_t)arg2 & 0xffffff00u) | ((struct o_1023b0f0_v392 *)ebx)->a_1[(int32_t)((uint32_t)arg2)];
        ebx = (uintptr_t)(&((struct o_1023b0f0_v392 *)ebx)->a_1[0]);
        goto L_1023b198;
    }
    ebx = (uintptr_t)(&((struct o_1023b0f0_v392 *)ebx)->a_1[0]);
E_1023b191:;
    eax = 0xa0u;
    goto L_1023b1cd;
L_1023b198:;
E_1023b198:;
    if (((uint8_t)eax) != 0xc3u)
    {
        goto L_1023b1a3;
    }
E_1023b19c:;
    eax = 0xa1u;
    goto L_1023b1cd;
L_1023b1a3:;
E_1023b1a3:;
    if (((uint8_t)eax) != 0xc7u)
    {
        goto L_1023b1ae;
    }
E_1023b1a7:;
    eax = 0xa2u;
    goto L_1023b1cd;
L_1023b1ae:;
E_1023b1ae:;
    if (((uint8_t)eax) != 0xceu)
    {
        goto L_1023b1b9;
    }
E_1023b1b2:;
    eax = 0xa3u;
    goto L_1023b1cd;
L_1023b1b9:;
E_1023b1b9:;
    if (((uint8_t)eax) != 0xd5u)
    {
        goto L_1023b1c4;
    }
E_1023b1bd:;
    eax = 0xa4u;
    goto L_1023b1cd;
L_1023b1c4:;
E_1023b1c4:;
    if (((uint8_t)eax) != 0xc8u)
    {
        goto L_1023b1f9;
    }
E_1023b1c8:;
    eax = 0xa7u;
    goto L_1023b1cd;
L_1023b1f6:;
E_1023b1f6:;
    edi = (uint32_t)edi + 6u;
    goto L_1023b1f9;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwPatchSub4_do_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)(XI_SP(a22) CIwPatchSub4_do_Draw(((a0) == 0x1023b0ffu ? 1u : (a0) == 0x1023b11du ? 2u : (a0) == 0x1023b125u ? 3u : (a0) == 0x1023b129u ? 4u : (a0) == 0x1023b137u ? 5u : (a0) == 0x1023b13bu ? 6u : (a0) == 0x1023b14cu ? 7u : (a0) == 0x1023b150u ? 8u : (a0) == 0x1023b154u ? 9u : (a0) == 0x1023b162u ? 10u : (a0) == 0x1023b166u ? 11u : (a0) == 0x1023b16au ? 12u : (a0) == 0x1023b178u ? 13u : (a0) == 0x1023b185u ? 14u : (a0) == 0x1023b191u ? 15u : (a0) == 0x1023b198u ? 16u : (a0) == 0x1023b19cu ? 17u : (a0) == 0x1023b1a3u ? 18u : (a0) == 0x1023b1a7u ? 19u : (a0) == 0x1023b1aeu ? 20u : (a0) == 0x1023b1b2u ? 21u : (a0) == 0x1023b1b9u ? 22u : (a0) == 0x1023b1bdu ? 23u : (a0) == 0x1023b1c4u ? 24u : (a0) == 0x1023b1c8u ? 25u : (a0) == 0x1023b1cdu ? 26u : (a0) == 0x1023b1f6u ? 27u : (a0) == 0x1023b1f9u ? 28u : (a0) == 0x1023b206u ? 29u : (a0) == 0x1023b208u ? 30u : (a0) == 0x1023b20cu ? 31u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1023aef0_v252 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29))))

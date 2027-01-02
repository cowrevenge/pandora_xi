/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10249615 */
#define XI_TYPED
#include "bgm_beg_loop_10249615.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "fn_10313de9_10313de9.h"
#include "operator_delete_10311bf0.h"

uintptr_t bgm_beg_loop(uint32_t pnx_entry, void *self, struct o_10248c00_1 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebp, struct o_10001520_v178 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, struct o_10001520_v178 *arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10001520_v178 *t1;
    struct o_10004f10_18 *t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    struct o_10001520_v178 *t18;
    uint32_t t19;
    uint32_t t2;
    struct o_10001520_v178 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    struct o_10003640_1 *t39;
    struct o_10001520_v178 *t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uint32_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t8;
    uint32_t t9;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebx = l_20.f_0;
            *out_esi = l_24.f_0;
            goto E_1024962a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebx = l_20.f_0;
            *out_esi = l_24.f_0;
            goto E_10249637;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebx = l_20.f_0;
            *out_esi = l_24.f_0;
            goto E_10249644;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1024964c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249657;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249680;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249686;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249691;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1024969c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102496a7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102496ce;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102496df;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102496e9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249703;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249707;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1024976e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249782;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249796;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102497aa;
        case 20:
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102497b3;
        case 21:
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102497ba;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102497bf;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102497d3;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102497e7;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102497fb;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249802;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249819;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249821;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249827;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1024982f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1024983a;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249866;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1024988f;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102498a1;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102498ad;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102498b5;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102498c0;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102498e7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102498f4;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102498fe;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1024995f;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249967;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1024996e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249979;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102499ae;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102499d3;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102499d9;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102499e1;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_102499ec;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a14;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a17;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a1f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a38;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a3a;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a47;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a54;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a5f;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a63;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a69;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a6c;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a70;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a74;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a7a;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a7d;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a83;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249a91;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249ab6;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249abf;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249ac6;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249ace;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249adc;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249ade;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10002480_v54 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10249ae1;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_10001520_v178 *)(XI_AT(-48) Allocator_Generic(XI_ROOM(0x104u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
E_1024962a:;
    arg_0x8 = ((struct o_10001520_v178 *)eax);
    *out_eax = (uintptr_t)((struct o_10001520_v178 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t4 = ((struct o_10001520_v178 *)(XI_AT(-52) Allocator_Generic(XI_ROOM(4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    ecx = t5;
    edx = t6;
    esi = (uintptr_t)((struct o_10001520_v178 *)eax);
    eax = (uintptr_t)t4;
E_10249637:;
    if (esi == 0)
    {
        ebx = (uintptr_t)((struct o_10001520_v178 *)eax);
        ebp = in_ebp;
        edi = in_edi;
        goto L_10249a5f;
    }
    ebx = (uintptr_t)((struct o_10001520_v178 *)eax);
E_10249644:;
    if (ebx == 0)
    {
        ebp = in_ebp;
        edi = in_edi;
        goto L_10249a70;
    }
    ebp = in_ebp;
    edi = in_edi;
    loc_14 = 0u;
    loc_c = l_c.f_0;
L_1024964c:;
E_1024964c:;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-60) fn_103121bf((uintptr_t)((struct o_1000c900_v111 *)ebx), 1u, 4u, ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
E_10249657:;
    if (((int32_t)((((((((uint32_t)((struct o_1000c900_v111 *)ebx)->f_3) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_2) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_1) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_0)) > 1296912195)
    {
        eax = (((((((uint32_t)((struct o_1000c900_v111 *)ebx)->f_3) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_2) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_1) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_0;
        ecx = ((struct o_1000c900_v111 *)ebx)->f_1;
        edx = ((struct o_1000c900_v111 *)ebx)->f_0;
        goto L_10249967;
    }
    eax = (((((((uint32_t)((struct o_1000c900_v111 *)ebx)->f_3) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_2) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_1) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_0;
    ecx = ((struct o_1000c900_v111 *)ebx)->f_1;
    edx = ((struct o_1000c900_v111 *)ebx)->f_0;
    zf = ((((((((uint32_t)((struct o_1000c900_v111 *)ebx)->f_3) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_2) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_1) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_0) == 0x4d4d4f43u;
E_10249680:;
    if (zf)
    {
        goto L_102498b5;
    }
E_10249686:;
    if (eax == 0x444e5353u)
    {
        goto L_1024982f;
    }
E_10249691:;
    if (eax != 0x4b52414du)
    {
        goto L_102499d9;
    }
E_1024969c:;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-60) fn_103121bf((uintptr_t)((struct o_1000c900_v111 *)ebx), 1u, 4u, ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
E_102496a7:;
    t7 = (((((((uint32_t)((struct o_1000c900_v111 *)ebx)->f_0) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_1) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_2) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_3;
    *out_eax = t7;
    t8 = ((struct o_1000c900_v111 *)ebx)->f_2;
    t9 = ((struct o_1000c900_v111 *)ebx)->f_3;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t9;
        t10 = ((struct o_10004f10_18 *)(XI_AT(-64) Allocator_Generic(XI_ROOM(t7), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t10;
    ecx = t11;
    edx = t12;
    edi = t7;
    loc_18 = t7;
E_102496ce:;
    if (((struct o_10004f10_18 *)eax) == 0)
    {
        goto L_10249a3a;
    }
    esi = (uintptr_t)((struct o_10004f10_18 *)eax);
    loc_8 = (uintptr_t)((struct o_10004f10_18 *)eax);
E_102496df:;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-60) fn_103121bf(esi, 1u, edi, ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102496e9:;
    if (((((struct o_10249615_v1040 *)esi)->f_0 * 0x100u) + ((struct o_10249615_v1040 *)esi)->f_1) == 0u)
    {
        eax = (((struct o_10249615_v1040 *)esi)->f_0 * 0x100u) + ((struct o_10249615_v1040 *)esi)->f_1;
        ecx = ((struct o_10249615_v1040 *)esi)->f_1;
        edx = (uintptr_t)(&((struct o_10249615_v1040 *)esi)->p_2);
    }
    else
    {
        eax = (((struct o_10249615_v1040 *)esi)->f_0 * 0x100u) + ((struct o_10249615_v1040 *)esi)->f_1;
        edx = (uintptr_t)(&((struct o_10249615_v1040 *)esi)->p_2);
    E_10249703:;
        loc_10 = eax;
    L_10249707:;
    E_10249707:;
        t13 = ((struct o_10249150_v831 *)edx)->f_2;
        t14 = ((struct o_10249150_v831 *)edx)->f_6 + 1u;
        t15 = ((struct o_10249150_v831 *)edx)->f_3;
        t16 = ((struct o_10249150_v831 *)edx)->f_4;
        t17 = ((struct o_10249150_v831 *)edx)->f_5;
        t18 = arg_0x8;
        edi = (uintptr_t)t18;
        eax = 0u;
        ecx = t14 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t14 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t19 = ((struct o_10249150_v831 *)edx)->f_6;
        t20 = arg_0x8;
        esi = (uintptr_t)(&((struct o_10249150_v831 *)edx)->p_7);
        edi = (uintptr_t)t20;
        ecx = t19 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t19 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        if (((int32_t)arg1->f_10) >= 0)
        {
            edx = (uintptr_t)(&((struct o_10249150_v831 *)edx)->f_6);
            ebp = (((t13 * 0x1000000u) + (t15 * 0x10000u)) + (t16 * 0x100u)) + t17;
        E_102497b3:;
            if (((int32_t)arg1->f_14) >= 0)
            {
            E_102497bf:;
                esi = (uintptr_t)arg_0x8;
                edi = (uintptr_t)(&g_10388c84);
                ecx = 5u;
                cf = 0u;
                pf = PARITY(0u);
                af = 0u;
                zf = 1u;
                sf = 0u;
                of = 0u;
                while ((uint32_t)ecx)
                {
                    {
                        uint8_t a = *((uint8_t *)esi);
                        uint8_t b = *((uint8_t *)edi);
                        uint8_t r = (uint8_t)(a - b);
                        cf = a < b;
                        of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                        af = (((a ^ b) ^ r) >> 4) & 1u;
                        zf = r == 0;
                        sf = (r >> 7) & 1u;
                        pf = PARITY(r);
                    }
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                    if (!((uint32_t)zf))
                    {
                        break;
                    }
                }
                if ((uint32_t)zf)
                {
                    goto L_102497fb;
                }
            E_102497d3:;
                esi = (uintptr_t)arg_0x8;
                edi = (uintptr_t)(&g_10388c60);
                ecx = 9u;
                cf = 0u;
                pf = PARITY(0u);
                af = 0u;
                zf = 1u;
                sf = 0u;
                of = 0u;
                while ((uint32_t)ecx)
                {
                    {
                        uint8_t a = *((uint8_t *)esi);
                        uint8_t b = *((uint8_t *)edi);
                        uint8_t r = (uint8_t)(a - b);
                        cf = a < b;
                        of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                        af = (((a ^ b) ^ r) >> 4) & 1u;
                        zf = r == 0;
                        sf = (r >> 7) & 1u;
                        pf = PARITY(r);
                    }
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                    if (!((uint32_t)zf))
                    {
                        break;
                    }
                }
                if ((uint32_t)zf)
                {
                    goto L_102497fb;
                }
            E_102497e7:;
                esi = (uintptr_t)arg_0x8;
                edi = (uintptr_t)(&g_10388c54);
                ecx = 9u;
                cf = 0u;
                pf = PARITY(0u);
                af = 0u;
                zf = 1u;
                sf = 0u;
                of = 0u;
                while ((uint32_t)ecx)
                {
                    {
                        uint8_t a = *((uint8_t *)esi);
                        uint8_t b = *((uint8_t *)edi);
                        uint8_t r = (uint8_t)(a - b);
                        cf = a < b;
                        of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                        af = (((a ^ b) ^ r) >> 4) & 1u;
                        zf = r == 0;
                        sf = (r >> 7) & 1u;
                        pf = PARITY(r);
                    }
                    esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                    ecx--;
                    if (!((uint32_t)zf))
                    {
                        break;
                    }
                }
                if (!((uint32_t)zf))
                {
                    goto L_10249802;
                }
            L_102497fb:;
            E_102497fb:;
                arg1->f_14 = ebp;
                ecx = (uintptr_t)arg1;
            }
            else
            {
                ecx = arg1->f_14;
            E_102497ba:;
                arg1->f_14 = ebp;
            }
        }
        else
        {
            edx = (uintptr_t)(&((struct o_10249150_v831 *)edx)->f_6);
            ebp = (((t13 * 0x1000000u) + (t15 * 0x10000u)) + (t16 * 0x100u)) + t17;
        E_1024976e:;
            esi = (uintptr_t)arg_0x8;
            edi = (uintptr_t)(&g_10388c84);
            ecx = 5u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while ((uint32_t)ecx)
            {
                {
                    uint8_t a = *((uint8_t *)esi);
                    uint8_t b = *((uint8_t *)edi);
                    uint8_t r = (uint8_t)(a - b);
                    cf = a < b;
                    of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                    af = (((a ^ b) ^ r) >> 4) & 1u;
                    zf = r == 0;
                    sf = (r >> 7) & 1u;
                    pf = PARITY(r);
                }
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
                if (!((uint32_t)zf))
                {
                    break;
                }
            }
            if ((uint32_t)zf)
            {
                goto L_102497aa;
            }
        E_10249782:;
            esi = (uintptr_t)arg_0x8;
            edi = (uintptr_t)(&g_10388c78);
            ecx = 9u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while ((uint32_t)ecx)
            {
                {
                    uint8_t a = *((uint8_t *)esi);
                    uint8_t b = *((uint8_t *)edi);
                    uint8_t r = (uint8_t)(a - b);
                    cf = a < b;
                    of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                    af = (((a ^ b) ^ r) >> 4) & 1u;
                    zf = r == 0;
                    sf = (r >> 7) & 1u;
                    pf = PARITY(r);
                }
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
                if (!((uint32_t)zf))
                {
                    break;
                }
            }
            if ((uint32_t)zf)
            {
                goto L_102497aa;
            }
        E_10249796:;
            esi = (uintptr_t)arg_0x8;
            edi = (uintptr_t)(&g_10388c6c);
            ecx = 9u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while ((uint32_t)ecx)
            {
                {
                    uint8_t a = *((uint8_t *)esi);
                    uint8_t b = *((uint8_t *)edi);
                    uint8_t r = (uint8_t)(a - b);
                    cf = a < b;
                    of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                    af = (((a ^ b) ^ r) >> 4) & 1u;
                    zf = r == 0;
                    sf = (r >> 7) & 1u;
                    pf = PARITY(r);
                }
                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
                if (!((uint32_t)zf))
                {
                    break;
                }
            }
            if (!((uint32_t)zf))
            {
                goto L_10249802;
            }
        L_102497aa:;
        E_102497aa:;
            arg1->f_10 = ebp;
            ecx = (uintptr_t)arg1;
        }
    L_10249802:;
    E_10249802:;
        if (loc_10 != 1u)
        {
            edx = (uintptr_t)(((unsigned char *)((struct o_10249150_v920 *)edx) + 2 + (((struct o_10249150_v920 *)edx)->f_0)));
            loc_10 = (uint32_t)loc_10 - 1u;
            goto L_10249707;
        }
        eax = (uint32_t)loc_10 - 1u;
        edx = (uintptr_t)(((unsigned char *)((struct o_10249150_v920 *)edx) + 2 + (((struct o_10249150_v920 *)edx)->f_0)));
    E_10249819:;
        ebp = l_4.f_0;
        esi = loc_8;
    }
E_10249821:;
    (XI_AT(-48) operator_delete(esi, &pnx_callee_eax, out_ecx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ecx = t21;
    edx = t22;
E_10249827:;
L_10249a17:;
E_10249a17:;
    if (loc_c == 0)
    {
        eax = loc_c;
        goto L_10249a5f;
    }
    eax = loc_c;
E_10249a1f:;
    t59 = ((uint32_t)eax - (uint32_t)loc_18) - 8u;
    if (((int32_t)(((uint32_t)eax - (uint32_t)loc_18) - 8u)) > 0)
    {
        eax = t59;
        ecx = 0xfffffff8u - (uint32_t)loc_18;
        loc_c = t59;
        goto L_1024964c;
    }
    eax = t59;
    ecx = 0xfffffff8u - (uint32_t)loc_18;
E_10249a38:;
L_10249a5f:;
E_10249a5f:;
    if (ebx != 0)
    {
    E_10249a63:;
        *out_eax = eax;
        t60 = (uint32_t)(XI_AT(-48) operator_delete(ebx, &pnx_callee_eax, out_ecx));
        t61 = (*out_ecx);
        t62 = (*out_edx);
        eax = t60;
        ecx = t61;
        edx = t62;
    E_10249a69:;
    }
E_10249a6c:;
    esi = (uintptr_t)arg_0x8;
L_10249a70:;
E_10249a70:;
    if (esi != 0)
    {
    E_10249a74:;
        *out_eax = eax;
        t63 = (uint32_t)(XI_AT(-48) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t64 = (*out_ecx);
        t65 = (*out_edx);
        eax = t63;
        ecx = t64;
        edx = t65;
    E_10249a7a:;
    }
E_10249a7d:;
    *out_edi = edi;
    (XI_AT(-48) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)ebp, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t66 = (uint32_t)(*out_edx);
    edx = t66;
E_10249a83:;
    if (((int32_t)arg1->f_1c) <= 0)
    {
        esi = arg1->f_1c;
        goto L_10249ae1;
    }
    esi = arg1->f_1c;
E_10249a91:;
    t67 = (uint32_t)arg1->f_8 + (((uint32_t)(((int32_t)arg1->f_8) >> 0x1fu)) & 7u);
    t68 = xi_divs((uint32_t)arg1->f_18, ((uint32_t)(((int32_t)t67) >> 3u)) * arg1->f_4);
    t69 = xi_mods((uint32_t)arg1->f_18, ((uint32_t)(((int32_t)t67) >> 3u)) * arg1->f_4);
    t70 = arg1->f_14;
    arg1->f_18 = t68;
    if (((int32_t)t70) >= ((int32_t)arg1->f_10))
    {
        edx = t70;
    }
    else
    {
        eax = arg1->f_10;
        edx = t70;
    E_10249ab6:;
        arg1->f_14 = 0xffffffffu;
        arg1->f_10 = 0xffffffffu;
    }
E_10249abf:;
    if (((int32_t)arg1->f_14) <= 0)
    {
        goto L_10249ae1;
    }
    eax = arg1->f_14;
E_10249ac6:;
    if (((int32_t)arg1->f_18) >= ((int32_t)((uint32_t)eax + 1u)))
    {
        zf = arg1->f_18 == (uint32_t)eax + 1u;
        sf = ((int32_t)((uint32_t)arg1->f_18 - ((uint32_t)eax + 1u))) < 0;
        of = (((uint32_t)arg1->f_18 ^ ((uint32_t)eax + 1u)) & ((uint32_t)arg1->f_18 ^ ((uint32_t)arg1->f_18 - ((uint32_t)eax + 1u)))) >> 0x1fu;
        eax = (uint32_t)eax + 1u;
        goto L_10249adc;
    }
    ecx = arg1->f_18;
E_10249ace:;
    arg1->f_14 = (uint32_t)((uint32_t)ecx - 1u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return esi;
L_1024982f:;
E_1024982f:;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-60) fn_103121bf((uintptr_t)((struct o_1000c900_v111 *)ebx), 1u, 4u, ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
E_1024983a:;
    t23 = (((((((uint32_t)((struct o_1000c900_v111 *)ebx)->f_0) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_1) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_2) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_3;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = ((struct o_1000c900_v111 *)ebx)->f_2;
        ((XI_AT(-76) fn_103121bf((uintptr_t)((struct o_1000c900_v111 *)ebx), 1u, 4u, ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    edi = t23;
    loc_18 = t23;
E_10249866:;
    t24 = (((((((uint32_t)((struct o_1000c900_v111 *)ebx)->f_0) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_1) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_2) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_3;
    *out_eax = ((struct o_1000c900_v111 *)ebx)->f_3;
    *out_ecx = (uint32_t)t24 + 4u;
    t25 = ((struct o_1000c900_v111 *)ebx)->f_3;
    t26 = ((struct o_1000c900_v111 *)ebx)->f_2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t26;
        t27 = ((XI_AT(-88) fn_10313d30(ebp, (uint32_t)t24 + 4u, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t28 = (uint32_t)(*out_ecx);
    t29 = (uint32_t)(*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    esi = t24;
E_1024988f:;
    t30 = ((uint32_t)edi - (uint32_t)esi) - 8u;
    arg1->f_18 = t30;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t31 = ((XI_AT(-92) fn_10313de9(ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t32 = (*out_ecx);
    t33 = (uint32_t)(*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
    esi = t30;
E_102498a1:;
    arg1->f_1c = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-104) fn_10313d30(ebp, esi, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t34 = (*out_ecx);
    t35 = (uint32_t)(*out_edx);
    ecx = t34;
    edx = t35;
E_102498ad:;
    edi = (uintptr_t)arg1;
    goto L_10249a17;
L_102498b5:;
E_102498b5:;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-60) fn_103121bf((uintptr_t)((struct o_1000c900_v111 *)ebx), 1u, 4u, ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
E_102498c0:;
    t36 = (((((((uint32_t)((struct o_1000c900_v111 *)ebx)->f_0) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_1) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_2) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_3;
    *out_eax = ((struct o_1000c900_v111 *)ebx)->f_2;
    t37 = ((struct o_1000c900_v111 *)ebx)->f_2;
    t38 = ((struct o_1000c900_v111 *)ebx)->f_3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t36;
        t39 = ((struct o_10003640_1 *)(XI_AT(-64) Allocator_Generic(XI_ROOM(t36), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t40 = (*out_ecx);
    t41 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t39;
    ecx = t40;
    edx = t41;
    edi = t36;
    loc_18 = t36;
E_102498e7:;
    if (((struct o_10003640_1 *)eax) == 0)
    {
        goto L_10249a47;
    }
    esi = (uintptr_t)((struct o_10003640_1 *)eax);
E_102498f4:;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-60) fn_103121bf(esi, 1u, edi, ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_102498fe:;
    t42 = ((uint32_t)((struct o_10249615_v1406 *)esi)->f_0) << 8u;
    arg1->f_4 = t42;
    t43 = t42 + ((struct o_10249615_v1406 *)esi)->f_1;
    arg1->f_4 = t43;
    t44 = ((uint32_t)((struct o_10249615_v1406 *)esi)->f_6) << 8u;
    arg1->f_8 = t44;
    t45 = (uint32_t)t44 + ((struct o_10249615_v1406 *)esi)->f_7;
    arg1->f_8 = t45;
    t46 = ((uint32_t)((struct o_10249615_v1406 *)esi)->f_a) << 8u;
    arg1->f_c = t46;
    t47 = t46 + ((struct o_10249615_v1406 *)esi)->f_b;
    arg1->f_c = t47;
    t48 = (((uint32_t)t45 & 0xffffff00u) | ((struct o_10249615_v1406 *)esi)->f_8) << 8u;
    t49 = (uint32_t)(((int32_t)t47) >> (((((0x400eu - t48) - ((t48 & 0xffffff00u) | ((struct o_10249615_v1406 *)esi)->f_9)) & 0x1fu) < 0x20u) ? (((0x400eu - t48) - ((t48 & 0xffffff00u) | ((struct o_10249615_v1406 *)esi)->f_9)) & 0x1fu) : 0x1fu));
    t50 = ((struct o_10249615_v1406 *)esi)->f_9;
    arg1->f_c = t49;
    (XI_AT(-64) operator_delete((uintptr_t)((struct o_10249615_v1406 *)esi), &pnx_callee_eax, out_ecx));
    t51 = (*out_ecx);
    t52 = (*out_edx);
    ecx = t51;
    edx = t52;
E_1024995f:;
    edi = (uintptr_t)arg1;
    goto L_10249a17;
L_10249967:;
E_10249967:;
    if (eax != 0x4d524f46u)
    {
        goto L_102499d9;
    }
E_1024996e:;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-60) fn_103121bf((uintptr_t)((struct o_1000c900_v111 *)ebx), 1u, 4u, ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
E_10249979:;
    t53 = ((((((((uint32_t)((struct o_1000c900_v111 *)ebx)->f_0) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_1) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_2) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_3) + 8u;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = ((struct o_1000c900_v111 *)ebx)->f_3;
        ((XI_AT(-76) fn_103121bf((uintptr_t)((struct o_1000c900_v111 *)ebx), 1u, 4u, ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    loc_c = t53;
E_102499ae:;
    if (((((((((uint32_t)((struct o_1000c900_v111 *)ebx)->f_3) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_2) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_1) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_0) != 0x46464941u)
    {
        ecx = ((struct o_1000c900_v111 *)ebx)->f_1;
        edx = ((struct o_1000c900_v111 *)ebx)->f_0;
        goto L_102499d9;
    }
    ecx = ((struct o_1000c900_v111 *)ebx)->f_1;
    edx = ((struct o_1000c900_v111 *)ebx)->f_0;
E_102499d3:;
    loc_14 = loc_14 + 1u;
    loc_18 = 4u;
    goto L_10249a17;
L_102499d9:;
E_102499d9:;
    if (loc_14 == 0u)
    {
        eax = loc_14;
        goto L_10249a54;
    }
    eax = loc_14;
E_102499e1:;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-60) fn_103121bf((uintptr_t)((struct o_1000c900_v111 *)ebx), 1u, 4u, ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
E_102499ec:;
    t54 = (((((((uint32_t)((struct o_1000c900_v111 *)ebx)->f_0) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_1) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_2) << 8u) | ((struct o_1000c900_v111 *)ebx)->f_3;
    *out_ecx = ((struct o_1000c900_v111 *)ebx)->f_2;
    t55 = ((struct o_1000c900_v111 *)ebx)->f_2;
    t56 = ((struct o_1000c900_v111 *)ebx)->f_3;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t56;
        ((XI_AT(-72) fn_10313d30(ebp, t54, 1u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t57 = (*out_ecx);
    t58 = (uint32_t)(*out_edx);
    ecx = t57;
    edx = t58;
    loc_18 = t54;
E_10249a14:;
    goto L_10249a17;
L_10249a3a:;
E_10249a3a:;
    arg1->f_1c = 0u;
    edx = (uintptr_t)arg1;
    goto L_10249a5f;
L_10249a47:;
E_10249a47:;
    arg1->f_1c = 0u;
    eax = (uintptr_t)arg1;
    goto L_10249a5f;
L_10249a54:;
E_10249a54:;
    arg1->f_1c = 0u;
    ecx = (uintptr_t)arg1;
    goto L_10249a5f;
L_10249adc:;
E_10249adc:;
    if (!(zf || (sf != of)))
    {
    E_10249ade:;
        arg1->f_18 = eax;
    }
L_10249ae1:;
E_10249ae1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_1c.f_0;
    *out_edx = edx;
    return esi;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_beg_loop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a19) bgm_beg_loop(((a0) == 0x1024962au ? 1u : (a0) == 0x10249637u ? 2u : (a0) == 0x10249644u ? 3u : (a0) == 0x1024964cu ? 4u : (a0) == 0x10249657u ? 5u : (a0) == 0x10249680u ? 6u : (a0) == 0x10249686u ? 7u : (a0) == 0x10249691u ? 8u : (a0) == 0x1024969cu ? 9u : (a0) == 0x102496a7u ? 10u : (a0) == 0x102496ceu ? 11u : (a0) == 0x102496dfu ? 12u : (a0) == 0x102496e9u ? 13u : (a0) == 0x10249703u ? 14u : (a0) == 0x10249707u ? 15u : (a0) == 0x1024976eu ? 16u : (a0) == 0x10249782u ? 17u : (a0) == 0x10249796u ? 18u : (a0) == 0x102497aau ? 19u : (a0) == 0x102497b3u ? 20u : (a0) == 0x102497bau ? 21u : (a0) == 0x102497bfu ? 22u : (a0) == 0x102497d3u ? 23u : (a0) == 0x102497e7u ? 24u : (a0) == 0x102497fbu ? 25u : (a0) == 0x10249802u ? 26u : (a0) == 0x10249819u ? 27u : (a0) == 0x10249821u ? 28u : (a0) == 0x10249827u ? 29u : (a0) == 0x1024982fu ? 30u : (a0) == 0x1024983au ? 31u : (a0) == 0x10249866u ? 32u : (a0) == 0x1024988fu ? 33u : (a0) == 0x102498a1u ? 34u : (a0) == 0x102498adu ? 35u : (a0) == 0x102498b5u ? 36u : (a0) == 0x102498c0u ? 37u : (a0) == 0x102498e7u ? 38u : (a0) == 0x102498f4u ? 39u : (a0) == 0x102498feu ? 40u : (a0) == 0x1024995fu ? 41u : (a0) == 0x10249967u ? 42u : (a0) == 0x1024996eu ? 43u : (a0) == 0x10249979u ? 44u : (a0) == 0x102499aeu ? 45u : (a0) == 0x102499d3u ? 46u : (a0) == 0x102499d9u ? 47u : (a0) == 0x102499e1u ? 48u : (a0) == 0x102499ecu ? 49u : (a0) == 0x10249a14u ? 50u : (a0) == 0x10249a17u ? 51u : (a0) == 0x10249a1fu ? 52u : (a0) == 0x10249a38u ? 53u : (a0) == 0x10249a3au ? 54u : (a0) == 0x10249a47u ? 55u : (a0) == 0x10249a54u ? 56u : (a0) == 0x10249a5fu ? 57u : (a0) == 0x10249a63u ? 58u : (a0) == 0x10249a69u ? 59u : (a0) == 0x10249a6cu ? 60u : (a0) == 0x10249a70u ? 61u : (a0) == 0x10249a74u ? 62u : (a0) == 0x10249a7au ? 63u : (a0) == 0x10249a7du ? 64u : (a0) == 0x10249a83u ? 65u : (a0) == 0x10249a91u ? 66u : (a0) == 0x10249ab6u ? 67u : (a0) == 0x10249abfu ? 68u : (a0) == 0x10249ac6u ? 69u : (a0) == 0x10249aceu ? 70u : (a0) == 0x10249adcu ? 71u : (a0) == 0x10249adeu ? 72u : (a0) == 0x10249ae1u ? 73u : 0u), (void *)(uintptr_t)(a1), (struct o_10248c00_1 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_10001520_v178 *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (struct o_10001520_v178 *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))

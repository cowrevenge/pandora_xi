/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031b860 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_sbh_free_block_1031b860_1031b860.h"
#include "fn_10314a10_10314a10.h"

uintptr_t free_sbh_free_block_1031b860(uint32_t pnx_entry, uintptr_t in_cf, uintptr_t in_df, struct o_1031b860_3 *in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_of, uintptr_t in_pf, uintptr_t in_sf, uintptr_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xb, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1031b860_t3 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_1031b860_t3 *l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t of;
    uintptr_t pf;
    uintptr_t sf;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_1031b860_v749 *t23;
    struct o_1031b860_v753 *t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    struct o_1031b860_t3 *t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_1031b860_v889 *t56;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b89e;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b8b8;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b8c1;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b8c4;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b8cc;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b8d1;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b8e8;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b8ef;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b90a;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b910;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b918;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b91b;
        case 13:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b936;
        case 14:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b941;
        case 15:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b944;
        case 16:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b953;
        case 17:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b967;
        case 18:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b969;
        case 19:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b979;
        case 20:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b97b;
        case 21:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b97f;
        case 22:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b98a;
        case 23:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b98f;
        case 24:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b9a4;
        case 25:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b9ab;
        case 26:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b9c4;
        case 27:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b9ca;
        case 28:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b9e2;
        case 29:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b9e7;
        case 30:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b9ea;
        case 31:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b9f0;
        case 32:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031b9f8;
        case 33:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031ba19;
        case 34:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031ba2b;
        case 35:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031ba31;
        case 36:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031ba3f;
        case 37:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031ba50;
        case 38:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031ba56;
        case 39:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031ba66;
        case 40:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031ba79;
        case 41:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031ba8d;
        case 42:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031ba9a;
        case 43:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031baba;
        case 44:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031bafe;
        case 45:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031bb07;
        case 46:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031bb0d;
        case 47:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031bb15;
        case 48:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031bb2b;
        case 49:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031bb54;
        case 50:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031bb68;
        case 51:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031bb6c;
        case 52:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031bb76;
        case 53:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1031bb84;
        default:
            break;
    }
    t1 = arg_0x8;
    t2 = ((uint32_t)t1 - ((struct o_1031b860_16 *)arg_0x4)->f_c) >> 0xfu;
    t3 = (struct o_1031b860_t3 *)(((unsigned char *)(((struct o_1031b860_16 *)arg_0x4)->f_10) + 324 + ((int32_t)((uint32_t)t2)) * 516));
    t4 = ((struct o_1031b860_17 *)t1)[-1].f_0 - 1u;
    if ((uint32_t)(((struct o_1031b860_17 *)t1)[-1].f_0 - 1u) & 1u)
    {
        eax = (uintptr_t)((struct o_1031b860_16 *)arg_0x4)->f_10;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)((struct o_1031b860_16 *)arg_0x4)->f_10;
        ecx = t4;
        esi = t1 - 4u;
        edi = t2;
        loc_14 = (uintptr_t)t3;
        loc_8 = t4;
    E_1031b89e:;
        t5 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_1031b860_17 *)esi) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
        t6 = ((struct o_1031b860_17 *)esi)[-1].f_0;
        arg_0x8 = (uintptr_t)(((unsigned char *)((struct o_1031b860_17 *)esi) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
        if ((uint32_t)t5 & 1u)
        {
            loc_c = t6;
        }
        else
        {
            edx = t5;
            ebx = (uintptr_t)(((unsigned char *)((struct o_1031b860_17 *)esi) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
            loc_10 = t5;
            loc_c = t6;
        E_1031b8b8:;
            if ((((uint32_t)(((int32_t)edx) >> 4u)) - 1u) <= 0x3fu)
            {
                edx = ((uint32_t)(((int32_t)edx) >> 4u)) - 1u;
            }
            else
            {
            E_1031b8c1:;
                edx = 0x3fu;
            }
        E_1031b8c4:;
            if (((struct o_1031b860_v601 *)ebx)->f_4 != ((struct o_1031b860_v601 *)ebx)->f_8)
            {
            E_1031b918:;
                ecx = loc_8;
            }
            else
            {
            E_1031b8cc:;
                if ((uint32_t)edx >= 0x20u)
                {
                    cf = (uint32_t)edx < 0x20u;
                    pf = PARITY((uint8_t)((uint32_t)edx - 0x20u));
                    zf = edx == 0x20u;
                    sf = ((int32_t)((uint32_t)edx - 0x20u)) < 0;
                    of = (((uint32_t)edx ^ 0x20u) & ((uint32_t)edx ^ ((uint32_t)edx - 0x20u))) >> 0x1fu;
                E_1031b8ef:;
                    t10 = ((struct o_1031b860_v612 *)eax)->a_c4[(int32_t)((uint32_t)edi)];
                    ((struct o_1031b860_v612 *)eax)->a_c4[(int32_t)((uint32_t)edi)] = (uint32_t)(t10 & (~(0x80000000u >> (((uint32_t)edx - 0x20u) & 0x1fu))));
                    t11 = ((struct o_1031b860_v612 *)eax)->a_4[(int32_t)((uint32_t)edx)];
                    ((struct o_1031b860_v612 *)eax)->a_4[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)(t11 - 1u));
                    if (((uint8_t)(t11 - 1u)) == 0u)
                    {
                        ebx = ~(0x80000000u >> (((uint32_t)edx - 0x20u) & 0x1fu));
                    E_1031b90a:;
                        t12 = ((struct o_1031b860_16 *)arg_0x4)->f_4;
                        ((struct o_1031b860_16 *)arg_0x4)->f_4 = (uint32_t)(t12 & (uint32_t)ebx);
                    }
                }
                else
                {
                    cf = (uint32_t)edx < 0x20u;
                    pf = PARITY((uint8_t)((uint32_t)edx - 0x20u));
                    zf = edx == 0x20u;
                    sf = ((int32_t)((uint32_t)edx - 0x20u)) < 0;
                    of = (((uint32_t)edx ^ 0x20u) & ((uint32_t)edx ^ ((uint32_t)edx - 0x20u))) >> 0x1fu;
                E_1031b8d1:;
                    t7 = ((struct o_1031b860_v636 *)eax)->a_44[(int32_t)((uint32_t)edi)];
                    ((struct o_1031b860_v636 *)eax)->a_44[(int32_t)((uint32_t)edi)] = (uint32_t)(t7 & (~(0x80000000u >> ((uint32_t)edx & 0x1fu))));
                    t8 = ((struct o_1031b860_v636 *)eax)->a_4[(int32_t)((uint32_t)edx)];
                    ((struct o_1031b860_v636 *)eax)->a_4[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)(t8 - 1u));
                    if (((uint8_t)(t8 - 1u)) == 0u)
                    {
                        ebx = ~(0x80000000u >> ((uint32_t)edx & 0x1fu));
                    E_1031b8e8:;
                        t9 = ((struct o_1031b860_16 *)arg_0x4)->f_0;
                        ((struct o_1031b860_16 *)arg_0x4)->f_0 = (uint32_t)(t9 & (uint32_t)ebx);
                    }
                }
            E_1031b910:;
                ecx = loc_8;
                ebx = (uintptr_t)((struct o_1031b860_v654 *)arg_0x8);
            }
        E_1031b91b:;
            t13 = ((struct o_1031b860_v655 *)ebx)->f_4;
            ((struct o_1031b860_v655 *)ebx)->f_8->a_0[1].f_0 = t13;
            t14 = (uintptr_t)((struct o_1031b860_v654 *)arg_0x8)->f_8;
            ((struct o_1031b860_v654 *)arg_0x8)->f_4->a_0[2].f_0 = t14;
            loc_8 = (uint32_t)ecx + (uint32_t)loc_10;
            ecx = (uint32_t)ecx + (uint32_t)loc_10;
        }
    E_1031b936:;
        if ((((uint32_t)(((int32_t)ecx) >> 4u)) - 1u) <= 0x3fu)
        {
            edx = ((uint32_t)(((int32_t)ecx) >> 4u)) - 1u;
        }
        else
        {
        E_1031b941:;
            edx = 0x3fu;
        }
    E_1031b944:;
        if ((uint32_t)loc_c & 1u)
        {
            loc_10 = (uint32_t)loc_c & 1u;
        E_1031b9e7:;
            ebx = arg_0x4;
        }
        else
        {
            loc_10 = (uint32_t)loc_c & 1u;
        E_1031b953:;
            arg_0x8 = (uint32_t)esi - (uint32_t)loc_c;
            if ((((uint32_t)(((int32_t)loc_c) >> 4u)) - 1u) <= 0x3fu)
            {
                ebx = ((uint32_t)(((int32_t)loc_c) >> 4u)) - 1u;
            }
            else
            {
            E_1031b967:;
                ebx = 0x3fu;
            }
        E_1031b969:;
            if ((((uint32_t)(((int32_t)((uint32_t)ecx + (uint32_t)loc_c)) >> 4u)) - 1u) <= 0x3fu)
            {
                edx = ((uint32_t)(((int32_t)((uint32_t)ecx + (uint32_t)loc_c)) >> 4u)) - 1u;
                loc_8 = (uint32_t)ecx + (uint32_t)loc_c;
            }
            else
            {
                loc_8 = (uint32_t)ecx + (uint32_t)loc_c;
            E_1031b979:;
                edx = 0x3fu;
            }
        E_1031b97b:;
            if (ebx != edx)
            {
            E_1031b97f:;
                if ((uintptr_t)((struct o_1031b860_v685 *)arg_0x8)->f_4 == (uintptr_t)((struct o_1031b860_v685 *)arg_0x8)->f_8)
                {
                E_1031b98a:;
                    if ((uint32_t)ebx >= 0x20u)
                    {
                        cf = (uint32_t)ebx < 0x20u;
                        pf = PARITY((uint8_t)((uint32_t)ebx - 0x20u));
                        zf = ebx == 0x20u;
                        sf = ((int32_t)((uint32_t)ebx - 0x20u)) < 0;
                        of = (((uint32_t)ebx ^ 0x20u) & ((uint32_t)ebx ^ ((uint32_t)ebx - 0x20u))) >> 0x1fu;
                    E_1031b9ab:;
                        t18 = ((struct o_1031b860_v612 *)eax)->a_c4[(int32_t)((uint32_t)edi)];
                        ((struct o_1031b860_v612 *)eax)->a_c4[(int32_t)((uint32_t)edi)] = (uint32_t)(t18 & (~(0x80000000u >> (((uint32_t)ebx - 0x20u) & 0x1fu))));
                        t19 = ((struct o_1031b860_v612 *)eax)->a_4[(int32_t)((uint32_t)ebx)];
                        ((struct o_1031b860_v612 *)eax)->a_4[(int32_t)((uint32_t)ebx)] = (uint8_t)((uint8_t)(t19 - 1u));
                        if (((uint8_t)(t19 - 1u)) == 0u)
                        {
                            esi = ~(0x80000000u >> (((uint32_t)ebx - 0x20u) & 0x1fu));
                        E_1031b9c4:;
                            t20 = ((struct o_1031b860_16 *)arg_0x4)->f_4;
                            ((struct o_1031b860_16 *)arg_0x4)->f_4 = (uint32_t)(t20 & (uint32_t)esi);
                        }
                    }
                    else
                    {
                        cf = (uint32_t)ebx < 0x20u;
                        pf = PARITY((uint8_t)((uint32_t)ebx - 0x20u));
                        zf = ebx == 0x20u;
                        sf = ((int32_t)((uint32_t)ebx - 0x20u)) < 0;
                        of = (((uint32_t)ebx ^ 0x20u) & ((uint32_t)ebx ^ ((uint32_t)ebx - 0x20u))) >> 0x1fu;
                    E_1031b98f:;
                        t15 = ((struct o_1031b860_v636 *)eax)->a_44[(int32_t)((uint32_t)edi)];
                        ((struct o_1031b860_v636 *)eax)->a_44[(int32_t)((uint32_t)edi)] = (uint32_t)(t15 & (~(0x80000000u >> ((uint32_t)ebx & 0x1fu))));
                        t16 = ((struct o_1031b860_v636 *)eax)->a_4[(int32_t)((uint32_t)ebx)];
                        ((struct o_1031b860_v636 *)eax)->a_4[(int32_t)((uint32_t)ebx)] = (uint8_t)((uint8_t)(t16 - 1u));
                        if (((uint8_t)(t16 - 1u)) == 0u)
                        {
                            esi = ~(0x80000000u >> ((uint32_t)ebx & 0x1fu));
                        E_1031b9a4:;
                            t17 = ((struct o_1031b860_16 *)arg_0x4)->f_0;
                            ((struct o_1031b860_16 *)arg_0x4)->f_0 = (uint32_t)(t17 & (uint32_t)esi);
                        }
                    }
                }
            E_1031b9ca:;
                t21 = (uintptr_t)((struct o_1031b860_v685 *)arg_0x8)->f_4;
                ((struct o_1031b860_v685 *)arg_0x8)->f_8->a_0[1].f_0 = t21;
                t22 = (uintptr_t)((struct o_1031b860_v685 *)arg_0x8)->f_8;
                ((struct o_1031b860_v685 *)arg_0x8)->f_4->a_0[2].f_0 = t22;
            }
        E_1031b9e2:;
            esi = (uintptr_t)((struct o_1031b860_v685 *)arg_0x8);
        }
    E_1031b9ea:;
        if (((uint32_t)loc_10) != 0u)
        {
            goto L_1031b9f8;
        }
    E_1031b9f0:;
        if (ebx == edx)
        {
            goto L_1031ba79;
        }
    L_1031b9f8:;
    E_1031b9f8:;
        t23 = *(struct o_1031b860_v749 **)((unsigned char *)((struct o_1031b860_v747 *)loc_14) + 4 + ((int32_t)((uint32_t)edx)) * XI_BY(8, 12));
        ((struct o_1031b860_v748 *)esi)->f_4 = (struct o_1031b860_v593 *)t23;
        t24 = (struct o_1031b860_v753 *)(((unsigned char *)((struct o_1031b860_v747 *)loc_14) + ((int32_t)((uint32_t)edx)) * XI_BY(8, 12)));
        ((struct o_1031b860_v748 *)esi)->f_8 = (uintptr_t)t24;
        t24->f_4 = (struct o_1031b860_v749 *)((struct o_1031b860_v748 *)esi);
        ((struct o_1031b860_v748 *)esi)->f_4->a_0[2].f_0 = (uintptr_t)((struct o_1031b860_v748 *)esi);
        if ((uintptr_t)((struct o_1031b860_v748 *)esi)->f_4 == ((struct o_1031b860_v748 *)esi)->f_8)
        {
            ecx = (uintptr_t)((struct o_1031b860_v748 *)esi)->f_4;
        E_1031ba19:;
            t25 = *(uint8_t *)(eax + edx + 4);
            arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t25))) << 24);
            *(uint8_t *)(eax + edx + 4) = (uint8_t)((uint8_t)(((uint8_t)t25) + 1u));
            if ((uint32_t)edx >= 0x20u)
            {
            E_1031ba50:;
                t29 = (uint8_t)((uint32_t)arg_0x8 >> 24);
                if (((uint8_t)t29) != 0u)
                {
                    pf = PARITY((uint8_t)t29);
                    zf = ((uint8_t)t29) == 0u;
                    sf = ((int8_t)t29) < 0;
                    of = ((t29 & (t29 ^ ((uint8_t)t29))) >> 7u) & 1u;
                }
                else
                {
                    pf = PARITY((uint8_t)t29);
                    zf = ((uint8_t)t29) == 0u;
                    sf = ((int8_t)t29) < 0;
                    of = ((t29 & (t29 ^ ((uint8_t)t29))) >> 7u) & 1u;
                E_1031ba56:;
                    t30 = ((struct o_1031b860_16 *)arg_0x4)->f_4;
                    ((struct o_1031b860_16 *)arg_0x4)->f_4 = (uint32_t)(t30 | (0x80000000u >> (((uint32_t)edx - 0x20u) & 0x1fu)));
                    pf = PARITY((uint8_t)(t30 | (0x80000000u >> (((uint32_t)edx - 0x20u) & 0x1fu))));
                    zf = (t30 | (0x80000000u >> (((uint32_t)edx - 0x20u) & 0x1fu))) == 0u;
                    sf = ((int32_t)(t30 | (0x80000000u >> (((uint32_t)edx - 0x20u) & 0x1fu)))) < 0;
                    of = 0u;
                }
            E_1031ba66:;
                t31 = ((struct o_1031b860_v793 *)eax)->a_c4[(int32_t)((uint32_t)edi)];
                ((struct o_1031b860_v793 *)eax)->a_c4[(int32_t)((uint32_t)edi)] = (uint32_t)(t31 | (0x80000000u >> (((uint32_t)edx - 0x20u) & 0x1fu)));
                edx = 0x80000000u >> (((uint32_t)edx - 0x20u) & 0x1fu);
            }
            else
            {
            E_1031ba2b:;
                t26 = (uint8_t)((uint32_t)arg_0x8 >> 24);
                if (((uint8_t)t26) != 0u)
                {
                    pf = PARITY((uint8_t)t26);
                    zf = ((uint8_t)t26) == 0u;
                    sf = ((int8_t)t26) < 0;
                    of = ((t26 & (t26 ^ ((uint8_t)t26))) >> 7u) & 1u;
                }
                else
                {
                    pf = PARITY((uint8_t)t26);
                    zf = ((uint8_t)t26) == 0u;
                    sf = ((int8_t)t26) < 0;
                    of = ((t26 & (t26 ^ ((uint8_t)t26))) >> 7u) & 1u;
                E_1031ba31:;
                    t27 = ((struct o_1031b860_16 *)arg_0x4)->f_0;
                    ((struct o_1031b860_16 *)arg_0x4)->f_0 = (uint32_t)(t27 | (0x80000000u >> ((uint32_t)edx & 0x1fu)));
                    pf = PARITY((uint8_t)(t27 | (0x80000000u >> ((uint32_t)edx & 0x1fu))));
                    zf = (t27 | (0x80000000u >> ((uint32_t)edx & 0x1fu))) == 0u;
                    sf = ((int32_t)(t27 | (0x80000000u >> ((uint32_t)edx & 0x1fu)))) < 0;
                    of = 0u;
                }
            E_1031ba3f:;
                t28 = ((struct o_101d4ba0_0 *)eax)->a_44[(int32_t)((uint32_t)edi)];
                ((struct o_101d4ba0_0 *)eax)->a_44[(int32_t)((uint32_t)edi)] = (uint32_t)(t28 | (0x80000000u >> ((uint32_t)edx & 0x1fu)));
            }
        }
    L_1031ba79:;
    E_1031ba79:;
        ((struct o_1031b860_v830 *)esi)->a_0[0].f_0 = loc_8;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_1031b860_v830 *)esi) - 4 + ((int32_t)((uint32_t)loc_8)) * XI_BY(1, 5))) = (uint32_t)loc_8;
        t32 = ((struct o_1031b860_v835 *)loc_14)->f_0;
        ((struct o_1031b860_v835 *)loc_14)->f_0 = (uint32_t)(t32 - 1u);
        if (t32 != 1u)
        {
            eax = (uintptr_t)((struct o_1031b860_v835 *)loc_14);
        }
        else
        {
        E_1031ba8d:;
            if (g_109f83f4 != 0)
            {
                eax = g_109f83f4;
            E_1031ba9a:;
                t33 = ((struct o_100057d0_v234 *)eax)->f_c + ((uint32_t)g_109f83e8 << 0xfu);
                t34 = g_1032922c;
                t35 = g_109f83e8;
                t36 = ((struct o_100057d0_v234 *)eax)->f_c;
                XI_CALL_AT(-32, (uintptr_t)t34, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t33, (uintptr_t)0x8000u, (uintptr_t)0x4000u);
                esi = t34;
                cf = in_cf;
                pf = in_pf;
                zf = in_zf;
                sf = in_sf;
                of = in_of;
            E_1031baba:;
                t37 = ((struct o_n22909 *)g_109f83f4)->f_8;
                t38 = g_109f83e8;
                ((struct o_n22909 *)g_109f83f4)->f_8 = (uint32_t)(t37 | (0x80000000u >> ((uint32_t)t38 & 0x1fu)));
                t39 = ((struct o_n22909 *)g_109f83f4)->f_10->a_c4[(int32_t)((uint32_t)g_109f83e8)];
                ((struct o_n22909 *)g_109f83f4)->f_10->a_c4[(int32_t)((uint32_t)g_109f83e8)] = 0u;
                t40 = ((struct o_n22909 *)g_109f83f4)->f_10->f_43;
                ((struct o_n22909 *)g_109f83f4)->f_10->f_43 = (uint8_t)((uint8_t)(t40 - 1u));
                t41 = ((struct o_n22909 *)g_109f83f4)->f_10->f_43;
                if (((uint8_t)t41) != 0u)
                {
                    eax = g_109f83f4;
                    ecx = (uintptr_t)((struct o_n22909 *)g_109f83f4)->f_10;
                    edx = 0x80000000u >> ((uint32_t)t38 & 0x1fu);
                }
                else
                {
                    eax = g_109f83f4;
                    ecx = (uintptr_t)((struct o_n22909 *)g_109f83f4)->f_10;
                    edx = 0x80000000u >> ((uint32_t)t38 & 0x1fu);
                E_1031bafe:;
                    t42 = ((struct o_10005a40_v6916 *)eax)->f_4;
                    ((struct o_10005a40_v6916 *)eax)->f_4 = (uint32_t)(t42 & 0xfffffffeu);
                    eax = g_109f83f4;
                }
            E_1031bb07:;
                t43 = ((struct o_100030c0_v5 *)eax)->f_8;
                if (t43 == 0xffffffffu)
                {
                E_1031bb0d:;
                    t44 = ((struct o_100057d0_v234 *)eax)->f_c;
                    *out_edx = edx;
                    XI_CALL_AT(-32, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)0u, (uintptr_t)0x8000u);
                    t45 = (*out_ecx);
                    t46 = (*out_edx);
                    ecx = t45;
                    edx = t46;
                E_1031bb15:;
                    t47 = (uintptr_t)((struct o_n22909 *)g_109f83f4)->f_10;
                    XI_CALL_AT(-32, (uintptr_t)g_10329260, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)t47);
                E_1031bb2b:;
                    t48 = (uint32_t)g_109f83f8 * 0x14u;
                    t49 = ((uint32_t)(((uintptr_t)(((unsigned char *)g_109f83fc + ((int32_t)t48))) - g_109f83f4) / XI_BY(1, 28) * XI_BY(1, 20))) - 0x14u;
                    t50 = g_109f83f4 + 0x14u;
                    *out_edx = g_109f83fc;
                    t51 = g_109f83fc;
                    fn_10314a10(0u, g_109f83f4, t50, t49, in_df, reg_eax, (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    t52 = (*out_edx);
                    edx = t52;
                E_1031bb54:;
                    t53 = g_109f83f8;
                    t54 = arg_0x4;
                    g_109f83f8 = (uint32_t)((uint32_t)t53 - 1u);
                    if ((uint32_t)t54 > (uint32_t)g_109f83f4)
                    {
                    E_1031bb68:;
                        t55 = arg_0x4;
                        arg_0x4 = (uint32_t)t55 - 0x14u;
                    }
                E_1031bb6c:;
                    g_109f83ec = g_109f83fc;
                }
            }
        E_1031bb76:;
            t56 = ((struct o_1031b860_v889 *)arg_0x4);
            g_109f83e8 = edi;
            g_109f83f4 = (uintptr_t)t56;
            eax = (uintptr_t)t56;
        }
    }
E_1031bb84:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_sbh_free_block_1031b860(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a15) free_sbh_free_block_1031b860(((a0) == 0x1031b89eu ? 1u : (a0) == 0x1031b8b8u ? 2u : (a0) == 0x1031b8c1u ? 3u : (a0) == 0x1031b8c4u ? 4u : (a0) == 0x1031b8ccu ? 5u : (a0) == 0x1031b8d1u ? 6u : (a0) == 0x1031b8e8u ? 7u : (a0) == 0x1031b8efu ? 8u : (a0) == 0x1031b90au ? 9u : (a0) == 0x1031b910u ? 10u : (a0) == 0x1031b918u ? 11u : (a0) == 0x1031b91bu ? 12u : (a0) == 0x1031b936u ? 13u : (a0) == 0x1031b941u ? 14u : (a0) == 0x1031b944u ? 15u : (a0) == 0x1031b953u ? 16u : (a0) == 0x1031b967u ? 17u : (a0) == 0x1031b969u ? 18u : (a0) == 0x1031b979u ? 19u : (a0) == 0x1031b97bu ? 20u : (a0) == 0x1031b97fu ? 21u : (a0) == 0x1031b98au ? 22u : (a0) == 0x1031b98fu ? 23u : (a0) == 0x1031b9a4u ? 24u : (a0) == 0x1031b9abu ? 25u : (a0) == 0x1031b9c4u ? 26u : (a0) == 0x1031b9cau ? 27u : (a0) == 0x1031b9e2u ? 28u : (a0) == 0x1031b9e7u ? 29u : (a0) == 0x1031b9eau ? 30u : (a0) == 0x1031b9f0u ? 31u : (a0) == 0x1031b9f8u ? 32u : (a0) == 0x1031ba19u ? 33u : (a0) == 0x1031ba2bu ? 34u : (a0) == 0x1031ba31u ? 35u : (a0) == 0x1031ba3fu ? 36u : (a0) == 0x1031ba50u ? 37u : (a0) == 0x1031ba56u ? 38u : (a0) == 0x1031ba66u ? 39u : (a0) == 0x1031ba79u ? 40u : (a0) == 0x1031ba8du ? 41u : (a0) == 0x1031ba9au ? 42u : (a0) == 0x1031babau ? 43u : (a0) == 0x1031bafeu ? 44u : (a0) == 0x1031bb07u ? 45u : (a0) == 0x1031bb0du ? 46u : (a0) == 0x1031bb15u ? 47u : (a0) == 0x1031bb2bu ? 48u : (a0) == 0x1031bb54u ? 49u : (a0) == 0x1031bb68u ? 50u : (a0) == 0x1031bb6cu ? 51u : (a0) == 0x1031bb76u ? 52u : (a0) == 0x1031bb84u ? 53u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1031b860_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))

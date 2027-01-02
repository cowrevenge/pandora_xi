/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031bb89 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_sbh_alloc_block_1031bb89_1031bb89.h"
#include "free_sbh_alloc_new_group_1031bf43_1031bf43.h"
#include "free_sbh_alloc_new_region_1031be92_1031be92.h"

uintptr_t free_sbh_alloc_block_1031bb89(uint32_t pnx_entry, uintptr_t in_cf, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_of, uintptr_t in_pf, uintptr_t in_sf, uintptr_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_28;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t of;
    uintptr_t pf;
    uintptr_t sf;
    uintptr_t t1;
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
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_10111a60_12 *t31;
    struct o_1031bb89_t32 *t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_24.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1031bbbb;
        case 2:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bbc9;
        case 3:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bbd9;
        case 4:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bbe7;
        case 5:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bbf5;
        case 6:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc00;
        case 7:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc05;
        case 8:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc07;
        case 9:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc0e;
        case 10:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc1c;
        case 11:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc21;
        case 12:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc23;
        case 13:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc25;
        case 14:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc2a;
        case 15:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc30;
        case 16:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc38;
        case 17:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc3b;
        case 18:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc3d;
        case 19:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc3f;
        case 20:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc46;
        case 21:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc4c;
        case 22:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc51;
        case 23:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc53;
        case 24:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc55;
        case 25:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc5a;
        case 26:
            eax = (*out_eax);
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
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc63;
        case 27:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc69;
        case 28:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc77;
        case 29:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc7e;
        case 30:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bc91;
        case 31:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bca5;
        case 32:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bcc2;
        case 33:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bcd9;
        case 34:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bcdc;
        case 35:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bcf8;
        case 36:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd05;
        case 37:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd09;
        case 38:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd0e;
        case 39:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd28;
        case 40:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd2b;
        case 41:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd33;
        case 42:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd3b;
        case 43:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd40;
        case 44:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd61;
        case 45:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd6b;
        case 46:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd8e;
        case 47:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd99;
        case 48:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bd9c;
        case 49:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bdb8;
        case 50:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bdd9;
        case 51:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bde5;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bdf1;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031bdfc;
        case 54:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be0e;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be1a;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be27;
        case 57:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be3d;
        case 58:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be40;
        case 59:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be44;
        case 60:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be4c;
        case 61:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be4f;
        case 62:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be6b;
        case 63:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be73;
        case 64:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be7e;
        case 65:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be85;
        case 66:
            eax = (*out_eax);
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
            loc_28 = l_28.f_0;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1031be8d;
        default:
            break;
    }
    t1 = (uintptr_t)(((unsigned char *)g_109f83fc + ((int32_t)((uint32_t)g_109f83f8)) * XI_BY(20, 28)));
    t2 = ((uint32_t)arg_0x4 + 0x17u) & 0xfffffff0u;
    if (((int32_t)(((uint32_t)(((int32_t)t2) >> 4u)) - 1u)) >= 32)
    {
        eax = arg_0x4;
        ecx = ((uint32_t)(((int32_t)t2) >> 4u)) - 1u;
        edx = g_109f83fc;
        edi = t1;
        loc_8 = t1;
        loc_14 = t2;
    E_1031bbc9:;
        t5 = 0xffffffffu >> (((uint32_t)ecx - 0x20u) & 0x1fu);
        ecx = (uint32_t)ecx - 0x20u;
        esi = 0u;
        loc_c = t5;
        loc_10 = 0u;
    }
    else
    {
        ecx = ((uint32_t)(((int32_t)t2) >> 4u)) - 1u;
        edx = g_109f83fc;
        edi = t1;
        loc_8 = t1;
        loc_14 = t2;
    E_1031bbbb:;
        t3 = l_c.f_0;
        t4 = 0xffffffffu >> ((uint32_t)ecx & 0x1fu);
        esi = t4;
        loc_c = 0xffffffffu;
        loc_10 = t4;
    }
E_1031bbd9:;
    t6 = g_109f83ec;
    arg_0x4 = t6;
    if ((uint32_t)t6 >= (uint32_t)edi)
    {
        eax = t6;
        ebx = t6;
        goto L_1031bc00;
    }
    eax = t6;
    ebx = t6;
L_1031bbe7:;
E_1031bbe7:;
    if (((((struct o_10056160_v50 *)ebx)->f_4 & (uint32_t)loc_c) | (((struct o_10056160_v50 *)ebx)->f_0 & (uint32_t)esi)) != 0u)
    {
        ecx = (((struct o_10056160_v50 *)ebx)->f_4 & (uint32_t)loc_c) | (((struct o_10056160_v50 *)ebx)->f_0 & (uint32_t)esi);
        goto L_1031bc00;
    }
    ecx = (((struct o_10056160_v50 *)ebx)->f_4 & (uint32_t)loc_c) | (((struct o_10056160_v50 *)ebx)->f_0 & (uint32_t)esi);
E_1031bbf5:;
    arg_0x4 = (uint32_t)ebx + 0x14u;
    if (((uint32_t)ebx + 0x14u) < (uint32_t)loc_8)
    {
        ebx = (uint32_t)ebx + 0x14u;
        goto L_1031bbe7;
    }
    ebx = (uint32_t)ebx + 0x14u;
L_1031bc00:;
E_1031bc00:;
    if (ebx != loc_8)
    {
        goto L_1031bc7e;
    }
E_1031bc05:;
    ebx = edx;
L_1031bc07:;
E_1031bc07:;
    arg_0x4 = ebx;
    if ((uint32_t)ebx >= (uint32_t)eax)
    {
        zf = ebx == eax;
        goto L_1031bc23;
    }
E_1031bc0e:;
    if (((((struct o_10056160_v50 *)ebx)->f_4 & (uint32_t)loc_c) | (((struct o_10056160_v50 *)ebx)->f_0 & (uint32_t)esi)) != 0u)
    {
        ecx = (((struct o_10056160_v50 *)ebx)->f_4 & (uint32_t)loc_c) | (((struct o_10056160_v50 *)ebx)->f_0 & (uint32_t)esi);
        goto L_1031bc21;
    }
    ecx = (((struct o_10056160_v50 *)ebx)->f_4 & (uint32_t)loc_c) | (((struct o_10056160_v50 *)ebx)->f_0 & (uint32_t)esi);
E_1031bc1c:;
    ebx = (uint32_t)ebx + 0x14u;
    goto L_1031bc07;
L_1031bc21:;
E_1031bc21:;
    zf = ebx == eax;
L_1031bc23:;
E_1031bc23:;
    if (!zf)
    {
        goto L_1031bc7e;
    }
L_1031bc25:;
E_1031bc25:;
    if ((uint32_t)ebx >= (uint32_t)loc_8)
    {
        zf = ebx == loc_8;
        goto L_1031bc3b;
    }
E_1031bc2a:;
    t7 = ((struct o_100030c0_v5 *)ebx)->f_8;
    if (t7 != 0u)
    {
        goto L_1031bc38;
    }
E_1031bc30:;
    arg_0x4 = (uint32_t)ebx + 0x14u;
    ebx = (uint32_t)ebx + 0x14u;
    goto L_1031bc25;
L_1031bc38:;
E_1031bc38:;
    zf = ebx == loc_8;
L_1031bc3b:;
E_1031bc3b:;
    if (!zf)
    {
        goto L_1031bc63;
    }
E_1031bc3d:;
    ebx = edx;
L_1031bc3f:;
E_1031bc3f:;
    arg_0x4 = ebx;
    if ((uint32_t)ebx >= (uint32_t)eax)
    {
        zf = ebx == eax;
        goto L_1031bc53;
    }
E_1031bc46:;
    t8 = ((struct o_100030c0_v5 *)ebx)->f_8;
    if (t8 != 0u)
    {
        goto L_1031bc51;
    }
E_1031bc4c:;
    ebx = (uint32_t)ebx + 0x14u;
    goto L_1031bc3f;
L_1031bc51:;
E_1031bc51:;
    zf = ebx == eax;
L_1031bc53:;
E_1031bc53:;
    if (!zf)
    {
        goto L_1031bc63;
    }
E_1031bc55:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (uint32_t)(XI_AT(-40) free_sbh_alloc_new_region_1031be92(0u, (*out_edi), edx, (*out_esi), (struct o_1031be92_4 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_1031bc5a:;
    arg_0x4 = eax;
    if (eax == 0)
    {
        goto L_1031bc77;
    }
    ebx = eax;
L_1031bc63:;
E_1031bc63:;
    *out_eax = (uintptr_t)((struct o_1031bb89_v830 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1031bb89_v830 *)(*out_eax));
        t12 = (XI_AT(-44) free_sbh_alloc_new_group_1031bf43(0u, (struct o_1031bf43_1 *)ebx, (*out_ebx), (*out_edi), (*out_esi), in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (struct o_1031b860_3 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    loc_28 = ebx;
E_1031bc69:;
    ((struct o_1031bb89_v853 *)ebx)->f_10->f_0 = eax;
    t14 = ((struct o_1031bb89_v853 *)ebx)->f_10->f_0;
    if (t14 != 0xffffffffu)
    {
        goto L_1031bc7e;
    }
L_1031bc77:;
E_1031bc77:;
    eax = 0u;
L_1031be8d:;
E_1031be8d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1031bc7e:;
E_1031bc7e:;
    g_109f83ec = (uintptr_t)((struct o_1031bb89_v862 *)ebx);
    t15 = ((struct o_1031bb89_v862 *)ebx)->f_10->f_0;
    if (((struct o_1031bb89_v862 *)ebx)->f_10->f_0 == 0xffffffffu)
    {
        eax = (uintptr_t)((struct o_1031bb89_v862 *)ebx)->f_10;
        loc_8 = t15;
        goto L_1031bca5;
    }
    eax = (uintptr_t)((struct o_1031bb89_v862 *)ebx)->f_10;
    edx = t15;
    loc_8 = t15;
E_1031bc91:;
    if (((((struct o_1031bb89_v870 *)eax)->a_c4[(int32_t)((uint32_t)edx)] & (uint32_t)loc_c) | (((struct o_1031bb89_v870 *)eax)->a_44[(int32_t)((uint32_t)edx)] & (uint32_t)esi)) != 0u)
    {
        goto L_1031bcdc;
    }
L_1031bca5:;
E_1031bca5:;
    if (((((struct o_1031bb89_v876 *)eax)->f_c4 & (uint32_t)loc_c) | (((struct o_1031bb89_v876 *)eax)->f_44 & (uint32_t)loc_10)) != 0u)
    {
        esi = loc_10;
        loc_8 = 0u;
        goto L_1031bcd9;
    }
    ecx = (uintptr_t)(&((struct o_1031bb89_v876 *)eax)->f_44);
    esi = loc_10;
    loc_8 = 0u;
L_1031bcc2:;
E_1031bcc2:;
    if (((((struct o_1031bb89_v883 *)ecx)->f_84 & (uint32_t)loc_c) | ((uint32_t)esi & ((struct o_1031bb89_v883 *)ecx)->f_4)) == 0u)
    {
        ecx = (uintptr_t)(&((struct o_1031bb89_v883 *)ecx)->f_4);
        loc_8 = (uint32_t)loc_8 + 1u;
        goto L_1031bcc2;
    }
    loc_8 = (uint32_t)loc_8 + 1u;
L_1031bcd9:;
E_1031bcd9:;
    edx = loc_8;
L_1031bcdc:;
E_1031bcdc:;
    t16 = (uintptr_t)(&((struct o_1031bb89_v891 *)eax)->a_144[(int32_t)((uint32_t)edx)]);
    if ((((struct o_1031bb89_v891 *)eax)->a_44[(int32_t)((uint32_t)edx)] & (uint32_t)esi) != 0u)
    {
        ecx = ((struct o_1031bb89_v891 *)eax)->a_44[(int32_t)((uint32_t)edx)] & (uint32_t)esi;
        edi = 0u;
        loc_10 = t16;
    }
    else
    {
        loc_10 = t16;
    E_1031bcf8:;
        ecx = ((struct o_1031b860_v793 *)eax)->a_c4[(int32_t)((uint32_t)edx)] & (uint32_t)loc_c;
        edi = 0x20u;
    }
L_1031bd05:;
E_1031bd05:;
    if (((int32_t)ecx) < 0)
    {
        goto L_1031bd0e;
    }
E_1031bd09:;
    ecx = (uint32_t)ecx << 1u;
    edi = (uint32_t)edi + 1u;
    goto L_1031bd05;
L_1031bd0e:;
E_1031bd0e:;
    t17 = (*((struct o_1031bb89_v908 *)loc_10)->a_4[(int32_t)((uint32_t)edi)].f_0) - (uint32_t)loc_14;
    if (((int32_t)(((uint32_t)(((int32_t)t17) >> 4u)) - 1u)) <= 63)
    {
        ecx = t17;
        edx = (uintptr_t)((struct o_1031bb89_v908 *)loc_10)->a_4[(int32_t)((uint32_t)edi)].f_0;
        esi = ((uint32_t)(((int32_t)t17) >> 4u)) - 1u;
        loc_c = t17;
    }
    else
    {
        ecx = t17;
        edx = (uintptr_t)((struct o_1031bb89_v908 *)loc_10)->a_4[(int32_t)((uint32_t)edi)].f_0;
        loc_c = t17;
    E_1031bd28:;
        esi = 0x3fu;
    }
E_1031bd2b:;
    if (esi == edi)
    {
        goto L_1031be40;
    }
E_1031bd33:;
    if (((struct o_10025260_v42 *)edx)->f_4 == ((struct o_10025260_v42 *)edx)->f_8)
    {
    E_1031bd3b:;
        if (((int32_t)edi) >= 32)
        {
            cf = (uint32_t)edi < 0x20u;
            pf = PARITY((uint8_t)((uint32_t)edi - 0x20u));
            zf = edi == 0x20u;
            sf = ((int32_t)((uint32_t)edi - 0x20u)) < 0;
            of = (((uint32_t)edi ^ 0x20u) & ((uint32_t)edi ^ ((uint32_t)edi - 0x20u))) >> 0x1fu;
            goto L_1031bd6b;
        }
        cf = (uint32_t)edi < 0x20u;
        pf = PARITY((uint8_t)((uint32_t)edi - 0x20u));
        zf = edi == 0x20u;
        sf = ((int32_t)((uint32_t)edi - 0x20u)) < 0;
        of = (((uint32_t)edi ^ 0x20u) & ((uint32_t)edi ^ ((uint32_t)edi - 0x20u))) >> 0x1fu;
    E_1031bd40:;
        t18 = ~(0x80000000u >> ((uint32_t)edi & 0x1fu));
        t19 = t18 & ((struct o_1031b860_v636 *)eax)->a_44[(int32_t)((uint32_t)loc_8)];
        ((struct o_1031b860_v636 *)eax)->a_44[(int32_t)((uint32_t)loc_8)] = t19;
        t20 = ((struct o_1031b860_v636 *)eax)->a_4[(int32_t)((uint32_t)edi)];
        t21 = ((struct o_1031b860_v636 *)eax)->a_44[(int32_t)((uint32_t)loc_8)];
        ((struct o_1031b860_v636 *)eax)->a_4[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)(t20 - 1u));
        if (((uint8_t)(t20 - 1u)) != 0u)
        {
            goto L_1031bd99;
        }
        loc_18 = t18;
    E_1031bd61:;
        t22 = ((struct o_10056160_v50 *)arg_0x4)->f_0;
        t23 = arg_0x4;
        ((struct o_10056160_v50 *)t23)->f_0 = (uint32_t)(t22 & loc_18);
        ebx = t23;
    }
L_1031bd9c:;
E_1031bd9c:;
    t29 = (uintptr_t)((struct o_1031bb89_v961 *)edx)->f_4;
    ((struct o_1031bb89_v961 *)edx)->f_8->f_4 = t29;
    t30 = (uintptr_t)((struct o_1031bb89_v961 *)edx)->f_8;
    ((struct o_1031bb89_v961 *)edx)->f_4->f_8 = t30;
    if (loc_c == 0)
    {
        goto L_1031be4c;
    }
E_1031bdb8:;
    t31 = *(struct o_10111a60_12 **)((unsigned char *)((struct o_1031bb89_v969 *)loc_10) + 4 + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12));
    ((struct o_1031bb89_v970 *)edx)->f_4 = (uintptr_t)t31;
    t32 = (struct o_1031bb89_t32 *)(((unsigned char *)((struct o_1031bb89_v969 *)loc_10) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12)));
    ((struct o_1031bb89_v970 *)edx)->f_8 = (uintptr_t)t32;
    t32->f_4 = (struct o_10111a60_12 *)((struct o_1031bb89_v970 *)edx);
    ((struct o_10110ca0_v202 *)((struct o_1031bb89_v970 *)edx)->f_4)->f_8 = (uintptr_t)((struct o_1031bb89_v970 *)edx);
    if (((struct o_1031bb89_v970 *)edx)->f_4 == ((struct o_1031bb89_v970 *)edx)->f_8)
    {
        ecx = ((struct o_1031bb89_v970 *)edx)->f_4;
    E_1031bdd9:;
        t33 = *(uint8_t *)(eax + esi + 4);
        arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t33))) << 24);
        if (((int32_t)esi) >= 32)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | t33;
        E_1031be0e:;
            t37 = (uint8_t)((uint32_t)arg_0x4 >> 24);
            *(uint8_t *)(eax + esi + 4) = (uint8_t)((uint8_t)(((uint8_t)ecx) + 1u));
            if (((uint8_t)t37) != 0u)
            {
                pf = PARITY((uint8_t)t37);
                zf = ((uint8_t)t37) == 0u;
                sf = ((int8_t)t37) < 0;
                of = ((t37 & (t37 ^ ((uint8_t)t37))) >> 7u) & 1u;
            }
            else
            {
                pf = PARITY((uint8_t)t37);
                zf = ((uint8_t)t37) == 0u;
                sf = ((int8_t)t37) < 0;
                of = ((t37 & (t37 ^ ((uint8_t)t37))) >> 7u) & 1u;
            E_1031be1a:;
                t38 = ((struct o_10005a40_v6916 *)ebx)->f_4;
                ((struct o_10005a40_v6916 *)ebx)->f_4 = (uint32_t)(t38 | (0x80000000u >> (((uint32_t)esi - 0x20u) & 0x1fu)));
                pf = PARITY((uint8_t)(t38 | (0x80000000u >> (((uint32_t)esi - 0x20u) & 0x1fu))));
                zf = (t38 | (0x80000000u >> (((uint32_t)esi - 0x20u) & 0x1fu))) == 0u;
                sf = ((int32_t)(t38 | (0x80000000u >> (((uint32_t)esi - 0x20u) & 0x1fu)))) < 0;
                of = 0u;
            }
        E_1031be27:;
            t39 = ((struct o_1031b860_v793 *)eax)->a_c4[(int32_t)((uint32_t)loc_8)];
            ((struct o_1031b860_v793 *)eax)->a_c4[(int32_t)((uint32_t)loc_8)] = (uint32_t)(t39 | (0x80000000u >> (((uint32_t)esi - 0x20u) & 0x1fu)));
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | t33;
        E_1031bde5:;
            t34 = (uint8_t)((uint32_t)arg_0x4 >> 24);
            *(uint8_t *)(eax + esi + 4) = (uint8_t)((uint8_t)(((uint8_t)ecx) + 1u));
            if (((uint8_t)t34) != 0u)
            {
                pf = PARITY((uint8_t)t34);
                zf = ((uint8_t)t34) == 0u;
                sf = ((int8_t)t34) < 0;
                of = ((t34 & (t34 ^ ((uint8_t)t34))) >> 7u) & 1u;
            }
            else
            {
                pf = PARITY((uint8_t)t34);
                zf = ((uint8_t)t34) == 0u;
                sf = ((int8_t)t34) < 0;
                of = ((t34 & (t34 ^ ((uint8_t)t34))) >> 7u) & 1u;
            E_1031bdf1:;
                t35 = *((uint32_t *)ebx);
                *((uint32_t *)ebx) = (uint32_t)(t35 | (0x80000000u >> ((uint32_t)esi & 0x1fu)));
                pf = PARITY((uint8_t)(t35 | (0x80000000u >> ((uint32_t)esi & 0x1fu))));
                zf = (t35 | (0x80000000u >> ((uint32_t)esi & 0x1fu))) == 0u;
                sf = ((int32_t)(t35 | (0x80000000u >> ((uint32_t)esi & 0x1fu)))) < 0;
                of = 0u;
            }
        E_1031bdfc:;
            t36 = ((struct o_101d4ba0_0 *)eax)->a_44[(int32_t)((uint32_t)loc_8)];
            ((struct o_101d4ba0_0 *)eax)->a_44[(int32_t)((uint32_t)loc_8)] = (uint32_t)(t36 | (0x80000000u >> ((uint32_t)esi & 0x1fu)));
        }
    }
E_1031be3d:;
    ecx = loc_c;
L_1031be40:;
E_1031be40:;
    if (ecx != 0)
    {
    E_1031be44:;
        ((struct o_1031bb89_v1058 *)edx)->f_0 = ecx;
        *(uint32_t *)&(*(uint8_t *)((unsigned char *)((struct o_1031bb89_v1058 *)edx) - 4 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5))) = (uint32_t)ecx;
    }
L_1031be4f:;
E_1031be4f:;
    *(uint32_t *)(ecx + edx) = (uint32_t)((uint32_t)loc_14 + 1u);
    *(uint32_t *)(ecx + edx + loc_14 - 4) = (uint32_t)((uint32_t)loc_14 + 1u);
    t40 = ((struct o_100013c0_t3 *)loc_10)->f_0 + 1u;
    t41 = ((struct o_100013c0_t3 *)loc_10)->f_0;
    ((struct o_100013c0_t3 *)loc_10)->f_0 = t40;
    if (t41 != 0u)
    {
        edx = (uint32_t)ecx + (uint32_t)edx;
    }
    else
    {
        edx = (uint32_t)ecx + (uint32_t)edx;
    E_1031be6b:;
        if (ebx == g_109f83f4)
        {
        E_1031be73:;
            if (loc_8 == g_109f83e8)
            {
            E_1031be7e:;
                t42 = g_109f83f4;
                g_109f83f4 = 0u;
            }
        }
    }
E_1031be85:;
    ((struct o_10005a40_v6732 *)eax)->f_0 = loc_8;
    eax = (uint32_t)edx + 4u;
    goto L_1031be8d;
L_1031bd6b:;
E_1031bd6b:;
    t24 = ((struct o_1031b860_v612 *)eax)->a_c4[(int32_t)((uint32_t)loc_8)];
    ((struct o_1031b860_v612 *)eax)->a_c4[(int32_t)((uint32_t)loc_8)] = (uint32_t)(t24 & (~(0x80000000u >> (((uint32_t)edi - 0x20u) & 0x1fu))));
    t25 = ((struct o_1031b860_v612 *)eax)->a_4[(int32_t)((uint32_t)edi)];
    ((struct o_1031b860_v612 *)eax)->a_4[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)(t25 - 1u));
    t26 = ~(0x80000000u >> (((uint32_t)edi - 0x20u) & 0x1fu));
    if (((uint8_t)(t25 - 1u)) != 0u)
    {
        goto L_1031bd99;
    }
    loc_18 = t26;
E_1031bd8e:;
    t27 = ((struct o_10056160_v50 *)arg_0x4)->f_4;
    t28 = arg_0x4;
    ((struct o_10056160_v50 *)t28)->f_4 = (uint32_t)(t27 & loc_18);
    ebx = t28;
    goto L_1031bd9c;
L_1031bd99:;
E_1031bd99:;
    ebx = arg_0x4;
    goto L_1031bd9c;
L_1031be4c:;
E_1031be4c:;
    ecx = loc_c;
    goto L_1031be4f;
    return 0u;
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
#define free_sbh_alloc_block_1031bb89(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a12) free_sbh_alloc_block_1031bb89(((a0) == 0x1031bbbbu ? 1u : (a0) == 0x1031bbc9u ? 2u : (a0) == 0x1031bbd9u ? 3u : (a0) == 0x1031bbe7u ? 4u : (a0) == 0x1031bbf5u ? 5u : (a0) == 0x1031bc00u ? 6u : (a0) == 0x1031bc05u ? 7u : (a0) == 0x1031bc07u ? 8u : (a0) == 0x1031bc0eu ? 9u : (a0) == 0x1031bc1cu ? 10u : (a0) == 0x1031bc21u ? 11u : (a0) == 0x1031bc23u ? 12u : (a0) == 0x1031bc25u ? 13u : (a0) == 0x1031bc2au ? 14u : (a0) == 0x1031bc30u ? 15u : (a0) == 0x1031bc38u ? 16u : (a0) == 0x1031bc3bu ? 17u : (a0) == 0x1031bc3du ? 18u : (a0) == 0x1031bc3fu ? 19u : (a0) == 0x1031bc46u ? 20u : (a0) == 0x1031bc4cu ? 21u : (a0) == 0x1031bc51u ? 22u : (a0) == 0x1031bc53u ? 23u : (a0) == 0x1031bc55u ? 24u : (a0) == 0x1031bc5au ? 25u : (a0) == 0x1031bc63u ? 26u : (a0) == 0x1031bc69u ? 27u : (a0) == 0x1031bc77u ? 28u : (a0) == 0x1031bc7eu ? 29u : (a0) == 0x1031bc91u ? 30u : (a0) == 0x1031bca5u ? 31u : (a0) == 0x1031bcc2u ? 32u : (a0) == 0x1031bcd9u ? 33u : (a0) == 0x1031bcdcu ? 34u : (a0) == 0x1031bcf8u ? 35u : (a0) == 0x1031bd05u ? 36u : (a0) == 0x1031bd09u ? 37u : (a0) == 0x1031bd0eu ? 38u : (a0) == 0x1031bd28u ? 39u : (a0) == 0x1031bd2bu ? 40u : (a0) == 0x1031bd33u ? 41u : (a0) == 0x1031bd3bu ? 42u : (a0) == 0x1031bd40u ? 43u : (a0) == 0x1031bd61u ? 44u : (a0) == 0x1031bd6bu ? 45u : (a0) == 0x1031bd8eu ? 46u : (a0) == 0x1031bd99u ? 47u : (a0) == 0x1031bd9cu ? 48u : (a0) == 0x1031bdb8u ? 49u : (a0) == 0x1031bdd9u ? 50u : (a0) == 0x1031bde5u ? 51u : (a0) == 0x1031bdf1u ? 52u : (a0) == 0x1031bdfcu ? 53u : (a0) == 0x1031be0eu ? 54u : (a0) == 0x1031be1au ? 55u : (a0) == 0x1031be27u ? 56u : (a0) == 0x1031be3du ? 57u : (a0) == 0x1031be40u ? 58u : (a0) == 0x1031be44u ? 59u : (a0) == 0x1031be4cu ? 60u : (a0) == 0x1031be4fu ? 61u : (a0) == 0x1031be6bu ? 62u : (a0) == 0x1031be73u ? 63u : (a0) == 0x1031be7eu ? 64u : (a0) == 0x1031be85u ? 65u : (a0) == 0x1031be8du ? 66u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ff9c0 */
#define XI_TYPED
#include "item_parse_augments_inner_step_c_100ff9c0.h"
#include "item_parse_augments_inner_step_c_inner_step_10100e40.h"
#include "item_parse_augments_inner_step_c_inner_step_a_10100df0.h"
#include "item_parse_augments_inner_step_c_inner_step_b_10100d50.h"
#include "item_parse_augments_inner_step_c_inner_step_c_10100cc0.h"

void item_parse_augments_inner_step_c(uint32_t pnx_entry, struct o_100ff9c0_1 *arg2, uint32_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100ff9c0_15 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t of;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    struct o_100ff9c0_17 *t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_esi = l_8.f_0;
            goto E_100ff9e4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ff9f0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffa06;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffa1d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffa2b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffa31;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffa49;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffa4f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffa55;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffa60;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffa6a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffa74;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffa94;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffaa3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffabf;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffadd;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffafe;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffb04;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffb0a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffb20;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffb26;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffb2c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffb5b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffb65;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffb6f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffb76;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffb89;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffb8f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffba4;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffbaa;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffbbd;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffbc3;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffbd8;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffbde;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffbf1;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffbf7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc0c;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc12;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc25;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc3a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc40;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc46;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc5c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc62;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc68;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc73;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc8e;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc94;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffc9a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffca5;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffcbe;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffcc4;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffcca;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffcd5;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffce4;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffcea;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffcf0;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffd17;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffd1d;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffd23;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffd38;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffd3e;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffd44;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffd53;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffd59;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffd5f;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffdb9;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffdbf;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffdc5;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffdd4;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffdda;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffde0;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffe13;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffe19;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffe1f;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffe25;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffe2b;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffe64;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffe6a;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffe70;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffea7;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffecc;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffed2;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffed8;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffeee;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffef4;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffefa;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff10;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff16;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff1c;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff41;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff5a;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff60;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff66;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff6d;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff73;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff7a;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff80;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff86;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff8c;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff92;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fff9c;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fffa3;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fffc2;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fffc8;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fffd9;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100fffef;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffff5;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_100ffffb;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1010000d;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10100013;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10100019;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1010002c;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10100032;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10100043;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10100050;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_10100056;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_8.f_0;
            goto E_1010006d;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            of = in_of;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_esi = l_8.f_0;
            goto E_10100070;
        default:
            break;
    }
    t1 = ((struct o_100ff9c0_17 *)arg_0x4)->f_2;
    t2 = ((struct o_100ff9c0_17 *)arg_0x4);
    arg_0x4 = 0u;
    t3 = (-(t1 != 0u)) + 5u;
    if (((int32_t)((-(t1 != 0u)) + 5u)) <= 0)
    {
        loc_4 = t3;
        goto L_10100070;
    }
    esi = (uintptr_t)t2;
    loc_4 = t3;
E_100ff9e4:;
    ecx = 0u;
    edx = in_edx;
L_100ff9f0:;
E_100ff9f0:;
    t4 = ((uint32_t)ecx & 0xffff0000u) | arg2->a_2[(int32_t)((uint32_t)ecx)];
    if ((t4 & 0x7ffu) >= 0x80u)
    {
        eax = t4 & 0x7ffu;
        ecx = (t4 & 0xffff0000u) | (((uint16_t)t4) >> 0xbu);
        goto L_100ffa2b;
    }
    eax = t4 & 0x7ffu;
    ecx = (t4 & 0xffff0000u) | (((uint16_t)t4) >> 0xbu);
E_100ffa06:;
    if (g_10362538[(uint16_t)eax] == 0)
    {
        edx = g_10362538[(uint16_t)eax];
    }
    else
    {
        edx = g_10362538[(uint16_t)eax];
    E_100ffa1d:;
        *out_edx = edx;
        XI_CALL_AT(-20, (uintptr_t)edx, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx + 1u), (uintptr_t)0u, 3u, (uintptr_t)((struct o_100ff9c0_v858 *)esi), (uintptr_t)((uint32_t)eax), (uintptr_t)((uint32_t)ecx + 1u));
        t5 = (*out_edx);
        edx = t5;
    }
L_10100056:;
E_10100056:;
    t38 = (uint32_t)arg_0x4 + 1u;
    t39 = arg_0x4;
    arg_0x4 = t38;
    if (((int32_t)((uint32_t)t39 + 1u)) < ((int32_t)loc_4))
    {
        ecx = t38;
        goto L_100ff9f0;
    }
E_1010006d:;
L_10100070:;
E_10100070:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100ffa2b:;
E_100ffa2b:;
    if (((uint16_t)eax) > 0xffu)
    {
        goto L_100ffa49;
    }
E_100ffa31:;
    t6 = *(uint8_t *)((unsigned char *)((struct o_100ff9c0_v858 *)esi) - 72 + ((uint16_t)eax));
    *(uint8_t *)((unsigned char *)((struct o_100ff9c0_v858 *)esi) - 72 + ((uint16_t)eax)) = (uint8_t)((uint8_t)(((uint8_t)(((uint8_t)ecx) + 1u)) + t6));
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(((uint8_t)(((uint8_t)ecx) + 1u)) + t6));
    goto L_10100056;
L_100ffa49:;
E_100ffa49:;
    if (((uint16_t)eax) < 0x100u)
    {
        goto L_100ffa60;
    }
E_100ffa4f:;
    if (((uint16_t)eax) > 0x13fu)
    {
        goto L_100ffa60;
    }
E_100ffa55:;
    eax = ((uint16_t)eax) - 1u;
L_100fff9c:;
E_100fff9c:;
    ecx = ((uint16_t)ecx) + 1u;
L_100fffa3:;
E_100fffa3:;
    t32 = ((struct o_100ff9c0_v858 *)esi)->f_c0;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)t32)].f_0 = (uint32_t)eax;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_4 = ecx;
    edx = t32;
L_10100050:;
E_10100050:;
    ((struct o_100ff9c0_v858 *)esi)->f_c0 = (uint32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0 + 1u);
    goto L_10100056;
L_100ffa60:;
E_100ffa60:;
    if (((uint16_t)eax) < 0x140u)
    {
        goto L_100ffafe;
    }
E_100ffa6a:;
    if (((uint16_t)eax) > 0x17fu)
    {
        goto L_100ffafe;
    }
E_100ffa74:;
    t7 = ((struct o_100ff9c0_v858 *)esi)->f_c0;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)t7)].f_0 = (uint32_t)((uint16_t)eax);
    if ((((uint16_t)eax) - 0x153u) > 0x15u)
    {
        edx = t7;
        goto L_100fffd9;
    }
    eax = ((uint16_t)eax) - 0x153u;
E_100ffa94:;
    switch ((uint32_t)eax)
    {
        case 0:
            edx = 0u;
            goto L_100ffaa3;
        case 3:
            ;
        case 21:
            goto L_100ffabf;
        case 14:
            goto L_100ffadd;
        case 1:
            ;
        case 2:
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
            edx = 3u;
            goto L_100fffd9;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100ffaa3:;
E_100ffaa3:;
    t12 = (((uint16_t)ecx) * 5u) + 5u;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_4 = t12;
    goto L_10100050;
L_100ffabf:;
E_100ffabf:;
    t11 = (((uint16_t)ecx) * 0xau) + 0xau;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_4 = t11;
    edx = t11;
    goto L_10100050;
L_100ffadd:;
E_100ffadd:;
    t9 = (((uint16_t)ecx) * 0x32u) + 0x32u;
    t10 = ((struct o_100ff9c0_v858 *)esi)->f_c0;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)t10)].f_4 = t9;
    edx = t10;
    goto L_10100050;
L_100ffafe:;
E_100ffafe:;
    if (((uint16_t)eax) < 0x200u)
    {
        goto L_100ffb20;
    }
E_100ffb04:;
    if (((uint16_t)eax) > 0x27fu)
    {
        goto L_100ffb20;
    }
E_100ffb0a:;
    *out_edx = edx;
    item_parse_augments_inner_step_c_inner_step_c(0u, (uintptr_t)((struct o_100ff9c0_v858 *)esi), ((uint32_t)eax) - 0x200u, (uint32_t)ecx + 1u, in_cf, (*out_eax), (*out_ebx), (*out_ecx), (*out_edi), (*out_edx), in_of, in_pf, in_sf, in_zf, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t13 = (*out_edx);
    edx = t13;
    goto L_10100056;
L_100ffb20:;
E_100ffb20:;
    if (((uint16_t)eax) < 0x280u)
    {
        goto L_100ffb5b;
    }
E_100ffb26:;
    if (((uint16_t)eax) > 0x2bfu)
    {
        goto L_100ffb5b;
    }
E_100ffb2c:;
    t14 = g_10330fa8.a_0[(uint16_t)eax].f_0;
    t15 = ((struct o_10330faa *)&g_10330fa8.a_0[0].p_2)->a_0[(uint16_t)eax].f_0;
    eax = (((uint32_t)((int16_t)(t14 - 0x80u))) & 0xffffff00u) | t15;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 1u));
    cf = g_10330fa8.a_0[(uint16_t)((uint32_t)eax)].f_0 < 0x80u;
    of = ((uint8_t)(((uint8_t)((uint32_t)ecx)) + 1u)) == 0x80u;
    {
        {
            int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)((uint8_t)((uint32_t)ecx))));
            eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
            cf = of = p != ((int32_t)((int8_t)p));
        }
    }
    ((struct o_100ff9c0_v858 *)esi)->a_38[(int32_t)((uint32_t)((int16_t)(t14 - 0x80u)))] = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)eax)) + ((struct o_100ff9c0_v858 *)esi)->a_38[(int32_t)((uint32_t)((int16_t)(t14 - 0x80u)))]));
    edx = (((uint16_t)((uint32_t)eax)) * 4u) - 0xa00u;
    goto L_10100056;
L_100ffb5b:;
E_100ffb5b:;
    if (((uint16_t)eax) < 0x2e4u)
    {
        goto L_100ffc3a;
    }
E_100ffb65:;
    if (((uint16_t)eax) > 0x2ffu)
    {
        goto L_100ffc3a;
    }
E_100ffb6f:;
    if (((uint16_t)eax) >= 0x2e8u)
    {
        ecx = (uint32_t)ecx + 1u;
    E_100ffb89:;
        if (((uint16_t)eax) >= 0x2eau)
        {
        E_100ffba4:;
            if (((uint16_t)eax) >= 0x2eeu)
            {
            E_100ffbbd:;
                if (((uint16_t)eax) >= 0x2f0u)
                {
                E_100ffbd8:;
                    if (((uint16_t)eax) >= 0x2f4u)
                    {
                    E_100ffbf1:;
                        if (((uint16_t)eax) >= 0x2f8u)
                        {
                        E_100ffc0c:;
                            if (((uint16_t)eax) >= 0x2fcu)
                            {
                            E_100ffc25:;
                                ((struct o_100ff9c0_v858 *)esi)->f_10 = (uint16_t)((uint16_t)(((struct o_100ff9c0_v858 *)esi)->f_10 + ((uint16_t)(((-((uint32_t)eax * 0x20u)) + 0x5f80u) - (uint32_t)ecx))));
                                edx = ((-((uint32_t)eax * 0x20u)) + 0x5f80u) - (uint32_t)ecx;
                            }
                            else
                            {
                            E_100ffc12:;
                                ((struct o_100ff9c0_v858 *)esi)->f_10 = (uint16_t)((uint16_t)(((struct o_100ff9c0_v858 *)esi)->f_10 + ((uint16_t)((((uint32_t)eax * 0x20u) + (uint32_t)ecx) - 0x5f00u))));
                            }
                        }
                        else
                        {
                        E_100ffbf7:;
                            ((struct o_100ff9c0_v858 *)esi)->f_e = (uint16_t)((uint16_t)(((struct o_100ff9c0_v858 *)esi)->f_e + ((uint16_t)(((-((uint32_t)eax * 0x20u)) + 0x5e80u) - (uint32_t)ecx))));
                            edx = ((-((uint32_t)eax * 0x20u)) + 0x5e80u) - (uint32_t)ecx;
                        }
                    }
                    else
                    {
                    E_100ffbde:;
                        ((struct o_100ff9c0_v858 *)esi)->f_e = (uint16_t)((uint16_t)(((struct o_100ff9c0_v858 *)esi)->f_e + ((uint16_t)((((uint32_t)eax * 0x20u) + (uint32_t)ecx) - 0x5e00u))));
                    }
                }
                else
                {
                E_100ffbc3:;
                    ((struct o_100ff9c0_v858 *)esi)->f_c = (uint16_t)((uint16_t)(((struct o_100ff9c0_v858 *)esi)->f_c + ((uint16_t)(((-((uint32_t)eax * 0x20u)) + 0x5dc0u) - (uint32_t)ecx))));
                    edx = ((-((uint32_t)eax * 0x20u)) + 0x5dc0u) - (uint32_t)ecx;
                }
            }
            else
            {
            E_100ffbaa:;
                ((struct o_100ff9c0_v858 *)esi)->f_c = (uint16_t)((uint16_t)(((struct o_100ff9c0_v858 *)esi)->f_c + ((uint16_t)((((uint32_t)eax * 0x20u) + (uint32_t)ecx) - 0x5d40u))));
            }
        }
        else
        {
        E_100ffb8f:;
            ((struct o_100ff9c0_v858 *)esi)->f_a = (uint16_t)((uint16_t)(((struct o_100ff9c0_v858 *)esi)->f_a + ((uint16_t)(((-((uint32_t)eax * 0x20u)) + 0x5d00u) - (uint32_t)ecx))));
            edx = ((-((uint32_t)eax * 0x20u)) + 0x5d00u) - (uint32_t)ecx;
        }
    }
    else
    {
        ecx = (uint32_t)ecx + 1u;
    E_100ffb76:;
        ((struct o_100ff9c0_v858 *)esi)->f_a = (uint16_t)((uint16_t)(((struct o_100ff9c0_v858 *)esi)->f_a + ((uint16_t)((((uint32_t)eax * 0x20u) + (uint32_t)ecx) - 0x5c80u))));
    }
    goto L_10100056;
L_100ffc3a:;
E_100ffc3a:;
    if (((uint16_t)eax) < 0x300u)
    {
        goto L_100ffc5c;
    }
E_100ffc40:;
    if (((uint16_t)eax) > 0x33fu)
    {
        goto L_100ffc5c;
    }
E_100ffc46:;
    *out_ebx = 1u;
    item_parse_augments_inner_step_c_inner_step_a((struct o_10100df0_0 *)((struct o_100ff9c0_v858 *)esi), ((uint32_t)eax) - 0x300u, (uint32_t)ecx + 1u, (*out_ebx));
    t16 = (*out_edx);
    edx = t16;
    goto L_10100056;
L_100ffc5c:;
E_100ffc5c:;
    if (((uint16_t)eax) < 0x340u)
    {
        goto L_100ffc8e;
    }
E_100ffc62:;
    if (((uint16_t)eax) > 0x347u)
    {
        goto L_100ffc8e;
    }
E_100ffc68:;
    if (((struct o_100ff9c0_v858 *)esi)->f_0 >= 0x4000u)
    {
    E_100ffc73:;
        ((struct o_100ff9c0_v858 *)esi)->f_1c4 = (uint16_t)((uint16_t)(((uint32_t)eax) - 0x17fu));
        ((struct o_100ff9c0_v858 *)esi)->f_1c6 = (uint16_t)((uint16_t)((uint32_t)ecx + 5u));
    }
    goto L_10100056;
L_100ffc8e:;
E_100ffc8e:;
    if (((uint16_t)eax) < 0x348u)
    {
        goto L_100ffcbe;
    }
E_100ffc94:;
    if (((uint16_t)eax) > 0x359u)
    {
        goto L_100ffcbe;
    }
E_100ffc9a:;
    if (((struct o_100ff9c0_v858 *)esi)->f_0 >= 0x4000u)
    {
    E_100ffca5:;
        ((struct o_100ff9c0_v858 *)esi)->f_1c4 = (uint16_t)((uint16_t)(((uint32_t)eax) - 0x17fu));
        ((struct o_100ff9c0_v858 *)esi)->f_1c6 = (uint16_t)((uint16_t)((uint32_t)ecx + 1u));
    }
    goto L_10100056;
L_100ffcbe:;
E_100ffcbe:;
    if (((uint16_t)eax) < 0x380u)
    {
        goto L_100ffce4;
    }
E_100ffcc4:;
    if (((uint16_t)eax) > 0x38fu)
    {
        goto L_100ffce4;
    }
E_100ffcca:;
    if (((struct o_100ff9c0_v858 *)esi)->f_0 < 0x4000u)
    {
        goto L_10100056;
    }
E_100ffcd5:;
    eax = ((uint16_t)eax) - 0x180u;
    goto L_100fff9c;
L_100ffce4:;
E_100ffce4:;
    if (((uint16_t)eax) < 0x390u)
    {
        goto L_100ffd17;
    }
E_100ffcea:;
    if (((uint16_t)eax) > 0x392u)
    {
        goto L_100ffd17;
    }
E_100ffcf0:;
    t17 = ((((uint16_t)eax) * 0x10u) + ((uint16_t)ecx)) - 0x36e0u;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_0 = t17;
L_10100043:;
E_10100043:;
    t37 = ((struct o_100ff9c0_v858 *)esi)->f_c0;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)t37)].f_4 = 1u;
    edx = t37;
    goto L_10100050;
L_100ffd17:;
E_100ffd17:;
    if (((uint16_t)eax) < 0x3a0u)
    {
        goto L_100ffd38;
    }
E_100ffd1d:;
    if (((uint16_t)eax) > 0x3b7u)
    {
        goto L_100ffd38;
    }
E_100ffd23:;
    eax = ((uint16_t)eax) - 0x150u;
    ecx = (uint16_t)ecx;
    goto L_100fffa3;
L_100ffd38:;
E_100ffd38:;
    if (((uint16_t)eax) < 0x3b8u)
    {
        goto L_100ffd53;
    }
E_100ffd3e:;
    if (((uint16_t)eax) > 0x3bfu)
    {
        goto L_100ffd53;
    }
E_100ffd44:;
    eax = ((uint16_t)eax) - 0x150u;
    goto L_100fff9c;
L_100ffd53:;
E_100ffd53:;
    if (((uint16_t)eax) < 0x3c0u)
    {
        goto L_100ffdb9;
    }
E_100ffd59:;
    if (((uint16_t)eax) > 0x3cfu)
    {
        goto L_100ffdb9;
    }
E_100ffd5f:;
    t18 = ((uint16_t)eax) - 0x168u;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_0 = t18;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_4 = (uint32_t)((uint16_t)ecx);
    t19 = (uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0 + 1u;
    ((struct o_100ff9c0_v858 *)esi)->f_c0 = t19;
    t20 = ((uint16_t)eax) - 0x150u;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)t19)].f_0 = t20;
    t21 = (((uint16_t)ecx) * 2u) + 2u;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_4 = t21;
    edx = t19;
    goto L_10100050;
L_100ffdb9:;
E_100ffdb9:;
    if (((uint16_t)eax) < 0x3d0u)
    {
        goto L_100ffdd4;
    }
E_100ffdbf:;
    if (((uint16_t)eax) > 0x3d7u)
    {
        goto L_100ffdd4;
    }
E_100ffdc5:;
    eax = ((uint16_t)eax) - 0xd0u;
    goto L_100fff9c;
L_100ffdd4:;
E_100ffdd4:;
    if (((uint16_t)eax) < 0x3d8u)
    {
        goto L_100ffe13;
    }
E_100ffdda:;
    if (((uint16_t)eax) > 0x3dfu)
    {
        goto L_100ffe13;
    }
L_100ffde0:;
E_100ffde0:;
    t22 = ((uint16_t)eax) - 0x168u;
    t23 = ((struct o_100ff9c0_v858 *)esi)->f_c0;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)t23)].f_0 = t22;
    t24 = (((uint16_t)ecx) * 2u) + 2u;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_4 = t24;
    edx = t23;
    goto L_10100050;
L_100ffe13:;
E_100ffe13:;
    if (((uint16_t)eax) < 0x3e0u)
    {
        goto L_100ffe1f;
    }
E_100ffe19:;
    if (((uint16_t)eax) <= 0x3e7u)
    {
        goto L_100ffde0;
    }
L_100ffe1f:;
E_100ffe1f:;
    if (((uint16_t)eax) < 0x3e8u)
    {
        goto L_100ffe64;
    }
E_100ffe25:;
    if (((uint16_t)eax) > 0x3efu)
    {
        goto L_100ffe64;
    }
E_100ffe2b:;
    t25 = ((uint16_t)eax) - 0x190u;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_0 = t25;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_4 = (uint32_t)((uint16_t)ecx);
    eax = ((uint16_t)eax) - 0x170u;
    ecx = (uint16_t)ecx;
    edx = (uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0 + 1u;
L_100ffea7:;
E_100ffea7:;
    ((struct o_100ff9c0_v858 *)esi)->f_c0 = edx;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)edx)].f_0 = (uint32_t)eax;
    t27 = ((uint32_t)ecx * 6u) + 6u;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_4 = t27;
    goto L_10100050;
L_100ffe64:;
E_100ffe64:;
    if (((uint16_t)eax) < 0x3f0u)
    {
        goto L_100ffecc;
    }
E_100ffe6a:;
    if (((uint16_t)eax) > 0x3f7u)
    {
        goto L_100ffecc;
    }
E_100ffe70:;
    t26 = ((uint16_t)eax) - 0x190u;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_0 = t26;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_4 = (uint32_t)((uint16_t)ecx);
    eax = ((uint16_t)eax) - 0x180u;
    ecx = (uint16_t)ecx;
    edx = (uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0 + 1u;
    goto L_100ffea7;
L_100ffecc:;
E_100ffecc:;
    if (((uint16_t)eax) < 0x400u)
    {
        goto L_100ffeee;
    }
E_100ffed2:;
    if (((uint16_t)eax) > 0x47fu)
    {
        goto L_100ffeee;
    }
E_100ffed8:;
    *out_edx = edx;
    item_parse_augments_inner_step_c_inner_step((struct o_10100e40_0 *)((struct o_100ff9c0_v858 *)esi), ((uint32_t)eax) - 0x400u, (uint32_t)ecx + 1u);
    t28 = (*out_edx);
    edx = t28;
    goto L_10100056;
L_100ffeee:;
E_100ffeee:;
    if (((uint16_t)eax) < 0x600u)
    {
        goto L_100fff10;
    }
E_100ffef4:;
    if (((uint16_t)eax) > 0x67fu)
    {
        goto L_100fff10;
    }
E_100ffefa:;
    *out_edx = edx;
    item_parse_augments_inner_step_c_inner_step((struct o_10100e40_0 *)((struct o_100ff9c0_v858 *)esi), ((uint32_t)eax) - 0x600u, (uint32_t)ecx + 1u);
    t29 = (*out_edx);
    edx = t29;
    goto L_10100056;
L_100fff10:;
E_100fff10:;
    if (((uint16_t)eax) < 0x480u)
    {
        goto L_100fff5a;
    }
E_100fff16:;
    if (((uint16_t)eax) > 0x4dfu)
    {
        goto L_100fff5a;
    }
E_100fff1c:;
    if (g_10362538[(int32_t)((uint32_t)((int16_t)g_10330628.a_0[(uint16_t)eax].f_0))] == 0)
    {
        edx = ((uint32_t)edx & 0xffff0000u) | g_10330628.a_0[(uint16_t)eax].f_0;
    }
    else
    {
        edx = ((uint32_t)edx & 0xffff0000u) | g_10330628.a_0[(uint16_t)eax].f_0;
        edi = g_10362538[(int32_t)((uint32_t)((int16_t)g_10330628.a_0[(uint16_t)eax].f_0))];
        eax = (((uint16_t)eax) * 4u) - 0x1200u;
    E_100fff41:;
        t30 = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)(((uint32_t)(*(uint16_t *)&g_1033182a[(int32_t)((uint32_t)eax)])) * ((uint16_t)((uint32_t)ecx + 1u))));
        *out_edx = edx;
        XI_CALL_AT(-20, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx + 1u), (uintptr_t)0u, 3u, (uintptr_t)((struct o_100ff9c0_v858 *)esi), (uintptr_t)edx, (uintptr_t)t30);
        t31 = (*out_edx);
        edx = t31;
    }
    goto L_10100056;
L_100fff5a:;
E_100fff5a:;
    if (((uint16_t)eax) < 0x4e0u)
    {
        goto L_100fff7a;
    }
E_100fff60:;
    if (((uint16_t)eax) >= 0x4f0u)
    {
        goto L_100fff6d;
    }
E_100fff66:;
    eax = (uint16_t)eax;
    goto L_100fff9c;
L_100fff6d:;
E_100fff6d:;
    if (((uint16_t)eax) >= 0x500u)
    {
        goto L_100fff80;
    }
E_100fff73:;
    eax = (uint16_t)eax;
    goto L_100fff9c;
L_100fff7a:;
E_100fff7a:;
    if (((uint16_t)eax) < 0x500u)
    {
        goto L_100fff86;
    }
L_100fff80:;
E_100fff80:;
    if (((uint16_t)eax) <= 0x517u)
    {
        goto L_100fff92;
    }
L_100fff86:;
E_100fff86:;
    if (((uint16_t)eax) < 0x530u)
    {
        goto L_100fffc2;
    }
E_100fff8c:;
    if (((uint16_t)eax) > 0x5bfu)
    {
        goto L_100fffc2;
    }
L_100fff92:;
E_100fff92:;
    eax = ((uint16_t)eax) - 0x1e0u;
    goto L_100fff9c;
L_100fffc2:;
E_100fffc2:;
    if (((uint16_t)eax) != 0x5c0u)
    {
        goto L_100fffef;
    }
E_100fffc8:;
    t33 = ((struct o_100ff9c0_v858 *)esi)->f_c0;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)t33)].f_0 = 0x36u;
    edx = t33;
L_100fffd9:;
E_100fffd9:;
    t34 = ((uint16_t)ecx) + 1u;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_4 = t34;
    goto L_10100050;
L_100fffef:;
E_100fffef:;
    if (((uint16_t)eax) < 0x680u)
    {
        goto L_1010000d;
    }
E_100ffff5:;
    if (((uint16_t)eax) > 0x690u)
    {
        goto L_1010000d;
    }
E_100ffffb:;
    t35 = ((uint16_t)eax) - 0x67fu;
    ((struct o_100ff9c0_v858 *)esi)->f_20c = t35;
    goto L_10100056;
L_1010000d:;
E_1010000d:;
    if (((uint16_t)eax) < 0x700u)
    {
        goto L_1010002c;
    }
E_10100013:;
    if (((uint16_t)eax) > 0x71fu)
    {
        goto L_1010002c;
    }
E_10100019:;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_ebp;
        item_parse_augments_inner_step_c_inner_step_b(0u, (struct o_10100d50_1 *)((struct o_100ff9c0_v858 *)esi), ((uint32_t)eax) - 0x700u, (uint32_t)ecx + 1u, in_cf, (*out_eax), (*out_ebx), (*out_ecx), (*out_edi), (*out_edx), in_of, in_pf, in_sf, in_zf, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    }
    t36 = (*out_edx);
    edx = t36;
    goto L_10100056;
L_1010002c:;
E_1010002c:;
    if (((uint16_t)eax) != 0x7ffu)
    {
        goto L_10100056;
    }
E_10100032:;
    ((struct o_100ff9c0_v858 *)esi)->a_c4[(int32_t)((uint32_t)((struct o_100ff9c0_v858 *)esi)->f_c0)].f_0 = 0x7feu;
    goto L_10100043;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_augments_inner_step_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a16) item_parse_augments_inner_step_c(((a0) == 0x100ff9e4u ? 1u : (a0) == 0x100ff9f0u ? 2u : (a0) == 0x100ffa06u ? 3u : (a0) == 0x100ffa1du ? 4u : (a0) == 0x100ffa2bu ? 5u : (a0) == 0x100ffa31u ? 6u : (a0) == 0x100ffa49u ? 7u : (a0) == 0x100ffa4fu ? 8u : (a0) == 0x100ffa55u ? 9u : (a0) == 0x100ffa60u ? 10u : (a0) == 0x100ffa6au ? 11u : (a0) == 0x100ffa74u ? 12u : (a0) == 0x100ffa94u ? 13u : (a0) == 0x100ffaa3u ? 14u : (a0) == 0x100ffabfu ? 15u : (a0) == 0x100ffaddu ? 16u : (a0) == 0x100ffafeu ? 17u : (a0) == 0x100ffb04u ? 18u : (a0) == 0x100ffb0au ? 19u : (a0) == 0x100ffb20u ? 20u : (a0) == 0x100ffb26u ? 21u : (a0) == 0x100ffb2cu ? 22u : (a0) == 0x100ffb5bu ? 23u : (a0) == 0x100ffb65u ? 24u : (a0) == 0x100ffb6fu ? 25u : (a0) == 0x100ffb76u ? 26u : (a0) == 0x100ffb89u ? 27u : (a0) == 0x100ffb8fu ? 28u : (a0) == 0x100ffba4u ? 29u : (a0) == 0x100ffbaau ? 30u : (a0) == 0x100ffbbdu ? 31u : (a0) == 0x100ffbc3u ? 32u : (a0) == 0x100ffbd8u ? 33u : (a0) == 0x100ffbdeu ? 34u : (a0) == 0x100ffbf1u ? 35u : (a0) == 0x100ffbf7u ? 36u : (a0) == 0x100ffc0cu ? 37u : (a0) == 0x100ffc12u ? 38u : (a0) == 0x100ffc25u ? 39u : (a0) == 0x100ffc3au ? 40u : (a0) == 0x100ffc40u ? 41u : (a0) == 0x100ffc46u ? 42u : (a0) == 0x100ffc5cu ? 43u : (a0) == 0x100ffc62u ? 44u : (a0) == 0x100ffc68u ? 45u : (a0) == 0x100ffc73u ? 46u : (a0) == 0x100ffc8eu ? 47u : (a0) == 0x100ffc94u ? 48u : (a0) == 0x100ffc9au ? 49u : (a0) == 0x100ffca5u ? 50u : (a0) == 0x100ffcbeu ? 51u : (a0) == 0x100ffcc4u ? 52u : (a0) == 0x100ffccau ? 53u : (a0) == 0x100ffcd5u ? 54u : (a0) == 0x100ffce4u ? 55u : (a0) == 0x100ffceau ? 56u : (a0) == 0x100ffcf0u ? 57u : (a0) == 0x100ffd17u ? 58u : (a0) == 0x100ffd1du ? 59u : (a0) == 0x100ffd23u ? 60u : (a0) == 0x100ffd38u ? 61u : (a0) == 0x100ffd3eu ? 62u : (a0) == 0x100ffd44u ? 63u : (a0) == 0x100ffd53u ? 64u : (a0) == 0x100ffd59u ? 65u : (a0) == 0x100ffd5fu ? 66u : (a0) == 0x100ffdb9u ? 67u : (a0) == 0x100ffdbfu ? 68u : (a0) == 0x100ffdc5u ? 69u : (a0) == 0x100ffdd4u ? 70u : (a0) == 0x100ffddau ? 71u : (a0) == 0x100ffde0u ? 72u : (a0) == 0x100ffe13u ? 73u : (a0) == 0x100ffe19u ? 74u : (a0) == 0x100ffe1fu ? 75u : (a0) == 0x100ffe25u ? 76u : (a0) == 0x100ffe2bu ? 77u : (a0) == 0x100ffe64u ? 78u : (a0) == 0x100ffe6au ? 79u : (a0) == 0x100ffe70u ? 80u : (a0) == 0x100ffea7u ? 81u : (a0) == 0x100ffeccu ? 82u : (a0) == 0x100ffed2u ? 83u : (a0) == 0x100ffed8u ? 84u : (a0) == 0x100ffeeeu ? 85u : (a0) == 0x100ffef4u ? 86u : (a0) == 0x100ffefau ? 87u : (a0) == 0x100fff10u ? 88u : (a0) == 0x100fff16u ? 89u : (a0) == 0x100fff1cu ? 90u : (a0) == 0x100fff41u ? 91u : (a0) == 0x100fff5au ? 92u : (a0) == 0x100fff60u ? 93u : (a0) == 0x100fff66u ? 94u : (a0) == 0x100fff6du ? 95u : (a0) == 0x100fff73u ? 96u : (a0) == 0x100fff7au ? 97u : (a0) == 0x100fff80u ? 98u : (a0) == 0x100fff86u ? 99u : (a0) == 0x100fff8cu ? 100u : (a0) == 0x100fff92u ? 101u : (a0) == 0x100fff9cu ? 102u : (a0) == 0x100fffa3u ? 103u : (a0) == 0x100fffc2u ? 104u : (a0) == 0x100fffc8u ? 105u : (a0) == 0x100fffd9u ? 106u : (a0) == 0x100fffefu ? 107u : (a0) == 0x100ffff5u ? 108u : (a0) == 0x100ffffbu ? 109u : (a0) == 0x1010000du ? 110u : (a0) == 0x10100013u ? 111u : (a0) == 0x10100019u ? 112u : (a0) == 0x1010002cu ? 113u : (a0) == 0x10100032u ? 114u : (a0) == 0x10100043u ? 115u : (a0) == 0x10100050u ? 116u : (a0) == 0x10100056u ? 117u : (a0) == 0x1010006du ? 118u : (a0) == 0x10100070u ? 119u : 0u), (struct o_100ff9c0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_100ff9c0_15 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))

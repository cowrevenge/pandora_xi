/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031f957 */
#define XI_TYPED
#include "free_raise_exc_1031f957_1031f957.h"
#include "free_clrfp_1031ff31_1031ff31.h"
#include "free_statfp_1031ff23_1031ff23.h"

void free_raise_exc_1031f957(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebx, struct o_10003710_t3 *machine_edi, struct x_XiDateTime *machine_esi, uintptr_t arg_0x4, uintptr_t *arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, double *arg_0x14, struct o_1031f957_14 *arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi, uint32_t in_c0)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d34;
    double d39;
    double d56;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t35;
    uintptr_t t36;
    struct o_1031f957_14 *t37;
    uintptr_t t38;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031f97c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031f989;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031f98e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031f99c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031f9a0;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031f9ae;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031f9b3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031f9c1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031f9c6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031f9d4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa52;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa56;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa5d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa61;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa68;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa6c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa73;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa77;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa7d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa81;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa87;
        case 22:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa92;
        case 23:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fa99;
        case 24:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031faa0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031faa4;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031faac;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fab8;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fac2;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fac6;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031facc;
        case 31:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fad7;
        case 32:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fade;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fae2;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031faea;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031faf7;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fb02;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1031fb04;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fb62;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fb72;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fb7b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fb7e;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fb84;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fb87;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fb8d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fb90;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fb96;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fb99;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fb9e;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fba1;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbb0;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbb3;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbb6;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbb9;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbbf;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbc9;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbd1;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbd5;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbd7;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbe4;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbe7;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbea;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbee;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbf7;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fbfe;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031fc00;
        default:
            break;
    }
E_1031f957:;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    ((struct o_1031f957_9 *)arg_0x4)->f_4 = 0u;
    l_10.f_0 = in_edi;
    l_14.f_0 = 1u;
    ((struct o_1031f957_9 *)arg_0x4)->f_8_4 = 0u;
    t1 = arg_0x4;
    t2 = l_14.f_0;
    ((struct o_1031f957_9 *)t1)->f_c = 0u;
    if (((uint32_t)arg_0xc & 0x10u) == 0u)
    {
        ecx = ((uint32_t)t1 & 0xffffff00u) | (uint32_t)arg_0xc;
        ebx = t2;
    }
    else
    {
        ecx = ((uint32_t)t1 & 0xffffff00u) | (uint32_t)arg_0xc;
        ebx = t2;
    E_1031f97c:;
        t3 = arg_0x4;
        arg_0xc = 0xc000008fu;
        t4 = ((struct o_1031f957_9 *)t3)->f_4;
        ((struct o_1031f957_9 *)t3)->f_4 = (uint32_t)(t4 | (uint32_t)ebx);
    }
E_1031f989:;
    if (((uint32_t)ecx & 2u) != 0u)
    {
    E_1031f98e:;
        t5 = arg_0x4;
        arg_0xc = 0xc0000093u;
        t6 = ((struct o_1031f957_9 *)t5)->f_4;
        ((struct o_1031f957_9 *)t5)->f_4 = (uint32_t)(t6 | 2u);
    }
E_1031f99c:;
    if ((((uint8_t)ebx) & ((uint8_t)ecx)) != 0u)
    {
    E_1031f9a0:;
        t7 = arg_0x4;
        arg_0xc = 0xc0000091u;
        t8 = ((struct o_1031f957_9 *)t7)->f_4;
        ((struct o_1031f957_9 *)t7)->f_4 = (uint32_t)(t8 | 4u);
    }
E_1031f9ae:;
    if (((uint32_t)ecx & 4u) != 0u)
    {
    E_1031f9b3:;
        t9 = arg_0x4;
        arg_0xc = 0xc000008eu;
        t10 = ((struct o_1031f957_9 *)t9)->f_4;
        ((struct o_1031f957_9 *)t9)->f_4 = (uint32_t)(t10 | 8u);
    }
E_1031f9c1:;
    if (((uint32_t)ecx & 8u) != 0u)
    {
    E_1031f9c6:;
        t11 = arg_0x4;
        arg_0xc = 0xc0000090u;
        t12 = ((struct o_1031f957_9 *)t11)->f_4;
        ((struct o_1031f957_9 *)t11)->f_4 = (uint32_t)(t12 | 0x10u);
    }
E_1031f9d4:;
    l_14.f_0 = 2u;
    t13 = (((~(uint32_t)(*arg_0x8)) & (uint32_t)ebx) << 4u) | ((uint32_t)((struct o_1031f957_9 *)arg_0x4)->f_8_4 & 0xffffffefu);
    t14 = arg_0x8;
    ((struct o_1031f957_9 *)arg_0x4)->f_8_4 = t13;
    t15 = (((~(uint32_t)(*t14)) & 4u) << 1u) | ((uint32_t)((struct o_1031f957_9 *)arg_0x4)->f_8_4 & 0xfffffff7u);
    ((struct o_1031f957_9 *)arg_0x4)->f_8_4 = t15;
    t16 = (((~(uint32_t)(*t14)) >> 1u) & 4u) | ((uint32_t)((struct o_1031f957_9 *)arg_0x4)->f_8_4 & 0xfffffffbu);
    ((struct o_1031f957_9 *)arg_0x4)->f_8_4 = t16;
    t17 = (((~(uint32_t)(*t14)) >> 3u) & 2u) | ((uint32_t)((struct o_1031f957_9 *)arg_0x4)->f_8_4 & 0xfffffffdu);
    ((struct o_1031f957_9 *)arg_0x4)->f_8_4 = t17;
    t18 = (((~(uint32_t)(*t14)) >> 5u) & (uint32_t)ebx) | ((uint32_t)((struct o_1031f957_9 *)arg_0x4)->f_8_4 & 0xfffffffeu);
    t19 = arg_0x4;
    t20 = ((struct o_1031f957_9 *)arg_0x4)->f_8_4;
    ((struct o_1031f957_9 *)t19)->f_8_4 = t18;
    *out_eax = t19;
    t21 = free_statfp_1031ff23(t18, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u);
    eax = t21;
    esi = (uintptr_t)t14;
E_1031fa52:;
    if ((((uint8_t)ebx) & ((uint8_t)eax)) != 0u)
    {
    E_1031fa56:;
        t22 = ((struct o_1031f957_9 *)arg_0x4)->f_c;
        ((struct o_1031f957_9 *)arg_0x4)->f_c = (uint32_t)(t22 | 0x10u);
    }
E_1031fa5d:;
    if (((uint32_t)eax & 4u) != 0u)
    {
    E_1031fa61:;
        t23 = ((struct o_1031f957_9 *)arg_0x4)->f_c;
        ((struct o_1031f957_9 *)arg_0x4)->f_c = (uint32_t)(t23 | 8u);
    }
E_1031fa68:;
    if (((uint32_t)eax & 8u) != 0u)
    {
    E_1031fa6c:;
        t24 = ((struct o_1031f957_9 *)arg_0x4)->f_c;
        ((struct o_1031f957_9 *)arg_0x4)->f_c = (uint32_t)(t24 | 4u);
    }
E_1031fa73:;
    if (((uint32_t)eax & 0x10u) != 0u)
    {
    E_1031fa77:;
        t25 = ((struct o_1031f957_9 *)arg_0x4)->f_c;
        ((struct o_1031f957_9 *)arg_0x4)->f_c = (uint32_t)(t25 | 2u);
    }
E_1031fa7d:;
    if (((uint32_t)eax & 0x20u) != 0u)
    {
    E_1031fa81:;
        t26 = ((struct o_1031f957_9 *)arg_0x4)->f_c;
        ((struct o_1031f957_9 *)arg_0x4)->f_c = (uint32_t)(t26 | (uint32_t)ebx);
    }
E_1031fa87:;
    if (((uint32_t)(*((uintptr_t *)esi)) & 0xc00u) == 0u)
    {
    E_1031fac6:;
        t28 = ((struct o_1031f957_9 *)arg_0x4)->f_0;
        ((struct o_1031f957_9 *)arg_0x4)->f_0 = (uint32_t)((uint32_t)t28 & 0xfffffffcu);
    }
    else
    {
        eax = (uint32_t)(*((uintptr_t *)esi)) & 0xc00u;
    E_1031fa92:;
        if (eax == 0x400u)
        {
            goto L_1031fab8;
        }
    E_1031fa99:;
        if (eax == 0x800u)
        {
            goto L_1031faac;
        }
    E_1031faa0:;
        if (eax == 0xc00u)
        {
        E_1031faa4:;
            t27 = ((struct o_1031f957_9 *)arg_0x4)->f_0;
            ((struct o_1031f957_9 *)arg_0x4)->f_0 = (uint32_t)((uint32_t)t27 | 3u);
        }
    }
L_1031facc:;
E_1031facc:;
    if (((uint32_t)(*((uintptr_t *)esi)) & 0x300u) == 0u)
    {
        goto L_1031faf7;
    }
    eax = (uint32_t)(*((uintptr_t *)esi)) & 0x300u;
E_1031fad7:;
    if (eax == 0x200u)
    {
        goto L_1031faea;
    }
E_1031fade:;
    if (eax == 0x300u)
    {
    E_1031fae2:;
        t29 = ((struct o_1031f957_9 *)arg_0x4)->f_0;
        ((struct o_1031f957_9 *)arg_0x4)->f_0 = (uint32_t)((uint32_t)t29 & 0xffffffe3u);
    }
L_1031fb04:;
E_1031fb04:;
    t30 = (((uint32_t)arg_0x10 & 0xfffu) << 5u) | ((uint32_t)((struct o_1031f957_9 *)arg_0x4)->f_0 & 0xfffe001fu);
    t31 = ((struct o_1031f957_9 *)arg_0x4)->f_0;
    ((struct o_1031f957_9 *)arg_0x4)->f_0 = t30;
    t32 = ((struct o_1031f957_9 *)arg_0x4)->f_20;
    ((struct o_1031f957_9 *)arg_0x4)->f_20 = (uint32_t)(t32 | (uint32_t)ebx);
    t33 = (((struct o_1031f957_9 *)arg_0x4)->f_20 & 0xffffffe3u) | 2u;
    ((struct o_1031f957_9 *)arg_0x4)->f_20 = t33;
    d34 = *arg_0x14;
    ((struct o_1031f957_9 *)arg_0x4)->f_10 = (double)d34;
    t35 = ((struct o_1031f957_9 *)arg_0x4)->f_50;
    ((struct o_1031f957_9 *)arg_0x4)->f_50 = (uint32_t)((uint32_t)t35 | (uint32_t)ebx);
    t36 = ((uint32_t)((struct o_1031f957_9 *)arg_0x4)->f_50 & 0xffffffe3u) | 2u;
    t37 = arg_0x18;
    ((struct o_1031f957_9 *)arg_0x4)->f_50 = t36;
    t38 = arg_0x4;
    d39 = t37->f_0_8;
    ((struct o_1031f957_9 *)t38)->f_40 = (double)d39;
    *out_edx = (uint32_t)t31 & 0xfffe001fu;
    free_clrfp_1031ff31(t36, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u);
    t40 = (*out_ecx);
    t41 = (uint32_t)(*out_edx);
    ecx = t40;
    edx = t41;
    edi = (uintptr_t)t37;
E_1031fb62:;
    l_14.f_0 = (uintptr_t)(&arg_at_4);
    l_18.f_0 = ebx;
    l_1c.f_0 = 0u;
    t42 = arg_0xc;
    l_20.f_0 = t42;
    XI_CALL_AT(-16, (uintptr_t)g_103290ec, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t42, (uintptr_t)0u, (uintptr_t)ebx, (uintptr_t)(&arg_at_4));
E_1031fb72:;
    t43 = ((struct o_1031f957_9 *)arg_0x4)->f_8_1;
    if ((t43 & 0x10u) == 0u)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
    E_1031fb7b:;
        t44 = *((uintptr_t *)esi);
        *((uintptr_t *)esi) = (uint32_t)((uint32_t)t44 & 0xfffffffeu);
    }
E_1031fb7e:;
    t45 = ((struct o_1031f957_v493 *)eax)->f_8_1;
    if ((t45 & 8u) != 0u)
    {
    E_1031fb84:;
        t46 = *((uintptr_t *)esi);
        *((uintptr_t *)esi) = (uint32_t)((uint32_t)t46 & 0xfffffffbu);
    }
E_1031fb87:;
    t47 = ((struct o_1031f957_v493 *)eax)->f_8_1;
    if ((t47 & 4u) != 0u)
    {
    E_1031fb8d:;
        t48 = *((uintptr_t *)esi);
        *((uintptr_t *)esi) = (uint32_t)((uint32_t)t48 & 0xfffffff7u);
    }
E_1031fb90:;
    t49 = ((struct o_1031f957_v493 *)eax)->f_8_1;
    if ((t49 & 2u) != 0u)
    {
    E_1031fb96:;
        t50 = *((uintptr_t *)esi);
        *((uintptr_t *)esi) = (uint32_t)((uint32_t)t50 & 0xffffffefu);
    }
E_1031fb99:;
    t51 = ((struct o_1031f957_v493 *)eax)->f_8_1;
    if ((t51 & ((uint8_t)ebx)) != 0u)
    {
    E_1031fb9e:;
        t52 = *((uintptr_t *)esi);
        *((uintptr_t *)esi) = (uint32_t)((uint32_t)t52 & 0xffffffdfu);
    }
E_1031fba1:;
    if (((uint32_t)(*((uintptr_t *)eax)) & 3u) == 0u)
    {
    E_1031fbd5:;
        t54 = *((uintptr_t *)esi);
        *((uintptr_t *)esi) = (uint32_t)((uint32_t)t54 & 0xfffff3ffu);
    }
    else
    {
        ecx = (uint32_t)(*((uintptr_t *)eax)) & 3u;
    E_1031fbb0:;
        if (ecx == 1u)
        {
            goto L_1031fbc9;
        }
        ecx = (uint32_t)ecx - 1u;
    E_1031fbb3:;
        if (ecx == 1u)
        {
            goto L_1031fbbf;
        }
        ecx = (uint32_t)ecx - 1u;
    E_1031fbb6:;
        if (ecx == 1u)
        {
        E_1031fbb9:;
            t53 = ((struct o_100091b0_v1013 *)esi)->f_1_1;
            ((struct o_100091b0_v1013 *)esi)->f_1_1 = (uint8_t)((uint8_t)(t53 | 0xcu));
        }
    }
L_1031fbd7:;
E_1031fbd7:;
    if ((((uint32_t)(*((uintptr_t *)eax)) >> 2u) & 7u) == 0u)
    {
        goto L_1031fbf7;
    }
    ecx = ((uint32_t)(*((uintptr_t *)eax)) >> 2u) & 7u;
E_1031fbe4:;
    if (ecx == 1u)
    {
        goto L_1031fbee;
    }
    ecx = (uint32_t)ecx - 1u;
E_1031fbe7:;
    if (ecx == 1u)
    {
    E_1031fbea:;
        t55 = *((uintptr_t *)esi);
        *((uintptr_t *)esi) = (uint32_t)((uint32_t)t55 & 0xfffff3ffu);
    }
L_1031fc00:;
E_1031fc00:;
    d56 = ((struct o_1031f957_v535 *)eax)->f_40;
    *((double *)edi) = (double)d56;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = 0xfffff3ffu;
    return;
L_1031faac:;
E_1031faac:;
    eax = arg_0x4;
    ecx = ((uint32_t)((struct o_1031f957_9 *)arg_0x4)->f_0 & 0xfffffffeu) | 2u;
L_1031fac2:;
E_1031fac2:;
    ((struct o_10004ed0_0 *)eax)->f_0 = ecx;
    goto L_1031facc;
L_1031fab8:;
E_1031fab8:;
    eax = arg_0x4;
    ecx = ((uint32_t)((struct o_1031f957_9 *)arg_0x4)->f_0 & 0xfffffffdu) | (uint32_t)ebx;
    goto L_1031fac2;
L_1031faea:;
E_1031faea:;
    eax = arg_0x4;
    ecx = ((uint32_t)((struct o_1031f957_9 *)arg_0x4)->f_0 & 0xffffffe7u) | 4u;
L_1031fb02:;
E_1031fb02:;
    ((struct o_10004ed0_0 *)eax)->f_0 = ecx;
    goto L_1031fb04;
L_1031faf7:;
E_1031faf7:;
    eax = arg_0x4;
    ecx = ((uint32_t)((struct o_1031f957_9 *)arg_0x4)->f_0 & 0xffffffebu) | 8u;
    goto L_1031fb02;
L_1031fbbf:;
E_1031fbbf:;
    ecx = ((uint32_t)(*((uintptr_t *)esi)) & 0xffff00ffu) | (((((((uint32_t)(*((uintptr_t *)esi)) >> 8u) & 0xfbu) << 8u) >> 8u) | 8u) << 8u);
L_1031fbd1:;
E_1031fbd1:;
    ((struct o_10004ed0_0 *)esi)->f_0 = ecx;
    goto L_1031fbd7;
L_1031fbc9:;
E_1031fbc9:;
    ecx = ((uint32_t)(*((uintptr_t *)esi)) & 0xffff00ffu) | (((((((uint32_t)(*((uintptr_t *)esi)) >> 8u) & 0xf7u) << 8u) >> 8u) | 4u) << 8u);
    goto L_1031fbd1;
L_1031fbee:;
E_1031fbee:;
    ecx = ((uint32_t)(*((uintptr_t *)esi)) & 0xffff00ffu) | (((uint32_t)((uint8_t)((((uint32_t)(*((uintptr_t *)esi)) & 0xfffff3ffu) >> 8u) | 2u))) << 8u);
L_1031fbfe:;
E_1031fbfe:;
    ((struct o_10004ed0_0 *)esi)->f_0 = ecx;
    goto L_1031fc00;
L_1031fbf7:;
E_1031fbf7:;
    ecx = ((uint32_t)(*((uintptr_t *)esi)) & 0xffff00ffu) | (((uint32_t)((uint8_t)((((uint32_t)(*((uintptr_t *)esi)) & 0xfffff3ffu) >> 8u) | 3u))) << 8u);
    goto L_1031fbfe;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_raise_exc_1031f957(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a8) free_raise_exc_1031f957(((a0) == 0x1031f97cu ? 1u : (a0) == 0x1031f989u ? 2u : (a0) == 0x1031f98eu ? 3u : (a0) == 0x1031f99cu ? 4u : (a0) == 0x1031f9a0u ? 5u : (a0) == 0x1031f9aeu ? 6u : (a0) == 0x1031f9b3u ? 7u : (a0) == 0x1031f9c1u ? 8u : (a0) == 0x1031f9c6u ? 9u : (a0) == 0x1031f9d4u ? 10u : (a0) == 0x1031fa52u ? 11u : (a0) == 0x1031fa56u ? 12u : (a0) == 0x1031fa5du ? 13u : (a0) == 0x1031fa61u ? 14u : (a0) == 0x1031fa68u ? 15u : (a0) == 0x1031fa6cu ? 16u : (a0) == 0x1031fa73u ? 17u : (a0) == 0x1031fa77u ? 18u : (a0) == 0x1031fa7du ? 19u : (a0) == 0x1031fa81u ? 20u : (a0) == 0x1031fa87u ? 21u : (a0) == 0x1031fa92u ? 22u : (a0) == 0x1031fa99u ? 23u : (a0) == 0x1031faa0u ? 24u : (a0) == 0x1031faa4u ? 25u : (a0) == 0x1031faacu ? 26u : (a0) == 0x1031fab8u ? 27u : (a0) == 0x1031fac2u ? 28u : (a0) == 0x1031fac6u ? 29u : (a0) == 0x1031faccu ? 30u : (a0) == 0x1031fad7u ? 31u : (a0) == 0x1031fadeu ? 32u : (a0) == 0x1031fae2u ? 33u : (a0) == 0x1031faeau ? 34u : (a0) == 0x1031faf7u ? 35u : (a0) == 0x1031fb02u ? 36u : (a0) == 0x1031fb04u ? 37u : (a0) == 0x1031fb62u ? 38u : (a0) == 0x1031fb72u ? 39u : (a0) == 0x1031fb7bu ? 40u : (a0) == 0x1031fb7eu ? 41u : (a0) == 0x1031fb84u ? 42u : (a0) == 0x1031fb87u ? 43u : (a0) == 0x1031fb8du ? 44u : (a0) == 0x1031fb90u ? 45u : (a0) == 0x1031fb96u ? 46u : (a0) == 0x1031fb99u ? 47u : (a0) == 0x1031fb9eu ? 48u : (a0) == 0x1031fba1u ? 49u : (a0) == 0x1031fbb0u ? 50u : (a0) == 0x1031fbb3u ? 51u : (a0) == 0x1031fbb6u ? 52u : (a0) == 0x1031fbb9u ? 53u : (a0) == 0x1031fbbfu ? 54u : (a0) == 0x1031fbc9u ? 55u : (a0) == 0x1031fbd1u ? 56u : (a0) == 0x1031fbd5u ? 57u : (a0) == 0x1031fbd7u ? 58u : (a0) == 0x1031fbe4u ? 59u : (a0) == 0x1031fbe7u ? 60u : (a0) == 0x1031fbeau ? 61u : (a0) == 0x1031fbeeu ? 62u : (a0) == 0x1031fbf7u ? 63u : (a0) == 0x1031fbfeu ? 64u : (a0) == 0x1031fc00u ? 65u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10003710_t3 *)(uintptr_t)(a6), (struct x_XiDateTime *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (double *)(uintptr_t)(a13), (struct o_1031f957_14 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (a22)))

/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ed10 */
#define XI_TYPED
#include "CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible_1006ed10.h"

void CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(uint32_t pnx_entry, struct o_1006ed10_1 *self, struct o_1006ed10_2 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edi, uint32_t in_esi, uint32_t in_fswx, struct o_1006ed10_1 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x10, uintptr_t arg_0x14, float arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
#endif
    double d10;
    double d11;
    double d12;
    double d14;
    double d16;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ed84;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ed94;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ed9a;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006edee;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ee15;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ee1b;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ee2a;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ee32;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x4 = xi_st(pnx_st, pnx_top, 0);
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ee3c;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ee3e;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ee4b;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ee4d;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ee88;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ee90;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006eea1;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006eea9;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006eeb8;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006eec0;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006eecf;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006eed5;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006eee8;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006eefb;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ef0e;
        case 24:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ef21;
        case 25:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ef27;
        case 26:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1006ef31;
        default:
            break;
    }
    t1 = arg_0x14;
    t2 = arg_0x10;
    self->f_a94 = 0u;
    *(uint32_t *)&self->f_a98 = 0x461c4000u;
    *(uint32_t *)&self->f_a9c = 0xc61c4000u;
    t3 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t4 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t3;
    XI_CALL_AT(-24, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)t2, (uintptr_t)t1);
    esi = t4;
E_1006ed84:;
    if (((int32_t)arg3) <= 0)
    {
        loc_c = 0x461c4000u;
        loc_10 = 0x461c4000u;
        loc_8 = 0xc61c4000u;
        x0 = cow_bits2f(0xc61c4000u);
    }
    else
    {
    E_1006ed94:;
        eax = arg3;
        ecx = arg2;
        edx = arg3;
        loc_c = 0x461c4000u;
        loc_10 = 0x461c4000u;
        loc_8 = 0xc61c4000u;
        x0 = cow_bits2f(0xc61c4000u);
    L_1006ed9a:;
    E_1006ed9a:;
        d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)ecx)->f_0) * ((double)((struct o_10027e90_1 *)esi)->f_c)) + xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)ecx)->f_8) * ((double)((struct o_10027e90_1 *)esi)->f_2c))) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_1c) * ((double)((struct o_10003890_v392 *)ecx)->f_4))) + ((double)((struct o_10027e90_1 *)esi)->f_3c));
        if (d5 == ((double)g_103295d8))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 4u, in_fswx));
            x3 = d5;
            x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_24) * ((double)((struct o_10003890_v392 *)ecx)->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)ecx)->f_0) * ((double)((struct o_10027e90_1 *)esi)->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_14) * ((double)((struct o_10003890_v392 *)ecx)->f_4))) + ((double)((struct o_10027e90_1 *)esi)->f_34));
            x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)ecx)->f_0) * ((double)((struct o_10027e90_1 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_20) * ((double)((struct o_10003890_v392 *)ecx)->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_10) * ((double)((struct o_10003890_v392 *)ecx)->f_4))) + ((double)((struct o_10027e90_1 *)esi)->f_30));
        E_1006ee32:;
            x3 = (double)g_1032961c;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 4u, in_fswx));
            x3 = d5;
            x2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_24) * ((double)((struct o_10003890_v392 *)ecx)->f_8)) + xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)ecx)->f_0) * ((double)((struct o_10027e90_1 *)esi)->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_14) * ((double)((struct o_10003890_v392 *)ecx)->f_4))) + ((double)((struct o_10027e90_1 *)esi)->f_34));
            x1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10003890_v392 *)ecx)->f_0) * ((double)((struct o_10027e90_1 *)esi)->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_20) * ((double)((struct o_10003890_v392 *)ecx)->f_8))) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_10) * ((double)((struct o_10003890_v392 *)ecx)->f_4))) + ((double)((struct o_10027e90_1 *)esi)->f_30));
        E_1006edee:;
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_8) * ((double)((struct o_10003890_v392 *)ecx)->f_0)) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_18) * ((double)((struct o_10003890_v392 *)ecx)->f_4))) + xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)esi)->f_28) * ((double)((struct o_10003890_v392 *)ecx)->f_8))) + ((double)((struct o_10027e90_1 *)esi)->f_38)) / x3);
            d7 = (double)self->f_a98;
            if (!(d6 < d7))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 5u, in_fswx));
                x4 = d6;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, d7, (*pnx_top), 5u, in_fswx));
                x4 = d6;
            E_1006ee15:;
                self->f_a98 = (float)((float)x4);
            }
        E_1006ee1b:;
            d8 = (double)self->f_a9c;
            if ((xi_fsw(x4, d8, (*pnx_top), 5u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(x4, d8, (*pnx_top), 5u, in_fswx) & 0x4100u;
            E_1006ee3c:;
            }
            else
            {
                eax = xi_fsw(x4, d8, (*pnx_top), 5u, in_fswx) & 0x4100u;
            E_1006ee2a:;
                self->f_a9c = (float)((float)x4);
            }
        E_1006ee3e:;
            if (!(x3 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x3, (double)g_103295d8, (*pnx_top), 4u, in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x3, (double)g_103295d8, (*pnx_top), 4u, in_fswx));
            E_1006ee4b:;
                x3 = -x3;
            }
        }
    E_1006ee4d:;
        d9 = xi_fr(pnx_fcw, ((double)g_1032961c) / x3);
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * x1) + ((double)g_1032961c)) * ((double)arg_0x18));
        arg_0x14 = xi_as_u32((float)((float)d10));
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, d9 * x2)) * ((double)arg_0x1c));
        arg_0x10 = xi_as_u32((float)((float)d11));
        d12 = (double)xi_as_f32((uint32_t)arg_0x14);
        if (!(d12 < cow_bits2f((uint32_t)loc_10)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d12, cow_bits2f((uint32_t)loc_10), (*pnx_top), 1u, in_fswx));
        }
        else
        {
        E_1006ee88:;
            t13 = arg_0x14;
            eax = t13;
            loc_10 = t13;
        }
    E_1006ee90:;
        d14 = (double)xi_as_f32((uint32_t)arg_0x14);
        if ((xi_fsw(d14, cow_bits2f((uint32_t)loc_8), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d14, cow_bits2f((uint32_t)loc_8), (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
        E_1006eea1:;
            t15 = arg_0x14;
            eax = t15;
            loc_8 = t15;
        }
    E_1006eea9:;
        d16 = (double)xi_as_f32((uint32_t)arg_0x10);
        if (!(d16 < cow_bits2f((uint32_t)loc_c)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d16, cow_bits2f((uint32_t)loc_c), (*pnx_top), 1u, in_fswx));
        }
        else
        {
        E_1006eeb8:;
            t17 = arg_0x10;
            eax = t17;
            loc_c = t17;
        }
    E_1006eec0:;
        d18 = (double)xi_as_f32((uint32_t)arg_0x10);
        if ((xi_fsw(d18, x0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d18, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d18, x0, (*pnx_top), 1u, in_fswx) & 0x4100u;
        E_1006eecf:;
            x0 = (double)xi_as_f32((uint32_t)arg_0x10);
        }
    E_1006eed5:;
        d19 = (double)xi_as_f32((uint32_t)arg_0x14);
        if ((xi_fsw(d19, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d19, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d19, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
        E_1006eee8:;
            d20 = (double)arg_0x18;
            d21 = xi_fr(pnx_fcw, d20 + d20);
            d22 = (double)xi_as_f32((uint32_t)arg_0x14);
            if ((xi_fsw(d21, d22, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d21, d22, (*pnx_top), 1u, in_fswx) & 0x4100u;
            }
            else
            {
                eax = xi_fsw(d21, d22, (*pnx_top), 1u, in_fswx) & 0x4100u;
            E_1006eefb:;
                d23 = (double)xi_as_f32((uint32_t)arg_0x10);
                if ((xi_fsw(d23, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d23, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d23, (double)g_103295d8, (*pnx_top), 1u, in_fswx) & 0x4100u;
                E_1006ef0e:;
                    d24 = (double)arg_0x1c;
                    d25 = xi_fr(pnx_fcw, d24 + d24);
                    d26 = (double)xi_as_f32((uint32_t)arg_0x10);
                    if ((xi_fsw(d25, d26, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d25, d26, (*pnx_top), 1u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d25, d26, (*pnx_top), 1u, in_fswx) & 0x4100u;
                    E_1006ef21:;
                        self->f_a94 = (uint32_t)(self->f_a94 + 1u);
                    }
                }
            }
        }
    E_1006ef27:;
        if (edx != 1u)
        {
            ecx = (uint32_t)ecx + 0x10u;
            edx = (uint32_t)edx - 1u;
            goto L_1006ed9a;
        }
    }
E_1006ef31:;
    arg1->f_0 = (float)((float)cow_bits2f((uint32_t)loc_10));
    arg1->f_4 = loc_c;
    arg1->f_8 = loc_8;
    arg1->f_c = (float)((float)x0);
    t27 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t28 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t28)->f_a90 = t27;
    ((struct o_10027de0_v40 *)t28)->a_a10[(int32_t)((uint32_t)t27)].f_0 = esi;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) CMoProcessor_CMoProcessor_CalcScreenBoundsAndVisible(((a0) == 0x1006ed84u ? 1u : (a0) == 0x1006ed94u ? 2u : (a0) == 0x1006ed9au ? 3u : (a0) == 0x1006edeeu ? 4u : (a0) == 0x1006ee15u ? 5u : (a0) == 0x1006ee1bu ? 6u : (a0) == 0x1006ee2au ? 7u : (a0) == 0x1006ee32u ? 8u : (a0) == 0x1006ee3cu ? 9u : (a0) == 0x1006ee3eu ? 10u : (a0) == 0x1006ee4bu ? 11u : (a0) == 0x1006ee4du ? 12u : (a0) == 0x1006ee88u ? 13u : (a0) == 0x1006ee90u ? 14u : (a0) == 0x1006eea1u ? 15u : (a0) == 0x1006eea9u ? 16u : (a0) == 0x1006eeb8u ? 17u : (a0) == 0x1006eec0u ? 18u : (a0) == 0x1006eecfu ? 19u : (a0) == 0x1006eed5u ? 20u : (a0) == 0x1006eee8u ? 21u : (a0) == 0x1006eefbu ? 22u : (a0) == 0x1006ef0eu ? 23u : (a0) == 0x1006ef21u ? 24u : (a0) == 0x1006ef27u ? 25u : (a0) == 0x1006ef31u ? 26u : 0u), (struct o_1006ed10_1 *)(uintptr_t)(a1), (struct o_1006ed10_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (struct o_1006ed10_1 *)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))

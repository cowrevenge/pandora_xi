/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c8930 */
#define XI_TYPED
#include "XiSkeletonActor_GetMoveVectorRatio_100c8930.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_GetMoveMode_100844e0.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"

void XiSkeletonActor_GetMoveVectorRatio(uint32_t pnx_entry, struct o_100c8930_1 *self, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_100c8930_1 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    float l_8;
    struct o_10014390_v713 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d12;
    double d15;
    double d19;
    double d20;
    double d32;
    double d45;
    double d46;
    double d49;
    double d54;
    double d55;
    double d58;
    double d62;
    double d65;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_4_f;
    uintptr_t loc_8;
    double loc_8_f;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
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
    uint32_t t31;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100c8946;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100c894e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100c895b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8962;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c896b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8979;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8980;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8989;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = *(uint32_t *)&l_8;
            goto E_100c89a4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = *(uint32_t *)&l_8;
            goto E_100c89ae;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8 = *(uint32_t *)&l_8;
            goto E_100c89b6;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c89c0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c89cf;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c89d9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c89e7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_8_f = l_8;
            goto E_100c89f3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c89fa;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8a02;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8a06;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8a0d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8a15;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8a1d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = *(uint32_t *)&l_8;
            goto E_100c8a2c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8a36;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8a41;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8a53;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_100c8a6e;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8a81;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8a8e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8a95;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8a9d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8aa1;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8aa8;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8ab0;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8ab4;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8abe;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8acd;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8ad3;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8add;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8aec;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8af0;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_4_f = l_4.f_0;
            goto E_100c8b01;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_4_f = l_4.f_0;
            goto E_100c8b09;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8b13;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8b22;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8b2c;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8b30;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_4_f = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8b46;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_4_f = l_4.f_0;
            goto E_100c8b4a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_100c8b54;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8b5c;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8b6b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8b80;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8b8f;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100c8b97;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    *(uint32_t *)&l_8 = 0u;
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-12, (uintptr_t)((struct o_100c8930_v222 *)t1)->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_100c8946:;
    if (((uint8_t)eax) == 0u)
    {
        loc_c = in_esi;
        loc_8 = 0u;
        goto L_100c8a2c;
    }
E_100c894e:;
    if (g_10487f81 != 0u)
    {
        loc_c = in_esi;
        loc_8 = 0u;
        goto L_100c8a2c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10487f81;
E_100c895b:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XiActor_GetMoveMode((struct o_100844e0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
E_100c8962:;
    if (eax == 1u)
    {
        loc_c = l_c.f_0;
        loc_8 = *(uint32_t *)&l_8;
        goto L_100c8a2c;
    }
E_100c896b:;
    if (self->f_101 != 0u)
    {
        loc_c = l_c.f_0;
        loc_8 = *(uint32_t *)&l_8;
        goto L_100c8a2c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_101;
E_100c8979:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_edx);
    eax = t6;
    edx = t7;
E_100c8980:;
    if (eax == 4u)
    {
        loc_c = l_c.f_0;
        loc_8 = *(uint32_t *)&l_8;
        goto L_100c8a2c;
    }
E_100c8989:;
    t8 = *(uint32_t *)&self->f_594;
    *(uint32_t *)&l_8 = (uint32_t)t8;
    if (!(cow_bits2f((uint32_t)t8) <= ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)t8), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_8 = t8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(cow_bits2f((uint32_t)t8), (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_8 = t8;
    E_100c89a4:;
        if (self->f_f8 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_f8;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_f8;
        E_100c89ae:;
            *(uint32_t *)&l_8 = 0x3eaaaaabu;
            loc_8 = 0x3eaaaaabu;
        }
    }
E_100c89b6:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t9 = self->f_0;
    t10 = XI_CALL_AT(-12, (uintptr_t)((struct o_100c8930_v222 *)t9)->f_1a0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t11 = (*out_edx);
    d12 = xi_fpop(pnx_st, pnx_top);
    eax = t10;
    edx = t11;
    x0 = d12;
E_100c89c0:;
    if ((xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_8_f = (double)l_8;
    }
    else
    {
    E_100c89cf:;
        *out_eax = self->f_0;
        t13 = self->f_0;
        t14 = XI_CALL_AT(-12, (uintptr_t)((struct o_100c8930_v222 *)t13)->f_1a0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        d15 = xi_fpop(pnx_st, pnx_top);
        eax = t14;
        x0 = d15;
    E_100c89d9:;
        t16 = self->f_0;
        arg_0x4 = xi_as_u32((float)((float)x0));
        *out_eax = eax;
        *out_edx = t16;
        t17 = XI_CALL_AT(-12, (uintptr_t)((struct o_100c8930_v222 *)t16)->f_1a8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t18 = (*out_edx);
        d19 = xi_fpop(pnx_st, pnx_top);
        eax = t17;
        edx = t18;
        x0 = d19;
    E_100c89e7:;
        d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / x0) * ((double)l_8));
        l_8 = (float)((float)((double)((float)d20)));
        loc_8_f = (double)((float)d20);
    }
E_100c89f3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_100c89fa:;
    l_10.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t23 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), eax);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_100c8a02:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100c8a1d;
    }
E_100c8a06:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_100c8a0d:;
    l_10.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t27 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, eax);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_100c8a15:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100c8b4a;
    }
L_100c8a1d:;
E_100c8a1d:;
    x0 = xi_fr(pnx_fcw, ((double)l_8) * g_10331370);
L_100c8b46:;
E_100c8b46:;
    l_8 = (float)((float)((double)((float)x0)));
L_100c8b4a:;
E_100c8b4a:;
    *out_eax = self->f_0;
    t63 = self->f_0;
    t64 = XI_CALL_AT(-12, (uintptr_t)((struct o_100c8930_v222 *)t63)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t64;
E_100c8b54:;
    if (((uint8_t)eax) == 0u)
    {
        x0 = (double)l_8;
        goto L_100c8b80;
    }
    x0 = (double)l_8;
E_100c8b5c:;
    if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        goto L_100c8b97;
    }
E_100c8b6b:;
    d65 = (double)g_1032961c;
    self->f_824 = (float)((float)d65);
    *out_esi = l_c.f_0;
    xi_fpush(pnx_st, pnx_top, d65);
    return;
L_100c8a2c:;
E_100c8a2c:;
    *out_eax = self->f_0;
    *out_edx = (uint32_t)edx;
    t29 = self->f_0;
    t30 = XI_CALL_AT(-12, (uintptr_t)((struct o_100c8930_v222 *)t29)->f_19c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t31 = (uint32_t)(*out_edx);
    eax = t30;
    edx = t31;
E_100c8a36:;
    if (((uint8_t)eax) == 0u)
    {
        eax = (uintptr_t)((struct o_100c8930_7 *)arg_0x4);
        x0 = (double)((struct o_100c8930_7 *)arg_0x4)->f_8;
    E_100c8a53:;
        d32 = (double)((struct o_10026f50_0 *)eax)->f_4;
        x1 = d32;
        x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10026f50_0 *)eax)->f_0) * ((double)((struct o_10026f50_0 *)eax)->f_0)) + xi_fr(pnx_fcw, x0 * x0)) + xi_fr(pnx_fcw, d32 * d32))));
    }
    else
    {
        eax = (uintptr_t)((struct o_100c8930_7 *)arg_0x4);
        x0 = (double)((struct o_100c8930_7 *)arg_0x4)->f_8;
    E_100c8a41:;
        x1 = (double)((struct o_10014390_v713 *)eax)->f_0;
        x0 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10014390_v713 *)eax)->f_0) * ((double)((struct o_10014390_v713 *)eax)->f_0)) + xi_fr(pnx_fcw, x0 * x0))));
    }
E_100c8a6e:;
    arg_0x4 = xi_as_u32((float)((float)x0));
    if (!(x0 < ((double)g_1032a1a8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a1a8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_100c8a8e;
    }
E_100c8a81:;
    *(uint32_t *)&l_8 = 0u;
    goto L_100c8b4a;
L_100c8a8e:;
E_100c8a8e:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t34 = (uint32_t)(*out_edx);
    eax = t33;
    edx = t34;
E_100c8a95:;
    l_10.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t35 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), eax);
    t36 = (uint32_t)(*out_edx);
    eax = t35;
    edx = t36;
E_100c8a9d:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100c8ad3;
    }
E_100c8aa1:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t38 = (uint32_t)(*out_edx);
    eax = t37;
    edx = t38;
E_100c8aa8:;
    l_10.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t39 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, eax);
    t40 = (uint32_t)(*out_edx);
    eax = t39;
    edx = t40;
E_100c8ab0:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100c8ad3;
    }
E_100c8ab4:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t41 = self->f_0;
    t42 = XI_CALL_AT(-12, (uintptr_t)((struct o_100c8930_v222 *)t41)->f_1a8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    d45 = xi_fpop(pnx_st, pnx_top);
    eax = t42;
    ecx = t43;
    edx = t44;
    x0 = d45;
E_100c8abe:;
    d46 = xi_fr(pnx_fcw, x0 * ((double)g_1032b160));
    l_4.f_0 = (float)((float)((double)((float)d46)));
    *out_edx = edx;
    t47 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t48 = (*out_edx);
    d49 = xi_fpop(pnx_st, pnx_top);
    eax = t47;
    edx = t48;
    x0 = d49;
E_100c8acd:;
    x0 = xi_fr(pnx_fcw, x0 * ((double)l_4.f_0));
L_100c8af0:;
E_100c8af0:;
    l_4.f_0 = (float)((float)((double)((float)x0)));
    if (!(x0 < ((double)g_1032a42c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032a42c, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_4_f = (double)((float)x0);
    E_100c8b09:;
        *out_eax = eax;
        *out_edx = self->f_0;
        t59 = self->f_0;
        t60 = XI_CALL_AT(-12, (uintptr_t)((struct o_100c8930_v222 *)t59)->f_1a0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t61 = (*out_edx);
        d62 = xi_fpop(pnx_st, pnx_top);
        eax = t60;
        edx = t61;
        x0 = d62;
    E_100c8b13:;
        if ((xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
        E_100c8b2c:;
            x0 = (double)l_8;
        }
        else
        {
        E_100c8b22:;
            x0 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) / ((double)l_4.f_0));
        }
    }
    else
    {
    E_100c8b01:;
        x0 = (double)g_103295d8;
    }
E_100c8b30:;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_824) * ((double)g_10329d34)) + xi_fr(pnx_fcw, x0 * ((double)g_10329ce4)));
    goto L_100c8b46;
L_100c8ad3:;
E_100c8ad3:;
    *out_eax = self->f_0;
    *out_edx = (uint32_t)edx;
    t50 = self->f_0;
    t51 = XI_CALL_AT(-12, (uintptr_t)((struct o_100c8930_v222 *)t50)->f_1a8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t52 = (*out_ecx);
    t53 = (uint32_t)(*out_edx);
    d54 = xi_fpop(pnx_st, pnx_top);
    eax = t51;
    ecx = t52;
    edx = t53;
    x0 = d54;
E_100c8add:;
    d55 = xi_fr(pnx_fcw, x0 * ((double)g_10331368));
    l_4.f_0 = (float)((float)((double)((float)d55)));
    *out_edx = (uint32_t)edx;
    t56 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t57 = (uint32_t)(*out_edx);
    d58 = xi_fpop(pnx_st, pnx_top);
    eax = t56;
    edx = t57;
    x0 = d58;
E_100c8aec:;
    x0 = xi_fr(pnx_fcw, x0 * ((double)l_4.f_0));
    goto L_100c8af0;
L_100c8b80:;
E_100c8b80:;
    if ((xi_fsw(x0, (double)g_10329d38, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
    E_100c8b8f:;
        x0 = (double)g_10329d38;
    }
L_100c8b97:;
E_100c8b97:;
    self->f_824 = (float)((float)x0);
    *out_esi = l_c.f_0;
    xi_fpush(pnx_st, pnx_top, x0);
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetMoveVectorRatio(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) XiSkeletonActor_GetMoveVectorRatio(((a0) == 0x100c8946u ? 1u : (a0) == 0x100c894eu ? 2u : (a0) == 0x100c895bu ? 3u : (a0) == 0x100c8962u ? 4u : (a0) == 0x100c896bu ? 5u : (a0) == 0x100c8979u ? 6u : (a0) == 0x100c8980u ? 7u : (a0) == 0x100c8989u ? 8u : (a0) == 0x100c89a4u ? 9u : (a0) == 0x100c89aeu ? 10u : (a0) == 0x100c89b6u ? 11u : (a0) == 0x100c89c0u ? 12u : (a0) == 0x100c89cfu ? 13u : (a0) == 0x100c89d9u ? 14u : (a0) == 0x100c89e7u ? 15u : (a0) == 0x100c89f3u ? 16u : (a0) == 0x100c89fau ? 17u : (a0) == 0x100c8a02u ? 18u : (a0) == 0x100c8a06u ? 19u : (a0) == 0x100c8a0du ? 20u : (a0) == 0x100c8a15u ? 21u : (a0) == 0x100c8a1du ? 22u : (a0) == 0x100c8a2cu ? 23u : (a0) == 0x100c8a36u ? 24u : (a0) == 0x100c8a41u ? 25u : (a0) == 0x100c8a53u ? 26u : (a0) == 0x100c8a6eu ? 27u : (a0) == 0x100c8a81u ? 28u : (a0) == 0x100c8a8eu ? 29u : (a0) == 0x100c8a95u ? 30u : (a0) == 0x100c8a9du ? 31u : (a0) == 0x100c8aa1u ? 32u : (a0) == 0x100c8aa8u ? 33u : (a0) == 0x100c8ab0u ? 34u : (a0) == 0x100c8ab4u ? 35u : (a0) == 0x100c8abeu ? 36u : (a0) == 0x100c8acdu ? 37u : (a0) == 0x100c8ad3u ? 38u : (a0) == 0x100c8addu ? 39u : (a0) == 0x100c8aecu ? 40u : (a0) == 0x100c8af0u ? 41u : (a0) == 0x100c8b01u ? 42u : (a0) == 0x100c8b09u ? 43u : (a0) == 0x100c8b13u ? 44u : (a0) == 0x100c8b22u ? 45u : (a0) == 0x100c8b2cu ? 46u : (a0) == 0x100c8b30u ? 47u : (a0) == 0x100c8b46u ? 48u : (a0) == 0x100c8b4au ? 49u : (a0) == 0x100c8b54u ? 50u : (a0) == 0x100c8b5cu ? 51u : (a0) == 0x100c8b6bu ? 52u : (a0) == 0x100c8b80u ? 53u : (a0) == 0x100c8b8fu ? 54u : (a0) == 0x100c8b97u ? 55u : 0u), (struct o_100c8930_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100c8930_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))

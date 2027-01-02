/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10092b20 */
#define XI_TYPED
#include "RecvWpos_inner_step_10092b20.h"
#include "fn_10026e90_10026e90.h"

void RecvWpos_inner_step(uint32_t pnx_entry, struct o_10092b20_1 *self, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_edx = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10092b20_1 *)(*out_ecx));
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092b30;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10092b20_1 *)(*out_ecx));
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092b3a;
        case 3:
            eax = (*out_eax);
            self = ((struct o_10092b20_1 *)(*out_ecx));
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092b3e;
        case 4:
            eax = (*out_eax);
            self = ((struct o_10092b20_1 *)(*out_ecx));
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092b42;
        case 5:
            eax = (*out_eax);
            self = ((struct o_10092b20_1 *)(*out_ecx));
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092b46;
        case 6:
            eax = (*out_eax);
            self = ((struct o_10092b20_1 *)(*out_ecx));
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092b4a;
        case 7:
            eax = (*out_eax);
            self = ((struct o_10092b20_1 *)(*out_ecx));
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092b52;
        case 8:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10092b7a;
        case 9:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10092b84;
        case 10:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10092b93;
        case 11:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10092b9d;
        case 12:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092bb0;
        case 13:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092bbc;
        case 14:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092bcc;
        case 15:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092bd8;
        case 16:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092bea;
        case 17:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092bf6;
        case 18:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092c06;
        case 19:
            eax = (*out_eax);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10092c12;
        default:
            break;
    }
    if ((((uint32_t)self->f_120 >> 8u) & 2u) != 0u)
    {
        eax = self->f_120;
    E_10092b30:;
        if (self->a_0[7].f_e_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[7].f_e_1;
            goto L_10092b52;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | self->a_0[7].f_e_1;
    E_10092b3a:;
        if (((uint8_t)eax) == 1u)
        {
            goto L_10092b52;
        }
    E_10092b3e:;
        if (((uint8_t)eax) == 2u)
        {
            goto L_10092b52;
        }
    E_10092b42:;
        if (((uint8_t)eax) == 6u)
        {
            goto L_10092b52;
        }
    E_10092b46:;
        if (((uint8_t)eax) == 7u)
        {
            goto L_10092b52;
        }
    E_10092b4a:;
        if (((uint8_t)eax) != 8u)
        {
            goto L_10092c12;
        }
    L_10092b52:;
    E_10092b52:;
        t1 = (uint32_t)self->a_0[5].f_0_4 + 0x44u;
        *out_eax = eax;
        t2 = self->a_0[5].f_0_4;
        t3 = fn_10026e90((struct o_10026e90_0 *)t1, (struct o_10026e90_1 *)(&self->a_0[0].f_14_4), &reg_edx);
        if ((xi_fsw((double)((struct o_10005a40_v6653 *)t1)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)((struct o_10005a40_v6653 *)t1)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            esi = t2;
            edi = t1;
        }
        else
        {
            eax = xi_fsw((double)((struct o_10005a40_v6653 *)t1)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            esi = t2;
            edi = t1;
        E_10092b7a:;
            d4 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) - ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d4);
        }
    E_10092b84:;
        if (!(((double)((struct o_10005a40_v6653 *)edi)->f_0) < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10092b93:;
            d5 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) + ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d5);
        }
    E_10092b9d:;
        d6 = (double)((struct o_10014390_v724 *)esi)->f_48;
        if ((xi_fsw(d6, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d6, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d6, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_10092bb0:;
            d7 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)esi)->f_48) - ((double)g_10329d2c));
            ((struct o_10014390_v724 *)esi)->f_48 = (float)((float)d7);
        }
    E_10092bbc:;
        d8 = (double)((struct o_10014390_v724 *)esi)->f_48;
        if (!(d8 < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10092bcc:;
            d9 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)esi)->f_48) + ((double)g_10329d2c));
            ((struct o_10014390_v724 *)esi)->f_48 = (float)((float)d9);
        }
    E_10092bd8:;
        d10 = (double)((struct o_10014390_v737 *)esi)->f_4c;
        if ((xi_fsw(d10, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d10, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d10, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_10092bea:;
            d11 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)esi)->f_4c) - ((double)g_10329d2c));
            ((struct o_10014390_v737 *)esi)->f_4c = (float)((float)d11);
        }
    E_10092bf6:;
        d12 = (double)((struct o_10014390_v737 *)esi)->f_4c;
        if (d12 < ((double)g_10329d28))
        {
        E_10092c06:;
            d13 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)esi)->f_4c) + ((double)g_10329d2c));
            ((struct o_10014390_v737 *)esi)->f_4c = (float)((float)d13);
        }
    }
L_10092c12:;
E_10092c12:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvWpos_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) RecvWpos_inner_step(((a0) == 0x10092b30u ? 1u : (a0) == 0x10092b3au ? 2u : (a0) == 0x10092b3eu ? 3u : (a0) == 0x10092b42u ? 4u : (a0) == 0x10092b46u ? 5u : (a0) == 0x10092b4au ? 6u : (a0) == 0x10092b52u ? 7u : (a0) == 0x10092b7au ? 8u : (a0) == 0x10092b84u ? 9u : (a0) == 0x10092b93u ? 10u : (a0) == 0x10092b9du ? 11u : (a0) == 0x10092bb0u ? 12u : (a0) == 0x10092bbcu ? 13u : (a0) == 0x10092bccu ? 14u : (a0) == 0x10092bd8u ? 15u : (a0) == 0x10092beau ? 16u : (a0) == 0x10092bf6u ? 17u : (a0) == 0x10092c06u ? 18u : (a0) == 0x10092c12u ? 19u : 0u), (struct o_10092b20_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))

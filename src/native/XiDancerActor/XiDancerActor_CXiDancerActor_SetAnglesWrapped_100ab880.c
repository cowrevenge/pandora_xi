/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab880 */
#define XI_TYPED
#include "XiDancerActor_CXiDancerActor_SetAnglesWrapped_100ab880.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"

void XiDancerActor_CXiDancerActor_SetAnglesWrapped(struct o_100ab880_0 *self, struct o_10052800_0 *arg1, uintptr_t in_eax, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (self->f_70 == 0)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (uintptr_t)self->f_70;
        ((struct o_100ab880_v1 *)ecx)->f_34 = arg1->f_0;
        t1 = arg1->f_4;
        ((struct o_100ab880_v1 *)ecx)->f_38 = t1;
        t2 = arg1->f_8;
        ((struct o_100ab880_v1 *)ecx)->f_3c = t2;
        *out_eax = t2;
        t3 = (XI_AT(-12) XiAtelBuff_CopyAllSPos((struct o_100929a0_0 *)((struct o_100ab880_v1 *)ecx), (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, out_ecx, out_edx));
        eax = t3;
    }
    *out_eax = eax;
    *out_edx = self->f_0;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-8, (uintptr_t)((struct o_100ab880_v20 *)t4)->f_318, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_eax = eax;
        t8 = fn_10026e90((struct o_10026e90_0 *)(&self->f_61c), (struct o_10026e90_1 *)arg1, out_edx);
        d9 = (double)self->f_61c;
        if ((xi_fsw(d9, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d9, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d9, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            d10 = xi_fr(pnx_fcw, ((double)self->f_61c) - ((double)g_10329d2c));
            self->f_61c = (float)((float)d10);
        }
        d11 = (double)self->f_61c;
        if (!(d11 < ((double)g_10329d28)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d11, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            d12 = xi_fr(pnx_fcw, ((double)self->f_61c) + ((double)g_10329d2c));
            self->f_61c = (float)((float)d12);
        }
        d13 = (double)self->f_620;
        if ((xi_fsw(d13, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d13, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d13, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            d14 = xi_fr(pnx_fcw, ((double)self->f_620) - ((double)g_10329d2c));
            self->f_620 = (float)((float)d14);
        }
        d15 = (double)self->f_620;
        if (!(d15 < ((double)g_10329d28)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
            d16 = xi_fr(pnx_fcw, ((double)self->f_620) + ((double)g_10329d2c));
            self->f_620 = (float)((float)d16);
        }
        d17 = (double)self->f_624;
        if ((xi_fsw(d17, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d17, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d17, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            d18 = xi_fr(pnx_fcw, ((double)self->f_624) - ((double)g_10329d2c));
            self->f_624 = (float)((float)d18);
        }
        d19 = (double)self->f_624;
        if (d19 < ((double)g_10329d28))
        {
            d20 = xi_fr(pnx_fcw, ((double)self->f_624) + ((double)g_10329d2c));
            self->f_624 = (float)((float)d20);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_CXiDancerActor_SetAnglesWrapped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) XiDancerActor_CXiDancerActor_SetAnglesWrapped((struct o_100ab880_0 *)(uintptr_t)(a0), (struct o_10052800_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))

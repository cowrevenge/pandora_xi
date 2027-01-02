/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4050 */
#define XI_TYPED
#include "XiModelActor_fn_100c4050_100c4050.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"

void XiModelActor_fn_100c4050(struct o_100c4050_0 *self, struct o_100c3ff0_1 *arg1, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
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
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    struct o_100c4050_v0 *ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_70 != 0)
    {
        ecx = self->f_70;
        ecx->f_34 = arg1->f_0;
        t1 = arg1->f_4;
        ecx->f_38 = t1;
        t2 = arg1->f_8;
        ecx->f_3c = t2;
        (XI_AT(-12) XiAtelBuff_CopyAllSPos((struct o_100929a0_0 *)ecx, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, &reg_ecx, &reg_edx));
    }
    self->f_744 = arg1->f_0;
    t3 = arg1->f_4;
    self->f_748 = t3;
    t4 = arg1->f_8;
    self->f_74c = t4;
    t5 = arg1->f_c;
    self->f_750 = t5;
    *out_eax = t4;
    t6 = fn_10026e90((struct o_10026e90_0 *)(&self->f_44), (struct o_10026e90_1 *)arg1, &reg_edx);
    d7 = (double)self->f_44;
    if ((xi_fsw(d7, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d7, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d7, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d8 = xi_fr(pnx_fcw, ((double)self->f_44) - ((double)g_10329d2c));
        self->f_44 = (float)((float)d8);
    }
    d9 = (double)self->f_44;
    if (!(d9 < ((double)g_10329d28)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        d10 = xi_fr(pnx_fcw, ((double)self->f_44) + ((double)g_10329d2c));
        self->f_44 = (float)((float)d10);
    }
    d11 = (double)self->f_48;
    if ((xi_fsw(d11, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d11, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d11, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d12 = xi_fr(pnx_fcw, ((double)self->f_48) - ((double)g_10329d2c));
        self->f_48 = (float)((float)d12);
    }
    d13 = (double)self->f_48;
    if (!(d13 < ((double)g_10329d28)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d13, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d13, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        d14 = xi_fr(pnx_fcw, ((double)self->f_48) + ((double)g_10329d2c));
        self->f_48 = (float)((float)d14);
    }
    d15 = (double)self->f_4c;
    if ((xi_fsw(d15, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d15, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        d16 = xi_fr(pnx_fcw, ((double)self->f_4c) - ((double)g_10329d2c));
        self->f_4c = (float)((float)d16);
    }
    d17 = (double)self->f_4c;
    if (d17 < ((double)g_10329d28))
    {
        d18 = xi_fr(pnx_fcw, ((double)self->f_4c) + ((double)g_10329d2c));
        self->f_4c = (float)((float)d18);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_fn_100c4050(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiModelActor_fn_100c4050((struct o_100c4050_0 *)(uintptr_t)(a0), (struct o_100c3ff0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7)))

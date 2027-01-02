/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100acdb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiDoorActor_SetDoorAngle_100acdb0.h"
#include "XiDoorActor_MakeDoorMatrix_100acef0.h"

uint32_t XiDoorActor_SetDoorAngle(struct o_100acdb0_0 *self, uintptr_t arg1, struct o_1004e360_1 *arg2, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uintptr_t t11;
    uintptr_t t12;
    if ((xi_fsw((double)arg2->f_0, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)arg2->f_0, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)arg2->f_0, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
        d1 = xi_fr(pnx_fcw, ((double)arg2->f_0) - ((double)g_10329d2c));
        arg2->f_0 = (float)((float)d1);
    }
    if (!(((double)arg2->f_0) < ((double)g_10329d28)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg2->f_0, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg2->f_0, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
        d2 = xi_fr(pnx_fcw, ((double)arg2->f_0) + ((double)g_10329d2c));
        arg2->f_0 = (float)((float)d2);
    }
    d3 = (double)arg2->f_4;
    if ((xi_fsw(d3, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d3, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
        d4 = xi_fr(pnx_fcw, ((double)arg2->f_4) - ((double)g_10329d2c));
        arg2->f_4 = (float)((float)d4);
    }
    d5 = (double)arg2->f_4;
    if (!(d5 < ((double)g_10329d28)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_10329d28, (*pnx_top), 0u, in_fswx));
        d6 = xi_fr(pnx_fcw, ((double)arg2->f_4) + ((double)g_10329d2c));
        arg2->f_4 = (float)((float)d6);
    }
    d7 = (double)arg2->f_8;
    if ((xi_fsw(d7, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d7, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d7, (double)g_10329d30, (*pnx_top), 0u, in_fswx) & 0x4100u;
        d8 = xi_fr(pnx_fcw, ((double)arg2->f_8) - ((double)g_10329d2c));
        arg2->f_8 = (float)((float)d8);
    }
    d9 = (double)arg2->f_8;
    if (d9 < ((double)g_10329d28))
    {
        d10 = xi_fr(pnx_fcw, ((double)arg2->f_8) + ((double)g_10329d2c));
        arg2->f_8 = (float)((float)d10);
    }
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x5e4, 0xbc8) + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 32)) = *(uint32_t *)&arg2->f_0;
    t11 = *(uint32_t *)&arg2->f_4;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x5e8, 0xbd0) + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 32)) = t11;
    t12 = *(uint32_t *)&arg2->f_8;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x5ec, 0xbd8) + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 32)) = t12;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x5f0, 0xbe0) + ((int32_t)((uint32_t)arg1)) * XI_BY(16, 32)) = 0x3f800000u;
    ((XI_AT(-20) XiDoorActor_MakeDoorMatrix((struct o_100acef0_0 *)self, arg1, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_SetDoorAngle(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiDoorActor_SetDoorAngle((struct o_100acdb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1004e360_1 *)(uintptr_t)(a2), (a3), (a5), (a6), (a7)))

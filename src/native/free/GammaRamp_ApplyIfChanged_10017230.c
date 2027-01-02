/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017230 */
#define XI_TYPED
#include "GammaRamp_ApplyIfChanged_10017230.h"
#include "GammaRamp_BuildRamps_10017160.h"

uintptr_t GammaRamp_ApplyIfChanged(uintptr_t self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d1;
    double d2;
    double d4;
    double d5;
    double d7;
    double d8;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t3;
    uintptr_t t6;
    uintptr_t t9;
    d1 = (double)((struct o_10017230_0 *)self)->f_610;
    d2 = (double)((struct o_10017230_0 *)self)->f_604;
    if (d1 == d2)
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, d2, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = (uint32_t)self & 0xffffff00u;
    }
    else
    {
        t3 = *(uint32_t *)&((struct o_10017230_0 *)self)->f_604;
        *(uint32_t *)&((struct o_10017230_0 *)self)->f_610 = (uint32_t)t3;
        eax = t3;
        ecx = ((uint32_t)self & 0xffffff00u) | 1u;
    }
    d4 = (double)((struct o_10017230_0 *)self)->f_614;
    d5 = (double)((struct o_10017230_0 *)self)->f_608;
    if (d4 == d5)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, (uint32_t)in_fswx));
        t6 = *(uint32_t *)&((struct o_10017230_0 *)self)->f_608;
        *(uint32_t *)&((struct o_10017230_0 *)self)->f_614 = (uint32_t)t6;
        ecx = ((uint32_t)t6 & 0xffffff00u) | 1u;
    }
    d7 = (double)((struct o_10017230_0 *)self)->f_618;
    d8 = (double)((struct o_10017230_0 *)self)->f_60c;
    if (d7 == d8)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10017298;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    t9 = *(uint32_t *)&((struct o_10017230_0 *)self)->f_60c;
    *(uint32_t *)&((struct o_10017230_0 *)self)->f_618 = (uint32_t)t9;
    edx = t9;
L_1001729d:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-8) GammaRamp_BuildRamps((struct o_10017160_0 *)self, reg_edi, (struct o_10017160_2 *)reg_esi, in_fswx, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    if (((struct o_10002040_t3 *)g_1045666c)->f_c == 0)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    }
    else
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        edx = t10;
        if (g_10456a7c == 0)
        {
            *out_eax = eax;
            t11 = XI_CALL_AT(-4, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)eax)->f_0)->f_48, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)eax)->f_0, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)(self + 4u));
            eax = t11;
        }
    }
L_100172c6:;
    return eax;
L_10017298:;
    if (((uint8_t)ecx) != 1u)
    {
        goto L_100172c6;
    }
    edx = in_edx;
    goto L_1001729d;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GammaRamp_ApplyIfChanged(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) GammaRamp_ApplyIfChanged((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))

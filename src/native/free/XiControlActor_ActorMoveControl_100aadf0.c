/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aadf0 */
#define XI_TYPED
#include "XiControlActor_ActorMoveControl_100aadf0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "vec3_add_inplace_10026f20.h"

uint32_t XiControlActor_ActorMoveControl(struct o_100aadf0_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d10;
    double d11;
    double d15;
    double d16;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_4_f;
    uintptr_t t1;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_118) - d4));
    d6 = xi_fr(pnx_fcw, ((double)self->f_118) - d4);
    self->f_118 = (float)((float)d6);
    if ((xi_fsw(d6, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t2;
        edx = t3;
        loc_4_f = d5;
        x0 = d4;
        goto L_100aae69;
    }
    eax = xi_fsw(d6, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
    ecx = t2;
    edx = t3;
    x0 = d4;
    if ((xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_4_f = (double)((float)x0);
        goto L_100aaecf;
    }
    eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    loc_4_f = (double)((float)x0);
L_100aae3c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (uint32_t)((uint32_t)(vec3_add_inplace((struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)(&self->a_11c[1])), 0u));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    d10 = (double)((float)xi_fr(pnx_fcw, loc_4_f - ((double)g_1032961c)));
    d11 = xi_fr(pnx_fcw, loc_4_f - ((double)g_1032961c));
    if ((xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t8;
        edx = t9;
        loc_4_f = d10;
        goto L_100aae3c;
    }
    eax = xi_fsw(d11, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    loc_4_f = d10;
    return eax;
L_100aae69:;
    if (!(loc_4_f < ((double)g_103295d8)))
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = loc_4_f;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_4_f, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = loc_4_f;
        x0 = -x0;
    }
    if ((xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_4_f = (double)((float)x0);
    }
    else
    {
        eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_4_f = (double)((float)x0);
    L_100aaea0:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t12 = (uint32_t)((uint32_t)(vec3_add_inplace((struct o_10003890_v392 *)arg1, (struct o_10003890_v392 *)(&self->a_11c[1])), 0u));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        d15 = (double)((float)xi_fr(pnx_fcw, loc_4_f - ((double)g_1032961c)));
        d16 = xi_fr(pnx_fcw, loc_4_f - ((double)g_1032961c));
        if ((xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            ecx = t13;
            edx = t14;
            loc_4_f = d15;
            goto L_100aaea0;
        }
        eax = xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_4_f = d15;
    }
    self->f_101_1 = (uint8_t)0u;
L_100aaecf:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_ActorMoveControl(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) XiControlActor_ActorMoveControl((struct o_100aadf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))

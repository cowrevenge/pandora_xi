/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a77a0 */
#define XI_TYPED
#include "StepControl_14XiControlActorFP5YmPadPf_inner_step_100a77a0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t StepControl_14XiControlActorFP5YmPadPf_inner_step(uintptr_t arg1, struct o_10005a40_v6653 *arg2, struct o_10005a40_v6653 *arg3, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    double d3;
    double d4;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t5;
    double x0;
    double x1;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = l_4.f_0;
        ecx = l_8.f_0;
        edx = l_4.f_0;
        esi = l_8.f_0;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ecx = ((struct o_100016c0_v725 *)eax)->f_4;
        edx = ((struct o_100016c0_v725 *)eax)->f_3c;
        esi = ((struct o_100016c0_v725 *)eax)->f_38;
        eax = ((struct o_100016c0_v725 *)eax)->f_8;
    }
    t1 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t2 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    d3 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)ecx - (uint32_t)esi))) / xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_1032df9c)));
    if (!(d3 < ((double)g_1032961c)))
    {
        ecx = t1;
        x1 = -xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)eax - (uint32_t)edx))) / xi_fr(pnx_fcw, ((double)((int32_t)t2)) * ((double)g_1032df9c)));
        eax = (t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_1032961c, (*pnx_top), 2u, in_fswx));
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        x0 = d3;
        goto L_100a786c;
    }
    ecx = t1;
    x1 = -xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)eax - (uint32_t)edx))) / xi_fr(pnx_fcw, ((double)((int32_t)t2)) * ((double)g_1032df9c)));
    eax = (t2 & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_1032961c, (*pnx_top), 2u, in_fswx));
    edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    x0 = d3;
    if ((xi_fsw(x0, (double)g_1032a3f0, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_1032a3f0, (*pnx_top), 2u, in_fswx) & 0x4100u;
        goto L_100a786c;
    }
    eax = xi_fsw(x0, (double)g_1032a3f0, (*pnx_top), 2u, in_fswx) & 0x4100u;
    if (!(x1 < ((double)g_1032961c)))
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_1032961c, (*pnx_top), 2u, in_fswx));
        goto L_100a786c;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(x1, (double)g_1032961c, (*pnx_top), 2u, in_fswx));
    if ((xi_fsw(x1, (double)g_1032a3f0, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x1, (double)g_1032a3f0, (*pnx_top), 2u, in_fswx) & 0x4100u;
        goto L_100a786c;
    }
    eax = xi_fsw(x1, (double)g_1032a3f0, (*pnx_top), 2u, in_fswx) & 0x4100u;
    return ((uint32_t)eax) & 0xffffff00u;
L_100a786c:;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2(x1, x0)) + ((double)g_1032df98)) * ((double)g_1032df94)) + ((double)g_1032b088)) * ((double)g_1032a1ac));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)(t5 & 0xfu))) * ((double)g_1032a9f0)) * ((double)g_1032df90)) - ((double)g_1032df98));
    arg2->f_0 = (float)((float)xi_fr(pnx_fcw, cos(d6)));
    arg3->f_0 = (float)((float)xi_fr(pnx_fcw, sin(d6)));
    ((struct o_10005a40_v6653 *)arg1)->f_0 = (float)((float)d6);
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
}

#undef free_ftol_10311c6c
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define StepControl_14XiControlActorFP5YmPadPf_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) StepControl_14XiControlActorFP5YmPadPf_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10005a40_v6653 *)(uintptr_t)(a1), (struct o_10005a40_v6653 *)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))

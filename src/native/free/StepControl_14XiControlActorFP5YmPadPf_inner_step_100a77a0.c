/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a77a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StepControl_14XiControlActorFP5YmPadPf_inner_step_100a77a0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t StepControl_14XiControlActorFP5YmPadPf_inner_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d3;
    double d4;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t5;
    double x0;
    double x1;
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        ecx = xi_ld32(pnx_sp0 + (-8));
        edx = xi_ld32(pnx_sp0 + (-4));
        esi = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (60));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (56));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
    t1 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    t2 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    d3 = xi_fr(pnx_fcw, (double)(int32_t)(ecx - esi) / xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x1032df9cu))));
    if (!(d3 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        ecx = t1;
        x1 = -xi_fr(pnx_fcw, (double)(int32_t)(eax - edx) / xi_fr(pnx_fcw, (double)(int32_t)t2 * (double)(XI_GLOBAL(uint32_t, 0x1032df9cu))));
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 2u, in_fswx);
        edx = (edx & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
        x0 = d3;
        goto L_100a786c;
    }
    ecx = t1;
    x1 = -xi_fr(pnx_fcw, (double)(int32_t)(eax - edx) / xi_fr(pnx_fcw, (double)(int32_t)t2 * (double)(XI_GLOBAL(uint32_t, 0x1032df9cu))));
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 2u, in_fswx);
    edx = (edx & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    x0 = d3;
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
        goto L_100a786c;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
    if (!(x1 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 2u, in_fswx);
        goto L_100a786c;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 2u, in_fswx);
    if ((xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
        goto L_100a786c;
    }
    eax = xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)), (*pnx_top), 2u, in_fswx) & 0x4100u;
    return eax & 0xffffff00u;
L_100a786c: ;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2(x1, x0)) + (double)(XI_GLOBAL(uint32_t, 0x1032df98u))) * (double)(XI_GLOBAL(uint32_t, 0x1032df94u))) + (double)(XI_GLOBAL(uint32_t, 0x1032b088u))) * (double)(XI_GLOBAL(uint32_t, 0x1032a1acu)));
    xi_fpush(pnx_st, pnx_top, d4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)(t5 & 0xfu) * (double)(XI_GLOBAL(uint32_t, 0x1032a9f0u))) * (double)(XI_GLOBAL(uint32_t, 0x1032df90u))) - (double)(XI_GLOBAL(uint32_t, 0x1032df98u)));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)xi_fr(pnx_fcw, cos(d6))));
    xi_stf32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)((float)xi_fr(pnx_fcw, sin(d6))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d6));
    return (arg1 & 0xffffff00u) | 1u;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_do_GetTargetableElemPos_10028370.h"
#include "KzObject_GetTargetableElemPos_10028170.h"

void CXiSkeletonActor_do_GetTargetableElemPos(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t t1;
    double x0;
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((KzObject_GetTargetableElemPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, &pnx_callee_st, &pnx_callee_top, 0u), 0u));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    if (d2 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    }
    else
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12)));
    }
    d3 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d3));
    d4 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d4));
    d5 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d5));
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "SqsSeVolumeDirect_10038470.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmSoundElem__SetZoneVolume(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t t1;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    t1 = (XI_GLOBAL(uint32_t, 0x10463914u));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103516fcu)) * (double)(XI_GLOBAL(uint32_t, 0x103516f8u))) * (double)arg_0x4);
    d3 = (double)(XI_GLOBAL(uint32_t, 0x10351708u));
    XI_GLOBAL(uint32_t, 0x10351708u) = (float)d2;
;
    if (t1 == 0u)
    {
        eax = t1;
        x0 = d3;
        goto L_1003600e;
    }
    eax = t1;
    x0 = d3;
    if ((XI_GLOBAL(uint32_t, 0x104638f5u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104638f5u));
        goto L_1003600e;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104638f5u));
    if (x0 == (double)(XI_GLOBAL(uint32_t, 0x10351708u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10351708u)), (*pnx_top), 0u, in_fswx);
        goto L_10036010;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10351708u)), (*pnx_top), 0u, in_fswx);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10351708u)) * (double)(XI_GLOBAL(uint32_t, 0x1032a34cu)));
    xi_fpush(pnx_st, pnx_top, d4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = machine_edx;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10463910u));
    t8 = (XI_GLOBAL(uint32_t, 0x10463910u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t9 = (SqsSeVolumeDirect(t8, t5, 0u, eax, &pnx_callee_eax), 0u);
    return;
L_1003600e: ;
L_10036010: ;
    return;
}

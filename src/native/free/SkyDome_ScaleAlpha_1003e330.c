/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_ScaleAlpha_1003e330.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t SkyDome_ScaleAlpha(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d3;
    uint32_t eax;
    uint32_t loc_4;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    double x0;
    d1 = (double)arg_0x8;
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))) goto L_1003e392;
    t2 = xi_ld8(self + (3));
    d3 = xi_fr(pnx_fcw, (double)(int32_t)t2 * (double)arg_0x8);
    if (!(d3 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        loc_4 = t2;
        x0 = d3;
        xi_fpush(pnx_st, pnx_top, x0);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t4 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        eax = (uint8_t)t4;
    }
    else
    {
        loc_4 = t2;
        x0 = d3;
        eax = 0u;
    }
    t5 = (uint8_t)eax << 0x18u | (xi_ld32(self + (0)) & 0xffffffu);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
    return arg1;
L_1003e392: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(self + (0))));
    return arg1;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzElemRef_OnRecvRequest_1001b400.h"

uint32_t KzElemRef_OnRecvRequest(unsigned char *self, uint32_t arg1, uint32_t in_fswx, uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax = 0u;
    if (xi_ld32(self + (40)) == 1u) goto L_1001b4a8;
    eax = xi_ld32(self + (40)) - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1001b467;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1001b4b7;
    }
    eax = eax - 1u;
    d1 = (double)arg_0x4;
    if (!(d1 < (double)(XI_GLOBAL(float, 0x1032961cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
        goto L_1001b443;
    }
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)arg_0x4);
    xi_st32(self + (120), (uint32_t)(0u));
    xi_st32(self + (116), (uint32_t)(arg1));
    xi_stf32(self + (112), (float)((float)d2));
    return (uint32_t)(eax);
L_1001b443: ;
    d3 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329990u)) - (double)arg_0x4);
    xi_st32(self + (112), (uint32_t)(0u));
    xi_stf32(self + (116), (float)((float)d3));
    d4 = xi_fr(pnx_fcw, (double)arg_0x4 - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(self + (120), (float)((float)d4));
    return (uint32_t)(eax);
L_1001b467: ;
    d5 = (double)arg_0x4;
    if (!(d5 < (double)(XI_GLOBAL(float, 0x1032961cu)))) goto L_1001b496;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
    d6 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)arg_0x4);
    xi_st32(self + (120), (uint32_t)(0u));
    xi_st32(self + (116), (uint32_t)(arg1));
    xi_stf32(self + (112), (float)((float)d6));
    *out_edx = arg1;
    return (uint32_t)(eax);
L_1001b496: ;
    xi_st32(self + (116), (uint32_t)(0x3f800000u));
    xi_st32(self + (112), (uint32_t)(0u));
    xi_st32(self + (120), (uint32_t)(0u));
    return (uint32_t)(eax);
L_1001b4a8: ;
    xi_st32(self + (112), (uint32_t)(0x3f800000u));
    xi_st32(self + (120), (uint32_t)(0u));
    xi_st32(self + (116), (uint32_t)(0u));
    eax = 0u;
L_1001b4b7: ;
    return (uint32_t)(eax);
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_ScreenDeltaToNdc_10027930.h"

uint32_t Gfx_ScreenDeltaToNdc(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
double d5;
    double d6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (164))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t2 = xi_ld32(pnx_sp0 + (-16)) >> 1u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    t3 = xi_ld32(pnx_sp0 + (-12)) >> 1u;
    t4 = arg_0x8;
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) / (double)(int32_t)t2);
    arg_0x8 = (uint32_t)(t3);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3f0u)) / (double)(int32_t)arg_0x8) * (double)xi_ldf32(XI_PTR(unsigned char *, t4) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)d6));
    *out_edx = t3;
    return t4;
    return 0u;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_SetOverlayProjection_10177420.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"

uint32_t ZoneMap_SetOverlayProjection(unsigned char *self, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
    double d10;
    double d11;
    double d12;
    double d8;
    double d9;
    uint32_t t1;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x2f4u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x2e8u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x2dcu));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x2fu));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x2e0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5));
    pnx_gcall_at((pnx_sp0_src - 0x54u), xi_ld32(XI_PTR(unsigned char *, t6 + 0xc8u)), 0x12u, 0u, t6, 0u, 3u, t5, 0x2fu, 0u);
    t7 = (*out_ecx);
    d8 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39590u)));
    xi_stf32(pnx_sp0 + (-88), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39590u)));
    xi_stf32(pnx_sp0 + (-92), (float)((float)d9));
    d10 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x2f0u))));
    xi_stf32(pnx_sp0 + (-96), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, atan2(xi_ldf64(XI_PTR(unsigned char *, 0x10329d40u)), (double)xi_ldf32(pnx_sp0 + (-68))));
    d12 = (double)(float)xi_fr(pnx_fcw, d11 + d11);
    xi_stf32(pnx_sp0 + (-100), (float)((float)d12));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    D3DXMatrixPerspectiveFovRH((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (pnx_sp0_src - 0x6cu), xi_as_f32(cow_f2bits(d12)), xi_as_f32(cow_f2bits(d10)), xi_as_f32(cow_f2bits(d9)), xi_as_f32(cow_f2bits(d8)), pnx_st, pnx_top, pnx_fcw);
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(3u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t13));
    pnx_gcall_at((pnx_sp0_src - 0x54u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu)))) + 0x94u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, 3u, t13, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)));
    return reg_eax;
}

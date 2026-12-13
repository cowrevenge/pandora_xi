/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cf410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_do_grid_draw_outline_101cf410.h"
#include "grid_draw_outline_10177b40.h"

void YkMyroom_do_grid_draw_outline(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t10;
;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    d1 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg1 * (double)(XI_GLOBAL(uint32_t, 0x10329a30u))) + (double)arg_0x14);
    xi_stf32(pnx_sp0 + (-80), (float)((float)d1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    d2 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg2 * (double)(XI_GLOBAL(uint32_t, 0x10329a30u))) + (double)arg_0x14);
    xi_stf32(pnx_sp0 + (-72), (float)((float)d2));
    d3 = (double)arg_0x14;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(cow_f2bits(d2)));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg3 >> 0x18u));
    d4 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a30u)) - xi_fr(pnx_fcw, d3 + d3));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg3 >> 0x10u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg3 >> 8u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3));
    d5 = (double)(float)xi_fr(pnx_fcw, d4 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg1 * (double)(XI_GLOBAL(uint32_t, 0x10329a30u))) + (double)arg_0x14));
    xi_stf32(pnx_sp0 + (-64), (float)((float)d5));
    d6 = (double)(float)xi_fr(pnx_fcw, d4 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg1 * (double)(XI_GLOBAL(uint32_t, 0x10329a30u))) + (double)arg_0x14));
    xi_stf32(pnx_sp0 + (-48), (float)((float)d6));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    d7 = (double)(float)xi_fr(pnx_fcw, d4 + d2);
    xi_stf32(pnx_sp0 + (-40), (float)((float)d7));
    d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg1 * (double)(XI_GLOBAL(uint32_t, 0x10329a30u))) + (double)arg_0x14);
    xi_stf32(pnx_sp0 + (-32), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, d4 + d2);
    xi_stf32(pnx_sp0 + (-24), (float)((float)d9));
    *out_edx = arg3 >> 8u;
    xi_st32(pnx_sp0 + (-108), xi_ld32(pnx_sp0 + (-16)));
    (grid_draw_outline((uint32_t)(uintptr_t)(pnx_sp0 + (-80)), arg3, arg3 >> 8u, arg3 >> 0x10u, arg3 >> 0x18u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx), 0u);
    t10 = in_edx;
    *out_edx = t10;
    return;
}

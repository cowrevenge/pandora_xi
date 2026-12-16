/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10033420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_SetQuatFromVector_Rad_10033420.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_normalize_copy_10027510.h"

void KzFQuat_SetQuatFromVector_Rad(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
double d1;
    double d2;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    d1 = xi_fr(pnx_fcw, (double)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0xc = (float)((float)d1);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    d2 = (double)(float)xi_fr(pnx_fcw, sin(d1));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d2));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-24)));
    (sceVu0OuterProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), arg1, arg2, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t3 = in_edx;
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t4 = vec3_normalize_copy((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_esi);
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(pnx_sp0 + (-20)));
    xi_stf32(self + (0), (float)((float)d5));
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(pnx_sp0 + (-20)));
    xi_stf32(self + (4), (float)((float)d6));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)xi_ldf32(pnx_sp0 + (-20)));
    xi_stf32(self + (8), (float)((float)d7));
    d8 = xi_fr(pnx_fcw, cos((double)arg_0xc));
    xi_stf32(self + (12), (float)((float)d8));
    return;
}

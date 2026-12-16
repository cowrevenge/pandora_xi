/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10181370_10181370.h"
#include "ZoneMapLoad_SegmentHitWithObjects_1016b1d0.h"

uint32_t VCalibrate2_fn_10181370(struct VCalibrate2 *self, uint32_t arg5, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d7;
    uint32_t eax;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    d1 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x4 + (double)(XI_GLOBAL(float, 0x1032a42cu)));
    xi_stf32(pnx_sp0 + (-36), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x4 + (double)(XI_GLOBAL(float, 0x1032a42cu)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)d2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)arg_0xc + (double)(XI_GLOBAL(float, 0x1032a42cu)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d3));
    d4 = (double)(float)xi_fr(pnx_fcw, (double)arg_0xc + (double)(XI_GLOBAL(float, 0x1032a42cu)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d4));
    d5 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 - (double)arg_0x10);
    xi_stf32(pnx_sp0 + (-32), (float)((float)d5));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-36)));
    t6 = ZoneMapLoad_SegmentHitWithObjects(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        goto L_101813db;
    }
    d7 = (double)xi_ldf32(pnx_sp0 + (-8));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)d7));
    return (arg5 & 0xffffff00u) | 1u;
L_101813db: ;
    return eax & 0xffffff00u;
    return eax;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10181210_10181210.h"
#include "KO_LineCollision_PfPfiii_101693b0_101693b0.h"

uint32_t VCalibrate2_fn_10181210(struct VCalibrate2 *self, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, float arg_0x8, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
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
    double d3;
    double d4;
    uint32_t eax;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    d1 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 + (double)arg_0x10);
    xi_stf32(pnx_sp0 + (-32), (float)((float)d1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-36)));
    t2 = KO_LineCollision_PfPfiii_101693b0(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), in_edi, in_edx, in_esi, in_fswx, in_ebp, in_edi, in_edx, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        goto L_10181273;
    }
    d3 = (double)xi_ldf32(pnx_sp0 + (-8));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d3));
    return (arg5 & 0xffffff00u) | 1u;
L_10181273: ;
    d4 = (double)arg_0x8;
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d4));
    return eax & 0xffffff00u;
    return eax;
}

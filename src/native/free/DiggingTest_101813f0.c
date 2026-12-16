/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101813f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DiggingTest_101813f0.h"
#include "KO_fn_1016a2d0_1016a2d0.h"

void DiggingTest(unsigned char *self, uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, float arg_0x8, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
double d1;
    double d2;
    double d3;
    double d6;
    double d7;
    uint32_t t4;
    uint32_t t5;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    d1 = (double)arg_0x8;
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)d1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 - (double)(XI_GLOBAL(uint32_t, 0x10336788u)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 + (double)arg_0x10);
    xi_stf32(pnx_sp0 + (-32), (float)((float)d3));
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-44)));
    t4 = (uint32_t)(uintptr_t)(KO_fn_1016a2d0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), XI_CAST(struct KO *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if ((uint8_t)t4 == 0u) goto L_10181463;
    t5 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t5));
    return;
L_10181463: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    d6 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 + (double)(XI_GLOBAL(uint32_t, 0x10336788u)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)d6));
    d7 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x8 - (double)(XI_GLOBAL(uint32_t, 0x1033678cu)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d7));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t8 = (uint32_t)(uintptr_t)(KO_fn_1016a2d0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), XI_CAST(struct KO *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if ((uint8_t)t8 != 0u)
    {
        t9 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t9));
    }
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102999c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsdGlow_ApplyShader_102999c0.h"
#include "SqgxContext_SetViewportVec4_10283990.h"
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"

uint32_t SqsdGlow_ApplyShader(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
double d3;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_30;
    uint32_t t1;
    uint32_t t2;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x40800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x41800000u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x43800000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x47800000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x4f800005u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x5f7fffd8u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (96)) == 0u) goto L_10299a1d;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-52)));
    t1 = (SqsdPassTest_TestSeparationHalf(arg2, edx, 0u, arg2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if (t1 != 2u) goto L_10299a1d;
    eax = t1;
    edx = (uint32_t)((int32_t)t1 >> 0x1fu);
    if (edx != 0u) goto L_10299a1d;
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    return eax & 0xffffff00u;
L_10299a1d: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    if ((t2 | (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) >> 0x1fu)) == 0u)
    {
        eax = t2;
        ecx = t2 | (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) >> 0x1fu);
        loc_30 = t2;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (88));
    }
    else
    {
        eax = t2;
        ecx = t2 | (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) >> 0x1fu);
        edx = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) >> 0x1fu);
        loc_30 = t2;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (88));
        if (edx != 0u) goto L_10299a37;
        if (eax < 6u) goto L_10299a48;
L_10299a37: ;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(6u));
        eax = 6u;
        loc_30 = 6u;
L_10299a48: ;
        x0 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)))));
    }
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    d3 = (double)(float)xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (76)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d3));
    d4 = (double)(float)xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (80)));
    xi_stf32(pnx_sp0 + (-36), (float)((float)d4));
    d5 = (double)(float)xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (84)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d5));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)(double)(int32_t)loc_30));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t6 = (SqgxContext_SetViewportVec4(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)))), 0u);
    t7 = in_ecx;
    t8 = in_edx;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x400000u));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
    t9 = (sqgxContext_SelectShaderMode(0x400000u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return (t9 & 0xffffff00u) | (uint8_t)(t9 | 0xffu);
    return eax;
}

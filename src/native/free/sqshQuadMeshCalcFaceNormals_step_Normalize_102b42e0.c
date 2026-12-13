/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b42e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshQuadMeshCalcFaceNormals_step_Normalize_102b42e0.h"
#include "SqVec_Normalize_10274910.h"
#include "sq_vec3_copy_10274670.h"

void sqshQuadMeshCalcFaceNormals_step_Normalize(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d1;
    double d2;
    double d3;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t4;
    double x0;
    double x1;
    double x2;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    d1 = (double)(float)(double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    d2 = (double)(float)(double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    d3 = (double)(float)(double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    xi_stf32(pnx_sp0 + (-4), (float)((float)d3));
    if ((int32_t)arg3 <= 0)
    {
        x2 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = arg2;
    }
    else
    {
        x2 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        x1 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        x0 = (double)(XI_GLOBAL(uint32_t, 0x103295d8u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
        edx = arg2;
        esi = 0u;
L_102b4318: ;
        if (esi != arg3 - 1u)
        {
            eax = edx + 0xcu;
            ecx = edx;
            edx = edx + 0xcu;
        }
        else
        {
            ecx = edx;
            edx = edx + 0xcu;
            eax = arg2;
        }
        if ((int32_t)(esi + 1u) < (int32_t)arg3)
        {
            esi = esi + 1u;
            x2 = xi_fr(pnx_fcw, x2 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)))));
            x1 = xi_fr(pnx_fcw, x1 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)))));
            x0 = xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)))));
            goto L_102b4318;
        }
        x2 = xi_fr(pnx_fcw, x2 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)))));
        x1 = xi_fr(pnx_fcw, x1 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)))));
        x0 = xi_fr(pnx_fcw, x0 - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)))));
        xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)x2));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x1));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x0));
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-24)));
    t4 = (SqVec_Normalize((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    (sq_vec3_copy(XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b79b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a_102b79b0.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "sq_vec3_copy_10274670.h"

void sqshSuQuadMeshCalcFaceNormals_step_ZeroDwords_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    double x2;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    (SqVec_ZeroDwords(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    if ((int32_t)arg3 <= 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
        eax = 0u;
        ecx = arg1 + 4u;
        x2 = (double)xi_ldf32(pnx_sp0 + (-4));
        x1 = (double)xi_ldf32(pnx_sp0 + (-8));
        x0 = (double)xi_ldf32(pnx_sp0 + (-12));
L_102b79e0: ;
        t3 = xi_divs(eax + 1u, arg3);
        t4 = xi_mods(eax + 1u, arg3);
        if ((int32_t)(eax + 1u) < (int32_t)arg3)
        {
            eax = eax + 1u;
            x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu + 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))));
            x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu + 8u))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu)))));
            x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu + 8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu + 4u)))));
            ecx = ecx + 0xcu;
            goto L_102b79e0;
        }
        edx = t4 * 3u;
        x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu + 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)))));
        x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu + 8u))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu)))));
        x0 = xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu + 8u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + t4 * 0xcu + 4u)))));
        ecx = ecx + 0xcu;
        xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)x2));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x1));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x0));
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t5 = (SqVec_Normalize((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    if ((int32_t)arg3 > 0)
    {
        eax = t5;
        edx = t6;
        esi = arg2;
        edi = arg3;
L_102b7a4a: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t7 = (sq_vec3_copy(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
        t8 = machine_edx;
        if (edi != 1u)
        {
            eax = t7;
            edx = t8;
            esi = esi + 0xcu;
            edi = edi - 1u;
            goto L_102b7a4a;
        }
    }
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return;
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bb4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_inner_step_102bb4b0.h"

void sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_inner_step(uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
double d1;
    double d2;
    double d3;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    ebx = 0u;
L_102bb4c6: ;
    xi_st32(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (uint32_t)(0u));
    ecx = 0x103c7b00u + ebx;
    edx = arg1 + 8u;
    esi = 3u;
L_102bb4df: ;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d3));
    if (esi != 1u)
    {
        ecx = ecx + 4u;
        edx = edx + 0xcu;
        esi = esi - 1u;
        goto L_102bb4df;
    }
    if ((int32_t)(ebx + 0xcu) < 36)
    {
        eax = eax + 0xcu;
        ebx = ebx + 0xcu;
        goto L_102bb4c6;
    }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    edi = arg1;
    ecx = 9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
}

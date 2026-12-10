/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bba00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_inner_step_a_102bba00.h"

void sqshSuQuadMeshPrepareControlPoints_inner_step_a(uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[260];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 220;
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_ac;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(8u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
    ebp = (XI_GLOBAL(uint32_t, 0x109f8258u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    loc_ac = 8u;
L_102bba2a: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    ecx = ebp;
    edx = arg2 + 8u;
    ebx = 8u;
L_102bba3d: ;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d3));
    if (ebx != 1u)
    {
        ecx = ecx + 4u;
        edx = edx + 0xcu;
        ebx = ebx - 1u;
        goto L_102bba3d;
    }
    xi_st32(pnx_sp0 + (-172), (uint32_t)(loc_ac - 1u));
    if (loc_ac != 1u)
    {
        eax = eax + 0xcu;
        ebp = ebp + 0x38u;
        esi = esi + 0xcu;
        loc_ac = loc_ac - 1u;
        goto L_102bba2a;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    ecx = (XI_GLOBAL(uint32_t, 0x109f8258u)) + 0x1c0u;
    ebp = 6u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
L_102bba94: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    edx = arg2 + 8u;
    ebx = 0xeu;
L_102bbaa5: ;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)((float)d4));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d6));
    if (ebx != 1u)
    {
        ecx = ecx + 4u;
        edx = edx + 0xcu;
        ebx = ebx - 1u;
        goto L_102bbaa5;
    }
    ecx = ecx + 4u;
    if (ebp != 1u)
    {
        eax = eax + 0xcu;
        ebp = ebp - 1u;
        esi = esi + 0xcu;
        goto L_102bba94;
    }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    edi = arg2;
    ecx = 0x2au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
}

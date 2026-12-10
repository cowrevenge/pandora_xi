/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bbe60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_inner_step_102bbe60.h"

void sqshSuQuadMeshPrepareControlPoints_inner_step(uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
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
    uint32_t loc_70;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(4u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    ebp = (XI_GLOBAL(uint32_t, 0x109f8264u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    loc_70 = 4u;
L_102bbe84: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    ecx = ebp;
    edx = arg2 + 8u;
    ebx = 4u;
L_102bbe97: ;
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
        goto L_102bbe97;
    }
    xi_st32(pnx_sp0 + (-112), (uint32_t)(loc_70 - 1u));
    if (loc_70 != 1u)
    {
        eax = eax + 0xcu;
        ebp = ebp + 0x24u;
        esi = esi + 0xcu;
        loc_70 = loc_70 - 1u;
        goto L_102bbe84;
    }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    ecx = (XI_GLOBAL(uint32_t, 0x109f8264u)) + 0x90u;
    ebp = 5u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
L_102bbeee: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    edx = arg2 + 8u;
    ebx = 9u;
L_102bbeff: ;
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
        goto L_102bbeff;
    }
    ecx = ecx + 4u;
    if (ebp != 1u)
    {
        eax = eax + 0xcu;
        ebp = ebp - 1u;
        esi = esi + 0xcu;
        goto L_102bbeee;
    }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108));
    edi = arg2;
    ecx = 0x1bu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
}

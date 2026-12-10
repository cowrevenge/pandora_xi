/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bada0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_inner_step_c_102bada0.h"

void sqshSuQuadMeshPrepareControlPoints_inner_step_c(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[316];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 276;
double d2;
    double d3;
    double d4;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_dc;
    uint32_t loc_e0;
    uint32_t loc_e4;
    uint32_t t1;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-232), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x109f8228u + xi_ld32(XI_PTR(unsigned char *, arg1) + (300)) * 0xcu - 0x24u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t1));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (300)) * 2u + 1u) <= 0)
    {
        edx = t1;
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (300)) * 2u + 1u;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (300)) * 2u + 8u;
    }
    else
    {
        edx = t1;
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (300)) * 2u + 1u;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (300)) * 2u + 8u;
        loc_dc = t1;
        xi_st32(pnx_sp0 + (-224), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(esi));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
        ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212));
        loc_e0 = edx;
        loc_e4 = esi;
L_102bade8: ;
        xi_st32(XI_PTR(unsigned char *, ebx) + (-4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(0u));
        ecx = loc_e0;
        edx = arg2 + 8u;
        ebp = esi;
L_102bae00: ;
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)((float)d2));
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)((float)d3));
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d4));
        if (ebp != 1u)
        {
            ecx = ecx + 4u;
            edx = edx + 0xcu;
            ebp = ebp - 1u;
            goto L_102bae00;
        }
        t5 = edi * 4u + loc_e0;
        xi_st32(pnx_sp0 + (-224), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(loc_e4 - 1u));
        if (loc_e4 != 1u)
        {
            eax = eax + 0xcu;
            ebx = ebx + 0xcu;
            loc_e0 = t5;
            loc_e4 = loc_e4 - 1u;
            goto L_102bade6;
        }
        edx = loc_dc;
    }
    if ((int32_t)esi < (int32_t)edi)
    {
        xi_st32(pnx_sp0 + (-228), (uint32_t)(edi - esi));
        eax = esi * 0xcu + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
        ebx = esi * 0xcu + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212));
        ebp = edx + edi * esi * 4u;
        loc_e4 = edi - esi;
L_102bae72: ;
        xi_st32(XI_PTR(unsigned char *, ebx) + (-4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(0u));
        if ((int32_t)edi > 0)
        {
            ecx = ebp;
            edx = arg2 + 8u;
            esi = edi;
L_102bae8e: ;
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8)));
            xi_stf32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)((float)d6));
            d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)));
            xi_stf32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)((float)d7));
            d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
            xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d8));
            if (esi != 1u)
            {
                ecx = ecx + 4u;
                edx = edx + 0xcu;
                esi = esi - 1u;
                goto L_102bae8e;
            }
        }
        xi_st32(pnx_sp0 + (-228), (uint32_t)(loc_e4 - 1u));
        if (loc_e4 != 1u)
        {
            eax = eax + 0xcu;
            ebx = ebx + 0xcu;
            ebp = ebp + edi * 4u;
            loc_e4 = loc_e4 - 1u;
            goto L_102bae72;
        }
    }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    edi = arg2;
    ecx = 0x36u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return;
L_102bade6: ;
    goto L_102bade8;
}

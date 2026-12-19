/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031dd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_cintrindisp2_1031dd70_1031dd70.h"
#include "free_ctrandisp2_1031de3a_1031de3a.h"

uint32_t free_cintrindisp2_1031dd70(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_ebx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_c0 = 0u;
    uint32_t pnx_callee_c2 = 0u;
    uint32_t pnx_callee_c3 = 0u;
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[800];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 760;
double d11;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    ;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);
;
    switch (pnx_entry)
    {
    case 0x1031dd90u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_1031dd90;
    case 0x1031dd9cu: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); goto E_1031dd9c;
    default: break;
    }
E_1031dd70:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-728), (uint32_t)(in_ebx));
    xi_st16(pnx_sp0 + (-168), (uint16_t)((uint16_t)pnx_fcw));
    t1 = (XI_GLOBAL(uint32_t, 0x103d3810u));
    if (t1 == 0u)
    {
E_1031dd9f:
        xi_stf64(pnx_sp0 + (-138), (double)(xin1));
        xi_stf64(pnx_sp0 + (-130), (double)(xin0));
    }
E_1031dd8b:
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, xin1);
    xi_fpush(pnx_st, pnx_top, xin0);
    xi_st32(pnx_sp0 + (-732), xi_ld32(pnx_sp0 + (-728)));

    t2 = (uint32_t)(uintptr_t)(pnx_gcall(0x1031afb7u, 0x7u, (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(in_edx), 0u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = machine_ebx;
    d6 = xi_fpop(pnx_st, pnx_top);
    d7 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) - 2u) & 7u;
    eax = t2;
    ecx = t3;
    edx = t4;
    ebx = t5;
    x1 = d6;
    x0 = d7;
E_1031dd90:
    t8 = xi_ld8(pnx_sp0 + (-716));
    xi_st8(pnx_sp0 + (-716), (uint8_t)((uint8_t)(t8 | 3u)));
    *out_ebx = ebx;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, x1);
    xi_st32(pnx_sp0 + (728), xi_ld32(pnx_sp0 + (-728)));

    t9 = (free_ctrandisp2_1031de3a(0u, 0u, 0u, 0u, 0u, 0u, eax, 0u, ebx, 0u, 0u, 0u, eax, 0u, ebx, 0u, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_c0, &pnx_callee_c2, &pnx_callee_c3, &pnx_callee_df, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    (*pnx_top) = ((*pnx_top) - 1u) & 7u;
    eax = t9;
    edx = t10;
    x1 = d11;
E_1031dd9c:
    *out_ebx = xi_ld32(pnx_sp0 + (-728));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_fpush(pnx_st, pnx_top, x1);
    return eax;
    return eax;
}

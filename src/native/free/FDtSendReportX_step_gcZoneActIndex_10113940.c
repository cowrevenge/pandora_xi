/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10113940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSendReportX_step_gcZoneActIndex_10113940.h"
#include "gcZoneActIndex_100fc2e0.h"

uint32_t FDtSendReportX_step_gcZoneActIndex(uint32_t arg2, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(pnx_sp0 + (-32), (uint8_t)((uint8_t)eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-40)));
    t1 = (gcZoneActIndex(&pnx_callee_eax), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t1 * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t1 * 4u));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
        t7 = xi_ld32(XI_PTR(unsigned char *, eax) + (44));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t7));
    }
    xi_st8(pnx_sp0 + (-31), (uint8_t)(0x20u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    edi = arg2;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return arg2 + 0x20u;
    return eax;
}

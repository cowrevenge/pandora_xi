/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetDwordCell_10257940.h"
#include "DmsgText_GetDwordEntry_10257820.h"
#include "DmsgText_GetRowBase_10257890.h"

uint32_t DmsgText_GetDwordCell(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 < xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (40))) goto L_10257955;
    edx = xi_ld32(self + (4));
    *out_edx = edx;
    return 0u;
L_10257955: ;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(DmsgText_GetRowBase((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = in_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t4 = DmsgText_GetDwordEntry(t1, arg2, &pnx_callee_edx);
    t5 = in_edx;
    *out_edx = t5;
    return t4;
    return 0u;
}

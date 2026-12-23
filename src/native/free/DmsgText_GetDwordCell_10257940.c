/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetDwordCell_10257940.h"
#include "DmsgText_GetDwordEntry_10257820.h"
#include "DmsgText_GetRowBase_10257890.h"

uint32_t DmsgText_GetDwordCell(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 < xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (40))) goto L_10257955;
    edx = xi_ld32(self + (4));
    *out_edx = edx;
    return 0u;
L_10257955: ;
    *out_edx = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(DmsgText_GetRowBase((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = DmsgText_GetDwordEntry(t1, arg2, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}

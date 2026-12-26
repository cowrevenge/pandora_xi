/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetDwordCell_wrapper_10257e30.h"
#include "DmsgText_GetDwordCell_10257940.h"

uint32_t DmsgText_GetDwordCell_wrapper(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax = DmsgText_GetDwordCell(XI_CAST(unsigned char *, arg0), arg1, arg2, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx);
    *out_edx = pnx_callee_edx;
    return eax;
    return eax;
}

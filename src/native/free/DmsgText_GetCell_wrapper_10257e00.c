/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetCell_wrapper_10257e00.h"
#include "DmsgText_GetCell_102578d0.h"

uint32_t DmsgText_GetCell_wrapper(uint32_t p1, uint32_t p2, uint32_t p3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax = DmsgText_GetCell(0u, XI_CAST(unsigned char *, p1), p2, p3, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_edx = (*out_edx);
    return eax;
    return eax;
}

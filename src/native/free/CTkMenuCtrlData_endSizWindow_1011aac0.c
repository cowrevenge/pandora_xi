/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011aac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_endSizWindow_1011aac0.h"
#include "KO_MapLocation_fn_10009dc0_10009dc0.h"

uint32_t CTkMenuCtrlData_endSizWindow(uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    return (uint32_t)((KO_MapLocation_fn_10009dc0(0u, XI_CAST(struct KO_MapLocation *, 0u), (*out_ecx), 273554288u, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi), pnx_callee_eax));
/* COW_LIFTED END */
}

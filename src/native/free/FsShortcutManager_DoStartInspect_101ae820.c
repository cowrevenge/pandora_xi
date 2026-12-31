/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_DoStartInspect_101ae820.h"
#include "CTkInspect_BeginInspect_101347b0.h"

void FsShortcutManager_DoStartInspect(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkInspect_BeginInspect(0u, 0u, 0u, 1u, (uint32_t)((*out_eax)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_edi, in_esi, (pnx_esp - 0x10u), 1u, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}

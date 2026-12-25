/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ab70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexMgr_UploadPumpEntry_1003ab70.h"
#include "TexMgr_UploadPump_1003abb0.h"

void TexMgr_UploadPumpEntry(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = pnx_gcall(0x1003abb0u, 0x6u, 0u, (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 0u)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}

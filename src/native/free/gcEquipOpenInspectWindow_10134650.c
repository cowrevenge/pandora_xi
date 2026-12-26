/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcEquipOpenInspectWindow_10134650.h"
#include "CTkInspect_OpenWindows_10134670.h"

void gcEquipOpenInspectWindow(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x105781b8u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x105781b8u)) != 0) {
        (CTkInspect_OpenWindows(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), 0xffffffff, 1, in_eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_zf, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
      }
      return;
/* COW_LIFTED END */
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "TargetMenu_MessageSetCtor_10154070.h"
#include "fn_103134c6_103134c6.h"

void CTkSocial_fn_10153ff0(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x10578764u)) & 1) == 0) {
        XI_GLOBAL(uint32_t, 0x10578764u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10578764u)) | 1);
;
        *out_eax = (TargetMenu_MessageSetCtor(274171608u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = fn_103134c6(269828144u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      *out_eax = (uint32_t)(0x105786d8u); return;
/* COW_LIFTED END */
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "TargetMenu_MessageSetCtor_10154070.h"
#include "fn_103134c6_103134c6.h"

void CTkSocial_fn_10153ff0(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x10578764u)) & 1) == 0) {
        XI_GLOBAL(uint32_t, 0x10578764u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10578764u)) | 1);
;
        (TargetMenu_MessageSetCtor(274171608u, in_eax, in_edx, &pnx_callee_eax), 0u);
        fn_103134c6(269828144u, in_eax, in_edx, in_eax, in_ecx, &pnx_callee_ecx, &pnx_callee_edx);
      }
      *out_eax = (uint32_t)(0x105786d8u); return;
/* COW_LIFTED END */
}

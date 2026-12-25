/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bd760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetSingleton_100bd760.h"
#include "XiEvent_GetSingleton_step_ClearListHeader_100bd820.h"
#include "fn_103134c6_103134c6.h"

void XiEvent_GetSingleton(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((XI_GLOBAL(uint32_t, 0x1048a2e1u)) & 1) == 0) {
        XI_GLOBAL(uint32_t, 0x1048a2e1u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1048a2e1u)) | 1);
;
        *out_eax = (XiEvent_GetSingleton_step_ClearListHeader(273193400u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = fn_103134c6(269211552u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      *out_eax = (uint32_t)(0x104899b8u); return;
/* COW_LIFTED END */
}

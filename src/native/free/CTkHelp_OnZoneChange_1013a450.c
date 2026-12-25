/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_OnZoneChange_1013a450.h"
#include "CTkHelp_OnZoneChange_call_helper_helper_1013a000.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

void CTkHelp_OnZoneChange(uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);
*out_ecx = (XI_GLOBAL(uint32_t, 0x105781fcu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CTkHelp_OnZoneChange_call_helper_helper((*out_eax), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, (in_esi + 32u)), 0xffffffff), 0u);
      return;
/* COW_LIFTED END */
}

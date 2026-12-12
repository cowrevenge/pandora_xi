/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelp_OnZoneChange_1013a450.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

void CTkHelp_OnZoneChange(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(void))(uintptr_t)0x1013a000u)();
      (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, (in_esi + 32u)), 0xffffffff), 0u);
      return;
/* COW_LIFTED END */
}

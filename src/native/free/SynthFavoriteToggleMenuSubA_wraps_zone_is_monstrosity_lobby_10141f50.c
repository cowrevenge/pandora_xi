/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby_10141f50.h"
#include "CTkItemData_GetItemDataMenber_wrapper_shared_step_10141e70.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

void SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    iVar2 = (CTkItemData_GetItemDataMenber_wrapper_shared_step(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar2 == param_1 + 0xf000) {
        *out_eax = (uint32_t)(-0x7faf6fb0); return;
      }
      cVar1 = zone_is_monstrosity_lobby();
      *out_eax = (uint32_t)((-(uint32_t)(cVar1 != '\0') & 0x404040) + 0x80404040); return;
/* COW_LIFTED END */
}

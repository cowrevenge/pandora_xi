/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zone_is_monstrosity_lobby_wrapper_10141f80.h"
#include "zone_is_monstrosity_lobby_10141b80.h"

void zone_is_monstrosity_lobby_wrapper(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    uVar2 = pnx_gcall_at(pnx_esp, 0x10141c40u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
      if ((uVar2 & 0xff) == param_1) {
        *out_eax = (uint32_t)(-0x7faf6fb0); return;
      }
      cVar1 = zone_is_monstrosity_lobby();
      *out_eax = (uint32_t)((-(uint32_t)(cVar1 != '\0') & 0x404040) + 0x80404040); return;
/* COW_LIFTED END */
}

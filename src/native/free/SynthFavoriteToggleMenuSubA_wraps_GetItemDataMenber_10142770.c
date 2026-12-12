/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber_10142770.h"

void SynthFavoriteToggleMenuSubA_wraps_GetItemDataMenber(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)(in_eax);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      if (xi_ld16(XI_PTR(unsigned char *, iVar1) + (5436)) == (uint32_t)0x0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *out_eax = (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar1) + (5436))) + (0))); return;
/* COW_LIFTED END */
}

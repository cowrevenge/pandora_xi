/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ee40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_do_Clear_1022ee40.h"
#include "DmsgText_Clear_10257b80.h"
#include "MenuPanels_Clear_1022ed00.h"

void forward_do_Clear(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      (MenuPanels_Clear(XI_CAST(uint32_t *, in_ecx)), 0u);
      (DmsgText_Clear(XI_CAST(uint32_t *, (in_esi + 104u))), 0u);
      ((uint32_t (*)(void))(uintptr_t)0x101c5920u)();
      xi_st32(XI_PTR(unsigned char *, param_1) + (132), (uint32_t)(0xffffffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (144), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}

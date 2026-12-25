/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_MessageSetCtor_10154070.h"
#include "DmsgText_Clear_10257b80.h"
#include "MenuPanels_Clear_1022ed00.h"

void TargetMenu_MessageSetCtor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      *out_eax = (MenuPanels_Clear(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 8))), 0u);
      *out_eax = (DmsgText_Clear(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 100))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (124), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (128), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}

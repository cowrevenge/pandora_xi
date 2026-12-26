/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221ce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_EnableDrawCursor_10221ce0.h"
#include "menu_abisortw_fn_10221ed0_10221ed0.h"

void KaListBox_EnableDrawCursor(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (98), (uint8_t)(1));
      }
      if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (92)) >> 1 & 1) == 1) {
        menu_abisortw_fn_10221ed0(XI_CAST(struct menu_abisortw *, (*out_ecx)), in_eax, (*out_ecx), (*out_edx), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, out_edx);
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (92), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, param_1) + (92)) & 0xfd));
      return;
/* COW_LIFTED END */
}

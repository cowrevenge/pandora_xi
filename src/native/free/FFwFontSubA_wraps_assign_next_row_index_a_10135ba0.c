/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_wraps_assign_next_row_index_a_10135ba0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FFwFont_menu_mcresed_10134e70.h"

uint32_t FFwFontSubA_wraps_assign_next_row_index_a(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)(*(uint32_t *)((char *)(param_1) + 28u)) == 1) {
        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781c8u))) + (4), (uint8_t)(0));
        *out_eax = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 274864184u), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8)), 0, (*out_edx), &pnx_callee_edx), 0u);
        return 0;
      }
      return (FFwFont_menu_mcresed(pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}

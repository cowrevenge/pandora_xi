/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFont_dtor_10135230.h"
#include "CTkInspect_do_Rebuild_10134f00.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FFwFont_menu_mcresed_10134e70.h"

uint32_t FFwFont_dtor(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x105781bcu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781bcu))) + (28)) == 1) {
        return (FFwFont_menu_mcresed(pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return 1;
      }
      (CTkInspect_do_Rebuild(65535u, 2u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 274864184u), xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781bcu))) + (8)), 0, (*out_edx), &pnx_callee_edx), 0u);
      return 0;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}

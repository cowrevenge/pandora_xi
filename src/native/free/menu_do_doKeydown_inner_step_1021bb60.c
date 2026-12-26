/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021bb60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_doKeydown_inner_step_1021bb60.h"
#include "FaqWndMainW_OpenWindow_10217a40.h"

uint32_t menu_do_doKeydown_inner_step(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x106646a0u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x106646a0u)) == 0) {
        return 0;
      }
      return (FaqWndMainW_OpenWindow(0u, XI_CAST(unsigned char *, 0u), (XI_GLOBAL(uint32_t, 0x106646a0u)), in_ebp, in_ebx, in_edi, in_esi, in_zf, in_ebp, in_edi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}

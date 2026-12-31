/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fae20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnActive_101fae20.h"
#include "YkWndMapMain_YkWndMapMain_edit_mark_input_101f8b90.h"

uint32_t YkWndMapMain_OnActive(uint32_t *param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_2 == '\0') && ((*(uint16_t *)((char *)(param_1) + 22u)) == 1)) {
        return (YkWndMapMain_YkWndMapMain_edit_mark_input(XI_CAST(struct YkWndMapMain *, (*out_ecx)), (*out_edx), 0u, 0u, (*out_edx), pnx_esp, arg_0x4, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        return 1;
      }
      return 0;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}

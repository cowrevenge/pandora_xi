/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwErrorConst_1023e4a0.h"
#include "IwSetErrorStringMain_wrapper_1023be20.h"
#include "Iw_show_menu_and_wait_1023e0c0.h"

void IwErrorConst(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (IwSetErrorStringMain_wrapper((*out_eax), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      (Iw_show_menu_and_wait((XI_GLOBAL(uint32_t, 0x10668ff4u)), 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}

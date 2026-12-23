/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bcca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gamepad_config_launch_wrapper_101bcca0.h"
#include "gamepad_config_launch_101bccb0.h"

void gamepad_config_launch_wrapper(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    gamepad_config_launch(0u, 0u, in_ebp, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}

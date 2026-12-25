/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x0DB_config_language_wrapper_b_100e4610.h"
#include "send_0x0DB_config_language_100e4630.h"

void send_0x0DB_config_language_wrapper_b(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      uVar1 = send_0x0DB_config_language(0, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (184312)), (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}

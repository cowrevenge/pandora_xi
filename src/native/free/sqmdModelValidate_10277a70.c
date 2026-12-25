/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10277a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelValidate_10277a70.h"
#include "sq_debug_printf_102858b0.h"

void sqmdModelValidate(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (168));
      if ((uVar1 & 1) == 0) {
        *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        uVar1 = sq_debug_printf(272316488u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
      }
      if ((uVar1 & 2) == 0) {
        *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        uVar1 = sq_debug_printf(272316444u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
      }
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)((((uint32_t)((uVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(0xff) & 0xffu))) & 0xffu)); return;
/* COW_LIFTED END */
}

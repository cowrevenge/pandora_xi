/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103194a2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "write_string_103194a2.h"
#include "write_char_1031943c.h"

void write_string(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = in_ebx;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if (0 < param_2) {
        do {
          param_2 = param_2 + -1;
          cVar1 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0));
          param_1 = param_1 + 1;
          (write_char((int)cVar1, param_3, param_4, in_ebx, (*out_edx), (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          if (xi_ld32(XI_PTR(unsigned char *, param_4) + (0)) == -1) {
            return;
          }
        } while (0 < param_2);
      }
      return;
/* COW_LIFTED END */
}

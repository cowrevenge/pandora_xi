/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c71a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkBitmap_dtor_wrapper_a_101c71a0.h"
#include "YkBitmap_dtor_101c6c90.h"

void YkBitmap_dtor_wrapper_a(uint32_t param_1, uint32_t *param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)(YkBitmap_dtor(in_ecx, in_eax, &pnx_callee_eax), 0u);
      if (puVar1 == (uint32_t)0x0) {
        *out_eax = (uint32_t)(1); return;
      }
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)));
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}

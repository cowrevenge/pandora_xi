/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkSoldier_compare_small_101d6dc0.h"
#include "soldier_copy_block_routine_101d7080.h"

void YkSoldier_compare_small(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
      if (iVar1 < 100) {
        piVar2 = (uint32_t)(param_1 + 0xc + iVar1 * 8);
        do {
          if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == -1) {
            *out_eax = (uint32_t)(param_1 + 8 + iVar1 * 8); return;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 4u * (uint32_t)(2);
        } while (iVar1 < 100);
      }
      soldier_copy_block_routine(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, (pnx_sp0_src - 0xcu), out_edx);
      *out_eax = (uint32_t)(param_1 + 800); return;
/* COW_LIFTED END */
}

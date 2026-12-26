/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030bf31.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflate_trees_fixed_1030bf31.h"

void D3DX_inflate_trees_fixed(uint32_t param_1, uint32_t *param_2, uint32_t *param_3, uint32_t *param_4, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = (XI_GLOBAL(uint32_t, 0x103cee58u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x103cee58u))));
      *(uint32_t *)((char *)(param_2) + 0u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x103cee5cu)));
;
      *(uint32_t *)((char *)(param_3) + 0u) = (uint32_t)(0x103cee60u);
;
      *(uint32_t *)((char *)(param_4) + 0u) = (uint32_t)(0x103cfe60u);
;
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}

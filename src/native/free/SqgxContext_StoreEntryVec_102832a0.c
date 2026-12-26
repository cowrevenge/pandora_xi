/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102832a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_StoreEntryVec_102832a0.h"

void SqgxContext_StoreEntryVec(uint32_t *param_1, uint32_t *out_eax)
{
*out_eax = (XI_GLOBAL(uint32_t, 0x1099d200u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x794 +
       ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1932)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1936)) * 8) * 0xc), (uint32_t)((*(uint32_t *)((char *)(param_1) + 0u))));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) +
       ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1932)) + 0xa2 + (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1936)) * 8) * 0xc), (uint32_t)((*(uint32_t *)((char *)(param_1) + 4u))));
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x79c +
       ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1932)) + (int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1936)) * 8) * 0xc), (uint32_t)((*(uint32_t *)((char *)(param_1) + 8u))));
      XI_GLOBAL(uint32_t, 0x109a2720u) = (uint32_t)(1);
;
      return;
/* COW_LIFTED END */
}

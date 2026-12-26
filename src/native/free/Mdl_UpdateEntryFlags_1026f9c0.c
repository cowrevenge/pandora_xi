/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_UpdateEntryFlags_1026f9c0.h"

void Mdl_UpdateEntryFlags(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
*out_edx = param_3;
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = (uint32_t)(param_1 * 0xc0 + (XI_GLOBAL(uint32_t, 0x1099aedcu)));
      param_2 = param_2 & 0x32c;
      if (param_3 == -1) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) ^ param_2));
        return;
      }
      if (param_3 == 0) {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) & ~param_2));
        return;
      }
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) | param_2));
      return;
/* COW_LIFTED END */
}

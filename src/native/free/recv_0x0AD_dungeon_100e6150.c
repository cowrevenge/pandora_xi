/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x0AD_dungeon_100e6150.h"

void recv_0x0AD_dungeon(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t eax, uint32_t *out_eax)
{
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    const uint32_t cow_eax_base = (uint32_t)(param_1);   /* what the guest left in the rest of eax when it wrote only the low part */
    int iVar1;
    uint32_t puVar2;
    puVar2 = (uint32_t)(param_1 + 0x3c2b8);
      for (iVar1 = 0x20; param_3 = param_3 + 4u * (uint32_t)(1), iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_3) + (0))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (246452), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (246452)) | 1));
      *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}

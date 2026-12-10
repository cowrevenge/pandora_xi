/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_cipher_encrypt_shared_step_100df780.h"

void net_cipher_encrypt_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    iVar2 = 0;
      uVar1 = 0;
      if (param_2 != 0) {
        do {
          iVar2 = iVar2 + (int32_t)xi_ld32(XI_PTR(unsigned char *, param_3 + 0x600 + (int8_t)xi_ld8(XI_PTR(unsigned char *, uVar1 + param_1)) * 4));
          uVar1 = uVar1 + 1;
        } while (uVar1 < param_2);
      }
      *out_eax = (uint32_t)((int)(iVar2 + 7 + (iVar2 + 7 >> 0x1f & 7U)) >> 3); return;
/* COW_LIFTED END */
}

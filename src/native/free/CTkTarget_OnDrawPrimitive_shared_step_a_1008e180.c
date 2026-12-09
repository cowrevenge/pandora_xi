/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_OnDrawPrimitive_shared_step_a_1008e180.h"

void CTkTarget_OnDrawPrimitive_shared_step_a(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    if (((*(uint32_t *)((char *)(param_1) + 464u)) & 0x100) != 0) {
        piVar2 = 0x10480af0u;
        do {
          iVar1 = xi_ld32(XI_PTR(unsigned char *, piVar2) + (0));
          if ((((iVar1 != 0) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (160)) != 0)) &&
              (((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (506)) == (int16_t)(*(uint16_t *)((char *)(param_1) + 116u)) ||
               ((int16_t)xi_ld16(XI_PTR(unsigned char *, iVar1) + (672)) == (int16_t)(*(uint16_t *)((char *)(param_1) + 116u)))))) &&
             ((xi_ld32(XI_PTR(unsigned char *, iVar1) + (300)) >> 0x16 & 1) == 0)) {
            *out_eax = (uint32_t)(iVar1); return;
          }
          piVar2 = piVar2 + 4u * (uint32_t)(1);
        } while ((int)piVar2 < 0x10482ef0);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}

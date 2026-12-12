/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTaskSubA_vector_deleting_dtor_body_10060e60.h"

void ActorColorDriveTaskSubA_vector_deleting_dtor_body(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((param_2 & 2) == 0) {
        ((uint32_t (*)(void))(uintptr_t)0x10060c60u)();
        if ((param_2 & 1) != 0) {
          ((uint32_t (*)(uint32_t))(uintptr_t)0x1002c8e0u)(param_1);
        }
        *out_eax = (uint32_t)(param_1); return;
      }
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (-4));
      if (-1 < iVar1 + -1) {
        do {
          ((uint32_t (*)(void))(uintptr_t)0x10060c60u)();
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      if ((param_2 & 1) != 0) {
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10028710u)(param_1 + -4);
      }
      *out_eax = (uint32_t)(param_1 + -4); return;
/* COW_LIFTED END */
}

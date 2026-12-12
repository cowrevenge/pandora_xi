/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Actor_GetObjectByName_10080c70.h"

void Actor_GetObjectByName(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    piVar1 = (uint32_t)((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1007a1c0u)(in_eax, 1u, 0u, 0u);
      if ((piVar1 == (uint32_t)0x0) || (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0))))) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)))))) + (160))); return;
/* COW_LIFTED END */
}

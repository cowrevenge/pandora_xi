/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_XiDancerActor_create_furniture_actor_100ab2f0.h"

void XiDancerActor_XiDancerActor_create_furniture_actor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x100ab2a0u)(param_1, param_2, param_3, param_4);
      if ((iVar1 == 0) || (iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (112)), iVar1 == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)((((uint32_t)((short)((uint32_t)iVar1 >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, iVar1) + (116))) & 0xffffu))); return;
/* COW_LIFTED END */
}

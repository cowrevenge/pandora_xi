/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100361f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_GetDataBuffer_100361f0.h"

void YmSoundElem_GetDataBuffer(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi)
{
*out_ecx = 64u;
*out_eax = 0u;
*out_edi = 0x10462590u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t puVar3;
    puVar3 = 0x10462590u;
      for (iVar2 = 0x40; iVar1 = (XI_GLOBAL(uint32_t, 0x104638f8u)), iVar2 != 0; iVar2 = iVar2 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0));
        puVar3 = puVar3 + 1;
      }
      for (; iVar1 != 0; iVar1 = xi_ld32(XI_PTR(unsigned char *, iVar1) + (404))) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (480), (uint32_t)(0));
      }
      XI_GLOBAL(uint32_t, 0x10463940u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x10463944u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}

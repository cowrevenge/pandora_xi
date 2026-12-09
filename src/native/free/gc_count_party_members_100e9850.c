/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gc_count_party_members_100e9850.h"

void gc_count_party_members(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint8_t bVar2;
    uint32_t piVar3;
    int iVar4;
    if ((param_1 == 0) && (param_1 = (XI_GLOBAL(uint32_t, 0x104dfd98u)), (XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0)) {
        *out_eax = (uint32_t)(0); return;
      }
      uVar1 = 0;
      bVar2 = 0;
      piVar3 = (uint32_t)(param_1 + 0x57ec);
      iVar4 = 0x14;
      do {
        if (((xi_ld32(XI_PTR(unsigned char *, piVar3) + (0)) != 0) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (246672)) != xi_ld32(XI_PTR(unsigned char *, piVar3) + (0)))) &&
           ((int16_t)xi_ld16(XI_PTR(unsigned char *, piVar3) + (6)) != 0)) {
          uVar1 = uVar1 | 1 << (bVar2 & 0x1f);
        }
        bVar2 = bVar2 + 1;
        piVar3 = piVar3 + 4u * (uint32_t)(0x1c);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}

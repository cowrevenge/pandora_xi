/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027df90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_GetSubIndex_1027df90.h"

void Chn_GetSubIndex(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    iVar2 = -1;
    piVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 180u)));
      if (piVar1 != (uint32_t)0x0) {
        if ((xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != 0x50001) && (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != 0x50003)) {
          *out_eax = (uint32_t)(-1); return;
        }
        iVar2 = xi_ld32(XI_PTR(unsigned char *, piVar1) + (36));
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}

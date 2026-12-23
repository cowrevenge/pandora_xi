/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000bd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"

void KO_MapLocation_fn_1000bd50(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    if (param_2 == 2) {
        puVar3 = (uint32_t)(param_1 + 0x97c);
      }
      else if (param_2 == 3) {
        puVar3 = (uint32_t)(param_1 + 0x9bc);
      }
      else {
        if (param_2 != 0x100) goto L_1000bd8e;
        puVar3 = (uint32_t)(param_1 + 0x93c);
      }
      puVar2 = param_3;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
    L_1000bd8e:
      pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (12))), (uint32_t)(uintptr_t)(param_2), (uint32_t)(uintptr_t)(param_3));
      return;
/* COW_LIFTED END */
}

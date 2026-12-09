/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10079170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_parse_on_off_10079170.h"

void cmd_parse_on_off(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t pbVar3;
    uint32_t pbVar4;
    _Bool bVar5;
      _Bool bVar6;
      
      if (param_1 == (uint32_t)0x0) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar2 = 3;
      bVar5 = 0;
      iVar1 = 0;
      bVar6 = 1;
      pbVar3 = param_1;
      pbVar4 = 0x10357d7cu;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = xi_ld8(XI_PTR(unsigned char *, pbVar3) + (0)) < xi_ld8(XI_PTR(unsigned char *, pbVar4) + (0));
        bVar6 = xi_ld8(XI_PTR(unsigned char *, pbVar3) + (0)) == xi_ld8(XI_PTR(unsigned char *, pbVar4) + (0));
        pbVar3 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
      } while (bVar6);
      if (!bVar6) {
        iVar1 = (1 - (uint32_t)bVar5) - (uint32_t)(bVar5 != 0);
      }
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(1); return;
      }
      iVar2 = 4;
      bVar5 = 0;
      iVar1 = 0;
      bVar6 = 1;
      pbVar3 = 0x1034f488u;
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar5 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) < xi_ld8(XI_PTR(unsigned char *, pbVar3) + (0));
        bVar6 = xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) == xi_ld8(XI_PTR(unsigned char *, pbVar3) + (0));
        param_1 = param_1 + 1;
        pbVar3 = pbVar3 + 1;
      } while (bVar6);
      if (!bVar6) {
        iVar1 = (1 - (uint32_t)bVar5) - (uint32_t)(bVar5 != 0);
      }
      *out_eax = (uint32_t)((-(uint32_t)(iVar1 != 0) & 0xfffffffe) + 2); return;
/* COW_LIFTED END */
}

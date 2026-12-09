/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101dd520_101dd520.h"

void menu_itemctrl_fn_101dd520(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    uint32_t pbVar2;
    int iVar3;
    int iVar4;
    uint32_t pbVar5;
    uint32_t pbVar6;
    uint32_t pbVar7;
    _Bool bVar8;
      
      iVar4 = 0;
      pbVar5 = (uint32_t)(param_2 * 0x7b + 0x1a + param_1);
      pbVar7 = (uint32_t)(param_3 * 0x7b + 0x1a + param_1);
      do {
        pbVar2 = pbVar5;
        pbVar6 = pbVar7;
        do {
          bVar1 = xi_ld8(XI_PTR(unsigned char *, pbVar2) + (0));
          bVar8 = bVar1 < xi_ld8(XI_PTR(unsigned char *, pbVar6) + (0));
          if (bVar1 != xi_ld8(XI_PTR(unsigned char *, pbVar6) + (0))) {
    L_101dd570:
            iVar3 = (1 - (uint32_t)bVar8) - (uint32_t)(bVar8 != 0);
            goto L_101dd575;
          }
          if (bVar1 == 0) break;
          bVar1 = xi_ld8(XI_PTR(unsigned char *, pbVar2) + (1));
          bVar8 = bVar1 < xi_ld8(XI_PTR(unsigned char *, pbVar6) + (1));
          if (bVar1 != xi_ld8(XI_PTR(unsigned char *, pbVar6) + (1))) goto L_101dd570;
          pbVar2 = pbVar2 + 2;
          pbVar6 = pbVar6 + 2;
        } while (bVar1 != 0);
        iVar3 = 0;
    L_101dd575:
        if (iVar3 != 0) {
          *out_eax = (uint32_t)((((uint32_t)(((uint32_t)iVar3 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))); return;
        }
        iVar4 = iVar4 + 1;
        pbVar7 = pbVar7 + 0x29;
        pbVar5 = pbVar5 + 0x29;
        if (2 < iVar4) {
          *out_eax = (uint32_t)(0); return;
        }
      } while( 1 );
/* COW_LIFTED END */
}

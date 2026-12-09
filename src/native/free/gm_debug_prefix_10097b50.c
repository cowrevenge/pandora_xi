/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gm_debug_prefix_10097b50.h"

void gm_debug_prefix(uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint16_t uVar2;
    uint32_t psVar3;
    int iVar4;
    int iVar5;
    uint32_t psVar6;
    if ((((XI_GLOBAL(uint32_t, 0x10485824u)) & 1) != 0) && ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0)) {
        uVar1 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265596));
        iVar5 = 0;
        psVar6 = 0x1035b680u;
        do {
          iVar4 = 0;
          psVar3 = psVar6;
          do {
            uVar2 = uVar1;
            if (699 < uVar1) {
              uVar2 = uVar1 - 0x1bc;
            }
            if ((uint32_t)uVar2 == (int)xi_ld16(XI_PTR(unsigned char *, psVar3) + (0))) {
              *out_eax = (uint32_t)(iVar5 * 8 + 0x1035b630); return;
            }
            iVar4 = iVar4 + 1;
            psVar3 = psVar3 + 2u * (uint32_t)(1);
          } while (iVar4 < 4);
          psVar6 = psVar6 + 2u * (uint32_t)(4);
          iVar5 = iVar5 + 1;
        } while ((int)psVar6 < 0x1035b6d0);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}

/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021cc60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_SearchFree_1021cc60.h"
#include "gcItemMaxSpaceGet_100eb940.h"

void KmItem_SearchFree(uint32_t *param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    uint8_t bVar2;
    uint32_t psVar3;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) {
    psVar3 = (uint32_t)(uintptr_t)((uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9894 + (*(uint32_t *)((char *)(param_1) + 0u)) * 0xdec));
    bVar1 = (uint32_t)(uintptr_t)(gcItemMaxSpaceGet((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u))), (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)((uint32_t)param_1))), &pnx_callee_ecx));
        bVar2 = 1;
        if (1 < bVar1) {
          do {
            if (xi_ld16(XI_PTR(unsigned char *, psVar3) + (0)) == 0) {
              *out_eax = (uint32_t)(bVar2); return;
            }
            bVar2 = bVar2 + 1;
            psVar3 = psVar3 + 2u * (uint32_t)(0x16);
          } while (bVar2 < bVar1);
        }
      }
      *out_eax = (uint32_t)(0xff); return;
/* COW_LIFTED END */
}

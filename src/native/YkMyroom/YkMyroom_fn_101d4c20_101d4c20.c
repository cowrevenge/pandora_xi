/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d4c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_101d4c20_101d4c20.h"

void YkMyroom_fn_101d4c20(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    uint32_t puVar3;
    uint32_t puVar4;
    iVar1 = 0;
      puVar4 = 0x103383d8u;
      do {
        iVar2 = 0;
        puVar3 = puVar4;
        do {
          if (xi_ld32(XI_PTR(unsigned char *, puVar3) + (0)) == 0) break;
          if (xi_ld32(XI_PTR(unsigned char *, puVar3) + (0)) == (uint32_t)(*(uint16_t *)((char *)(param_1) + 0u))) {
            *out_eax = (uint32_t)(iVar1 * 0x20 + iVar2); return;
          }
          iVar2 = iVar2 + 1;
          puVar3 = puVar3 + 4u * (uint32_t)(1);
        } while (iVar2 < 0x20);
        puVar4 = puVar4 + 4u * (uint32_t)(0x21);
        iVar1 = iVar1 + 1;
        if (0x1033845b < (int)puVar4) {
          *out_eax = (uint32_t)((((uint32_t)((short)((uint32_t)iVar1 >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(0xffff) & 0xffffu))); return;
        }
      } while( 1 );
/* COW_LIFTED END */
}

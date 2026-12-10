/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_fn_100e8df0_100e8df0.h"

void XiAtelMess_fn_100e8df0(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    int iVar3;
    if (param_1 == 0) {
        iVar3 = 0;
        while( 1 ) {
          iVar1 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9534 + iVar3)) * 0x70;
          iVar2 = iVar1 + 0x57d8 + (XI_GLOBAL(uint32_t, 0x104dfd98u));
          iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1 + 0x57ec + (XI_GLOBAL(uint32_t, 0x104dfd98u))));
          if ((iVar1 != 0) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246672)) == iVar1)) break;
          iVar3 = iVar3 + 1;
          if (0x13 < iVar3) {
            *out_eax = (uint32_t)(0); return;
          }
        }
      }
      else {
        iVar2 = 0;
        do {
          iVar1 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9534 + iVar2)) * 0x70;
          iVar3 = iVar1 + 0x57d8 + (XI_GLOBAL(uint32_t, 0x104dfd98u));
          if (((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1 + 0x57ec + (XI_GLOBAL(uint32_t, 0x104dfd98u)))) != 0) && (param_1 == xi_ld8(XI_PTR(unsigned char *, iVar3) + (1)))) {
            *out_eax = (uint32_t)(iVar3); return;
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < 0x14);
        iVar2 = 0;
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}

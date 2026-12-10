/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003aea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TexMgr_FindByName_1003aea0.h"
#include "TexMgr_GetField8_1003aab0.h"

void TexMgr_FindByName(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    uint32_t uVar3;
    int iVar4;
    piVar2 = (uint32_t)(TexMgr_GetField8(in_ecx, &pnx_callee_eax), 0u);
      iVar1 = xi_ld32(XI_PTR(unsigned char *, piVar2) + (0));
      do {
        if (iVar1 == 0) {
          *out_eax = (uint32_t)(0); return;
        }
        uVar3 = xi_ld32(XI_PTR(unsigned char *, iVar1) + (44)) >> 3;
        if ((char)param_3 == '\x01') {
          if ((uVar3 & 1) != 0) {
    L_1003aed2:
            iVar4 = 0;
            do {
              if ((int8_t)xi_ld8(XI_PTR(unsigned char *, iVar1 + 0xc + iVar4)) != (int8_t)xi_ld8(XI_PTR(unsigned char *, iVar4 + param_1))) break;
              iVar4 = iVar4 + 1;
            } while (iVar4 < 0x10);
            if ((iVar4 == 0x10) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (8)) == param_2)) {
              *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar2) + (0))); return;
            }
          }
        }
        else if ((uVar3 & 1) == 0) goto L_1003aed2;
        piVar2 = (uint32_t)(iVar1 + 0x38);
        iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (56));
      } while( 1 );
/* COW_LIFTED END */
}
